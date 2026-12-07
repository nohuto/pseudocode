/*
 * XREFs of VfMiscKeReleaseSpinLock_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VerifierBugCheckIfAppropriate
 *     VfMiscCheckKernelAddress
 *     ViMiscCheckKeLowerIrql
 */

char __fastcall VfMiscKeReleaseSpinLock_Entry(__int64 a1)
{
  ULONG_PTR v1; // rdi
  unsigned __int8 v2; // si
  unsigned __int8 CurrentIrql; // bl

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_BYTE *)(a1 + 8);
  VfMiscCheckKernelAddress(v1, 8uLL);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    VerifierBugCheckIfAppropriate(0xC4u, 0x32uLL, CurrentIrql, v1, 0LL);
  }
  return ViMiscCheckKeLowerIrql(CurrentIrql, v2);
}
