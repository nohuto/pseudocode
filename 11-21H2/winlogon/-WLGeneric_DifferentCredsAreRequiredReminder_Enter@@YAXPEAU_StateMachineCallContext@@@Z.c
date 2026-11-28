/*
 * XREFs of ?WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140076FC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14007A940 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?IsSmartCardLogon@CUser@@QEAAHXZ @ 0x140084CA0 (-IsSmartCardLogon@CUser@@QEAAHXZ.c)
 */

void __fastcall WLGeneric_DifferentCredsAreRequiredReminder_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  __int64 v3; // r9
  unsigned int v4; // eax

  v1 = *((_QWORD *)a1 + 1);
  v2 = *((_DWORD *)a1 + 12);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 256LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
  }
  if ( v2 == 8 && (unsigned int)CUser::IsSmartCardLogon(*(CUser **)(v1 + 32)) == 1 )
  {
    if ( (CUser **)v3 != &WPP_GLOBAL_Control && (*(_DWORD *)(v3 + 28) & 0x1000) != 0 && *(_BYTE *)(v3 + 25) >= 2u )
      WPP_SF_(*(_QWORD *)(v3 + 16), 258LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
  }
  else
  {
    v4 = WlRemindersDisplay(v2, 0LL, 0LL, 0LL);
    if ( v4
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 257LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v4);
    }
  }
}
