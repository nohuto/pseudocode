/*
 * XREFs of ?AsyncLogoffSupportUninit@@YAXXZ @ 0x140039A0C
 * Callers:
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 */

void AsyncLogoffSupportUninit(void)
{
  if ( dword_1400E2510 )
  {
    dword_1400E2510 = 0;
    while ( dword_1400E30B0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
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
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
  }
}
