/*
 * XREFs of RIMHandleTTMDeviceRemoval
 * Callers:
 *     rimDoRimDevChange
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMHandleTTMDeviceRemoval(__int64 a1)
{
  char v2; // dl

  if ( !*(_BYTE *)SGDGetUserGdiSessionState(a1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 147);
  }
  if ( !*(_DWORD *)(a1 + 1312) )
  {
    TtmNotifyDeviceDeparture(2LL, a1);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0xDu,
      (GUID *)&WPP_520c372abf713e449e1c94695c528942_Traceguids,
      0);
  }
  return 0LL;
}
