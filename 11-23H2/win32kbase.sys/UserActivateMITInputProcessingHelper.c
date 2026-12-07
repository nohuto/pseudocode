/*
 * XREFs of UserActivateMITInputProcessingHelper
 * Callers:
 *     <none>
 * Callees:
 *     InitializeInputSensorsOnSharedThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 UserActivateMITInputProcessingHelper()
{
  WPP_TRACE_CONTROL_BLOCK *v0; // rcx
  unsigned int v1; // ebx
  char v2; // di
  char v3; // dl
  char v4; // r8
  int v5; // esi
  char v6; // dl

  v0 = WPP_GLOBAL_Control;
  v1 = 0;
  v2 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v3 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v3 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v4 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v4 = 0;
  }
  if ( v3 || v4 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x14u,
      &WPP_fb9796299f7e36879c4ad881ea88b0c0_Traceguids);
  }
  if ( !gpIOCPDispatcher )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 281);
  }
  v5 = InitializeInputSensorsOnSharedThread((__int64)v0);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v2 = 0;
  }
  if ( v6 || v2 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v2,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x15u,
      &WPP_fb9796299f7e36879c4ad881ea88b0c0_Traceguids);
  }
  LOBYTE(v1) = v5 >= 0;
  return v1;
}
