class Solution:
    def rob(self, nums: list[int]) -> int:
        best = previous = 0
        for amount in nums:
            candidate = previous + amount
            previous = best
            if candidate > best:
                best = candidate
        return best
