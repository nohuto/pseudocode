/*
 * XREFs of ?RestoreConnections@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 *     WPP_SF_
 *     WPP_SF_l
 */

__int64 __fastcall RestoreConnections(void **lpThreadParameter)
{
  void *v1; // rdi
  unsigned int v2; // ebx
  int v4; // eax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *lpThreadParameter;
  v2 = 0;
  v5 = 0;
  WLEventWrite(&WLEvt_RestoringNetConnections_Start);
  WNetRestoreAllConnectionsW(0LL, 0LL, (__int64)&v5);
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xA9u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
    v4 = WlRemindersDisplay(1, 0LL, 0LL, 1);
    v2 = v4;
    if ( v4
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_l(WPP_GLOBAL_Control->Logger, 0xAAu, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v4);
    }
  }
  WLEventWrite(&WLEvt_RestoringNetConnections_Stop);
  SetEvent(v1);
  return v2;
}
