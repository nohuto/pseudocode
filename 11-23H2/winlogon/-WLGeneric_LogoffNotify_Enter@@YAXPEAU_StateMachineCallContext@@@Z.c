/*
 * XREFs of ?WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140088C40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x140037460 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400925F0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 */

void __fastcall WLGeneric_LogoffNotify_Enter(struct _StateMachineCallContext *a1, __int64 a2, __int64 a3)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
  }
  WlRemindersTerminate(3u, a2, a3);
  if ( (unsigned int)WlRemindersDisplay(3LL, (char *)a1 + 48, (char *)a1 + 52, 0LL)
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
  }
}
