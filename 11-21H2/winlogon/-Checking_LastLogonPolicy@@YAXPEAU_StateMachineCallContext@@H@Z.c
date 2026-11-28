/*
 * XREFs of ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x140008C30
 * Callers:
 *     ?WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140003A60 (-WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14002D040 (-WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Unlock_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140077FA0 (-WLGeneric_Logon_Checking_LastLogonPolicy_Unlock_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400144F0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsCachedLogon@CUser@@QEAAHXZ @ 0x140084C78 (-IsCachedLogon@CUser@@QEAAHXZ.c)
 */

void __fastcall Checking_LastLogonPolicy(struct _StateMachineCallContext *a1, int a2)
{
  _QWORD *v2; // rax
  unsigned int v3; // ebx
  CUser *v4; // rdi
  unsigned int *v5; // rsi
  unsigned int v6; // eax

  v2 = (_QWORD *)*((_QWORD *)a1 + 1);
  v3 = 0;
  if ( a2 )
    v4 = (CUser *)v2[5];
  else
    v4 = (CUser *)v2[4];
  v5 = (unsigned int *)(v2[1] + 88LL);
  v6 = *v5;
  if ( *v5 == -1 )
  {
    CMachine::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"DisplayLastLogonInfo",
      0,
      v5);
    v6 = *v5;
  }
  if ( v6 == 1 )
  {
    if ( !(unsigned int)CUser::IsCachedLogon(v4) )
      goto LABEL_7;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 79LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
    }
  }
  v3 = 1;
LABEL_7:
  WlStateMachineSetSignal(v3, 0LL);
}
