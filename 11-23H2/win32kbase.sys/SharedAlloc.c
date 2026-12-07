/*
 * XREFs of SharedAlloc
 * Callers:
 *     HMAllocObjectEx
 * Callees:
 *     <none>
 */

PVOID __fastcall SharedAlloc(SIZE_T Size)
{
  return RtlAllocateHeap(gpvSharedAlloc, 0, (unsigned int)Size);
}
