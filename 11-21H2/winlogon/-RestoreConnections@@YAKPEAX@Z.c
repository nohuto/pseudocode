/*
 * XREFs of ?RestoreConnections@@YAKPEAX@Z @ 0x14003B110
 * Callers:
 *     <none>
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14007A940 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 */

__int64 __fastcall RestoreConnections(void **a1)
{
  void *v1; // rdi
  unsigned int v2; // ebx
  unsigned int v4; // eax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = 0;
  v5 = 0;
  WLEventWrite(&WLEvt_RestoringNetConnections_Start);
  WNetRestoreAllConnectionsW(0LL, 0LL, &v5);
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 169LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
    }
    v4 = WlRemindersDisplay(1LL, 0LL, 0LL, 1LL);
    v2 = v4;
    if ( v4
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 170LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v4);
    }
  }
  WLEventWrite(&WLEvt_RestoringNetConnections_Stop);
  SetEvent(v1);
  return v2;
}
