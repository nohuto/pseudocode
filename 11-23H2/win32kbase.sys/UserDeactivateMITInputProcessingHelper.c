/*
 * XREFs of UserDeactivateMITInputProcessingHelper
 * Callers:
 *     <none>
 * Callees:
 *     UninitializeInputSensorsOnSharedThread
 *     WPP_RECORDER_AND_TRACE_SF_
 */

NTSTATUS UserDeactivateMITInputProcessingHelper()
{
  char v0; // bl
  char v1; // dl
  char v2; // r8
  NTSTATUS result; // eax
  char v4; // dl

  v0 = 1;
  v1 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v2 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v1 || v2 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      v2,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x16u,
      &WPP_fb9796299f7e36879c4ad881ea88b0c0_Traceguids);
  }
  result = (unsigned int)UninitializeInputSensorsOnSharedThread();
  v4 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 2) != 0 && WPP_GLOBAL_Control->Level >= 5u )
    {
      v4 = 1;
    }
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v0 = 0;
  }
  if ( v4 || v0 )
  {
    return WPP_RECORDER_AND_TRACE_SF_(
             WPP_GLOBAL_Control->Logger,
             v4,
             v0,
             WPP_GLOBAL_Control->AutoLogContext,
             5u,
             2u,
             0x17u,
             &WPP_fb9796299f7e36879c4ad881ea88b0c0_Traceguids);
  }
  return result;
}
