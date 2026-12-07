/*
 * XREFs of ?MarkDeviceAsError@DXGDEVICE@@QEAAXW4_VIDSCH_ERROR_CODE@@@Z
 * Callers:
 *     DxgkMarkDeviceAsError
 * Callees:
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall DXGDEVICE::MarkDeviceAsError(_QWORD *a1, __int64 a2)
{
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1[2] + 736LL) + 8LL) + 208LL))(
    a1[100],
    a2,
    0LL);
  DXGDEVICE::FlushScheduler(a1, 3, 0xFFFFFFFD, 0);
}
