/*
 * XREFs of ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z
 * Callers:
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Unlock_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?IsCachedLogon@CUser@@QEAAHXZ
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     SignalManagerSetSignal
 *     WPP_SF_
 */

void __fastcall Checking_LastLogonPolicy(struct _StateMachineCallContext *a1, int a2)
{
  _QWORD *v2; // rax
  CUser *v3; // rdi
  _DWORD *v4; // rbx
  int v5; // eax

  v2 = (_QWORD *)*((_QWORD *)a1 + 1);
  if ( a2 )
  {
    v3 = (CUser *)v2[5];
  }
  else
  {
    v3 = (CUser *)v2[4];
  }
  v4 = (_DWORD *)(v2[1] + 88LL);
  if ( *v4 == -1 )
  {
    CMachine::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"DisplayLastLogonInfo",
      0,
      (BYTE *)(v2[1] + 88LL));
  }
  if ( *v4 == 1 )
  {
    LOBYTE(v5) = CUser::IsCachedLogon(v3);
    if ( !v5 )
    {
      WlStateMachineSetSignal(0, 0LL);
      return;
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Eu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
  }
  if ( qword_1400E41D8 )
  {
    SignalManagerSetSignal(
      *(PRTL_CRITICAL_SECTION *)qword_1400E41D8,
      1u,
      *(_QWORD *)(*(_QWORD *)(qword_1400E41D8 + 32) + 8LL),
      0LL);
  }
}
