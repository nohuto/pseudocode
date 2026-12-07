/*
 * XREFs of Bulk_Transfer_Complete
 * Callers:
 *     Bulk_CompleteTransfers
 *     Bulk_RetrieveNextStage
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Bulk_Transfer_PrepareForCompletion
 */

void __fastcall Bulk_Transfer_Complete(__int64 a1, __int64 a2, unsigned int a3)
{
  KIRQL v4; // bl

  Bulk_Transfer_PrepareForCompletion(a1, a2, a3);
  v4 = KfRaiseIrql(2u);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01023 + 2104))(
    WdfDriverGlobals,
    *(_QWORD *)(a2 + 24),
    *(unsigned int *)(a2 + 72));
  KeLowerIrql(v4);
}
