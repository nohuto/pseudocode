/*
 * XREFs of sub_1C0042130 @ 0x1C0042130
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00421A0 @ 0x1C00421A0 (sub_1C00421A0.c)
 *     sub_1C00427B0 @ 0x1C00427B0 (sub_1C00427B0.c)
 */

void __fastcall sub_1C0042130(PVOID IoObject, KSPIN_LOCK *Context, PIO_WORKITEM IoWorkItem)
{
  KIRQL NewIrql; // [rsp+38h] [rbp+10h]

  sub_1C00421A0(Context);
  NewIrql = KeAcquireSpinLockRaiseToDpc(Context + 105);
  sub_1C00427B0(Context);
  KeReleaseSpinLock(Context + 105, NewIrql);
}
