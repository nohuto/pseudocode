/*
 * XREFs of Controller_InUseByDebugger
 * Callers:
 *     Controller_LPEEnterExitCallback
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtDeviceD0Exit
 *     Controller_WdfEvtDeviceSelfManagedIoInit
 * Callees:
 *     _guard_dispatch_icall_nop
 */

bool __fastcall Controller_InUseByDebugger(_QWORD *a1)
{
  return (*(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 264))(
                        WdfDriverGlobals,
                        *a1)
                    + 48) & 0x2000000) != 0;
}
