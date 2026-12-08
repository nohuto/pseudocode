/*
 * XREFs of RIMHandleTTMDeviceInput
 * Callers:
 *     rimProcessDeviceBufferAndStartRead
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIsWakeCapableDevice
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMHandleTTMDeviceInput(__int64 a1)
{
  _BOOL8 v2; // r8
  char v3; // dl

  if ( !*(_BYTE *)SGDGetUserGdiSessionState(a1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 201);
  }
  v2 = (unsigned int)RIMIsWakeCapableDevice(a1) != 0;
  TtmNotifyDeviceInput(2LL, a1, v2);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v3 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v3 = 0;
  }
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v3,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0xFu,
      (GUID *)&WPP_520c372abf713e449e1c94695c528942_Traceguids,
      0);
  }
  return 0LL;
}
