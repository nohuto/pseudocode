/*
 * XREFs of MiGetNextPageColor
 * Callers:
 *     MiAllocateDriverPage
 *     MiAllocateTopLevelPage
 *     MiComputeCacheAttributeSpeeds
 *     MiFillPerSessionProtos
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MmAllocateIndependentPagesEx
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetNextPageColor(__int64 a1)
{
  return *(_DWORD *)(a1 + 12) | (unsigned int)_InterlockedExchangeAdd(*(volatile signed __int32 **)a1, 1u) & *(_DWORD *)(a1 + 8);
}
