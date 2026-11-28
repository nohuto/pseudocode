/*
 * XREFs of Ucx_EvtDriverUnload @ 0x1C0013F80
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     McGenEventUnregister_EtwUnregister @ 0x1C0013C1C (McGenEventUnregister_EtwUnregister.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 *     WppCleanupKm @ 0x1C0030008 (WppCleanupKm.c)
 *     SleepstudyHelper_Uninitialize @ 0x1C0030AE0 (SleepstudyHelper_Uninitialize.c)
 */

NTSTATUS __fastcall Ucx_EvtDriverUnload(__int64 a1)
{
  __int64 v2; // rax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      8,
      21,
      (__int64)&WPP_a9ed0d947cd334d93e57640e32c4540e_Traceguids,
      a1);
  if ( *(_QWORD *)(g_WdfDriverUcxContext + 8) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    *(_QWORD *)(g_WdfDriverUcxContext + 8) = 0LL;
  }
  if ( WPP_MAIN_CB.Dpc.DeferredRoutine )
  {
    RtlUnregisterFeatureConfigurationChangeNotification(WPP_MAIN_CB.Dpc.DeferredRoutine);
    WPP_MAIN_CB.Dpc.DeferredRoutine = 0LL;
  }
  LODWORD(WPP_MAIN_CB.Dpc.DeferredContext) = 0;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 944))(WdfDriverGlobals, a1);
  WppCleanupKm(v2);
  if ( *(_BYTE *)(g_WdfDriverUcxContext + 44) )
    SleepstudyHelper_Uninitialize();
  return McGenEventUnregister_EtwUnregister();
}
