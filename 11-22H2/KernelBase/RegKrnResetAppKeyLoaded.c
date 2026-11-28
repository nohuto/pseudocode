/*
 * XREFs of RegKrnResetAppKeyLoaded @ 0x18014F250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RegKrnResetAppKeyLoaded()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_180383C5C, 1, 0);
}
