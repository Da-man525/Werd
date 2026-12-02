/**
 * Unit Tests for the class
**/

#include <gtest/gtest.h>
#include "Werd.h"

class WerdTest : public ::testing::Test
{
	protected:
		WerdTest(){} //constructor runs before each test
		virtual ~WerdTest(){} //destructor cleans up after tests
		virtual void SetUp(){} //sets up before each test (after constructor)
		virtual void TearDown(){} //clean up after each test, (before destructor)
};

// Example "smoke test" (can be deleted)
TEST(WerdTest, smoke_test) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
}

TEST(GuessTest, correctGuess){
	Werd object("Secret");
	bool actual = object.guess("Secret");
	ASSERT_TRUE(actual);
}

TEST(GuessTest, incorrectGuess){
	Werd object("Secret");
	bool actual = object.guess("secret");
	ASSERT_FALSE(actual);
}
 TEST(GuessTest, guessCounter){
	Werd object("dog");
	bool actual = object.guess("bog");
	actual = object.guess("log");
	actual = object.guess("cog");
	actual = object.guess("dog");
	unsigned int guesses = object.guesses();
	ASSERT_EQ(3, guesses);
 }

 TEST(GuessTest, incorrect_long_guess){
	Werd object("Secret");
	bool actual = object.guess("Secrets");
	unsigned int guesses = object.guesses();
	ASSERT_EQ(0, guesses);
 }

 TEST(DistanceTest, correct_guess){
	Werd object("Secret");
	unsigned int actual = object.distance("Secret");
	ASSERT_EQ(0, actual);
 }

 TEST(DistanceTest, incorrect_long_guess){
	Werd object("Secret");
	unsigned int actual = object.distance("Secrets");
	ASSERT_EQ(6, actual);
 }

 TEST(DistanceTest, incorrect_short_guess){
	Werd object("Secret");
	unsigned int actual = object.distance("Secre");
	ASSERT_EQ(6, actual);
 }

 TEST(DistanceTest, incorrect_same_len){
	Werd object("Secret");
	unsigned int actual = object.distance("Tecret");
	ASSERT_EQ(1, actual);
 }

 TEST(DistanceTest, blank_guess){
	Werd object("Secret");
	unsigned int actual = object.distance("");
	ASSERT_EQ(6, actual);
 }

 TEST(DistanceTest, blank_secret){
	Werd object("");
	unsigned int actual = object.distance("Secret");
	ASSERT_EQ(0, actual);
 }

 

