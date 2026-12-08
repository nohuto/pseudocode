/*
 * XREFs of ?AsyncLogoffSupportUninit@@YAXXZ
 * Callers:
 *     WinMain
 * Callees:
 *     WPP_SF_
 */

void AsyncLogoffSupportUninit(void)
{
  if ( dword_1400E3510 )
  {
    dword_1400E3510 = 0;
    while ( dword_1400E40C0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x31u, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
      }
      Sleep(0x1F4u);
    }
    if ( hWaitHandle )
    {
      RtlDeregisterWait(hWaitHandle);
      CloseHandle(g_hLogoffEvent);
    }
    RtlDeleteCriticalSection(&g_LogoffThreadCritSec);
    *(_OWORD *)&g_LogoffThreadCritSec.DebugInfo = 0LL;
    g_LogoffThreadCritSec.SpinCount = 0LL;
    *(_OWORD *)&g_LogoffThreadCritSec.OwningThread = 0LL;
  }
  hToken = 0LL;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x32u, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
  }
}
