/*
 * XREFs of MiGetAweInfoPartition
 * Callers:
 *     MiAllocateAweInfo
 *     MiAllocateFastAwePages
 *     MiAllocateUserPhysicalPages
 *     MiCreateAweInfoBitMap
 *     MiCreateUserPhysicalView
 *     MiDeleteAweInfoPages
 *     MiFreePhysicalPageChain
 *     MiGetAweVadPartition
 *     NtFreeUserPhysicalPages
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetAweInfoPartition(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 40);
  if ( v1 )
  {
    return *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(v1 + 60) & 0x3FF));
  }
  else
  {
    return *(_QWORD *)(qword_140C67488 + 8LL * KeGetCurrentThread()->ApcState.Process[1].IdealProcessor[25]);
  }
}
