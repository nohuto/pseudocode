/*
 * XREFs of VfMiscKeReleaseInStackQueuedSpinLock_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VerifierBugCheckIfAppropriate
 *     ViMiscCheckKeLowerIrql
 */

char __fastcall VfMiscKeReleaseInStackQueuedSpinLock_Entry(__int64 a1)
{
  unsigned __int8 CurrentIrql; // di
  ULONG_PTR *v2; // rbx

  CurrentIrql = KeGetCurrentIrql();
  v2 = (ULONG_PTR *)(a1 + 8);
  if ( CurrentIrql < 2u )
  {
    VerifierBugCheckIfAppropriate(0xC4u, 0x32uLL, CurrentIrql, *v2, 0LL);
  }
  return ViMiscCheckKeLowerIrql(CurrentIrql, *(_BYTE *)(*v2 + 16));
}
