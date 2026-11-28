/*
 * XREFs of WlNotificationClientInit @ 0x14003B778
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 */

__int64 WlNotificationClientInit()
{
  unsigned int v0; // ebx
  int v1; // edi

  v0 = 0;
  v1 = RtlInitializeCriticalSection(&g_HungNotificationListLock);
  if ( v1 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        13LL,
        &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
        (unsigned int)v1);
    }
    return RtlNtStatusToDosError(v1);
  }
  return v0;
}
