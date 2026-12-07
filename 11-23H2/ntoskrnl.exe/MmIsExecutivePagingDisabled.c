/*
 * XREFs of MmIsExecutivePagingDisabled
 * Callers:
 *     MiLockCode
 *     RtlpWalkFrameChain
 * Callees:
 *     <none>
 */

_BOOL8 MmIsExecutivePagingDisabled()
{
  return (dword_140D1D1C4 & 1) != 0;
}
