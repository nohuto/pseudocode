/*
 * XREFs of Controller_WdfEvtDeviceSelfManagedIoCleanup
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_ReleaseWdfPowerReferenceForDebugger
 *     Controller_UpdateSqmDatapoints
 *     WPP_RECORDER_SF_q
 *     XilCommonBuffer_ReleaseBuffer
 */

__int64 __fastcall Controller_WdfEvtDeviceSelfManagedIoCleanup(__int64 a1)
{
  __int64 v2; // rbx
  void *v3; // rcx
  __int64 v4; // rdx

  v2 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00653D8)
                 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_q(*(PVOID *)(v2 + 72), 5u, 4u, 0x3Du, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, a1);
  }
  v3 = *(void **)(v2 + 592);
  if ( v3 )
  {
    PoUnregisterPowerSettingCallback(v3);
    *(_QWORD *)(v2 + 592) = 0LL;
  }
  Controller_ReleaseWdfPowerReferenceForDebugger(v2);
  v4 = *(_QWORD *)(v2 + 456);
  if ( v4 )
  {
    XilCommonBuffer_ReleaseBuffer(*(_QWORD *)(v2 + 120), v4);
    *(_QWORD *)(v2 + 456) = 0LL;
  }
  Controller_UpdateSqmDatapoints((__int64 *)v2);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 1664))(
           WdfDriverGlobals,
           *(_QWORD *)(v2 + 8));
}
