/*
 * XREFs of RegKrnResetAppKeyLoaded @ 0x180147B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RegKrnResetAppKeyLoaded()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_180378C9C, 1, 0);
}
