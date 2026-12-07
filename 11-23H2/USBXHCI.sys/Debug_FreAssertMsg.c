/*
 * XREFs of Debug_FreAssertMsg
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 *     Interrupter_PrepareHardware
 *     Interrupter_PrepareInterrupter
 *     XilEndpoint_AllocateStreamContextArray
 * Callees:
 *     WPP_RECORDER_SF_sds
 */

void __fastcall Debug_FreAssertMsg(const char *a1, __int64 a2, const char *a3, __int64 a4)
{
  int v4; // [rsp+20h] [rbp-28h]

  if ( !(_BYTE)a2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(WPP_GLOBAL_Control->AutoLogContext, a2, (__int64)a3, a4, v4, a3, a4, a1);
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
}
