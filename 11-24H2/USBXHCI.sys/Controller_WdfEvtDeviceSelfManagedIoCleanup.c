/*
 * XREFs of Controller_WdfEvtDeviceSelfManagedIoCleanup
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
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

  v2 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_14006F2C0)
                 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_q(*(PVOID *)(v2 + 72), 5u, 4u, 0x3Eu, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids, a1);
  }
  v3 = *(void **)(v2 + 1152);
  if ( v3 )
  {
    PoUnregisterPowerSettingCallback(v3);
    *(_QWORD *)(v2 + 1152) = 0LL;
  }
  Controller_ReleaseWdfPowerReferenceForDebugger(v2);
  v4 = *(_QWORD *)(v2 + 856);
  if ( v4 )
  {
    XilCommonBuffer_ReleaseBuffer(*(_QWORD *)(v2 + 120), v4);
    *(_QWORD *)(v2 + 856) = 0LL;
  }
  Controller_UpdateSqmDatapoints((__int64 *)v2);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1664))(
           WdfDriverGlobals,
           *(_QWORD *)(v2 + 8));
}
