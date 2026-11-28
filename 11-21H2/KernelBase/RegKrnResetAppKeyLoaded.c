/*
 * XREFs of RegKrnResetAppKeyLoaded @ 0x180115230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RegKrnResetAppKeyLoaded()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_18033AD54, 1, 0);
}
