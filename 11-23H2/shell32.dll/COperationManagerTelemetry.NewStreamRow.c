/*
 * XREFs of ?NewStreamRow@COperationManagerTelemetry@@QEAAXXZ
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?SaveOperationManagerStream@COperationManagerTelemetry@@QEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall COperationManagerTelemetry::NewStreamRow(ULONGLONG *this)
{
  *(ULONGLONG *)((char *)this + 4) = 2LL;
  *(_DWORD *)this = 0;
  *(ULONGLONG *)((char *)this + 12) = 0LL;
  *(ULONGLONG *)((char *)this + 20) = 0LL;
  *(ULONGLONG *)((char *)this + 28) = 0LL;
  QueryUnbiasedInterruptTime(this + 5);
}
