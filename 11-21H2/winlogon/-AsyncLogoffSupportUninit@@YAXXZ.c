/*
 * XREFs of ?AsyncLogoffSupportUninit@@YAXXZ @ 0x14002385C
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 */

void AsyncLogoffSupportUninit(void)
{
  if ( dword_1400CB648 )
  {
    dword_1400CB648 = 0;
    while ( dword_1400CBEC0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids);
      }
      Sleep(0x1F4u);
    }
    if ( phNewWaitObject )
    {
      RtlDeregisterWait(phNewWaitObject);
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids);
  }
}
