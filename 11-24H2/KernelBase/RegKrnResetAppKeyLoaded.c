/*
 * XREFs of RegKrnResetAppKeyLoaded @ 0x18013A790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RegKrnResetAppKeyLoaded()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_1803B0324, 1, 0);
}
