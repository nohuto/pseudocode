/*
 * XREFs of ??$invoke@P6AXPEAU_UNICODE_STRING@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_UNICODE_STRING@@@ZAEAPEAU1@@Z
 * Callers:
 *     ??1MonitorPnpState@DxgMonitor@@QEAA@XZ
 *     ??1MonitorUsb4State@DxgMonitor@@QEAA@XZ
 *     ?GetAppOverride@MonitorUsageState@DxgMonitor@@QEBA_NU_GUID@@@Z
 *     ?SetAppOverride@MonitorUsageState@DxgMonitor@@QEAAJU_GUID@@0I_K_NPEBU_UNICODE_STRING@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall wistd::invoke<void (*)(_UNICODE_STRING *),_UNICODE_STRING * &>(
        __int64 (__fastcall **a1)(_QWORD),
        _QWORD *a2)
{
  return (*a1)(*a2);
}
