/*
 * XREFs of VfMiscKeAcquireSpinLockRaiseToDpc_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfMiscCheckKernelAddress
 *     ViMiscCheckKeRaiseIrql
 */

__int64 __fastcall VfMiscKeAcquireSpinLockRaiseToDpc_Entry(__int64 a1)
{
  VfMiscCheckKernelAddress(*(_QWORD *)(a1 + 8), 8uLL);
  return ViMiscCheckKeRaiseIrql(2u);
}
