/*
 * XREFs of ?WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090600
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ @ 0x1400239EC (-IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002E354 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x1400A0478 (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z @ 0x1400A2394 (-IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z.c)
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x1400A3274 (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 */

__int64 __fastcall WLGeneric_SequentialLogonPrompt_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  unsigned int v2; // edi
  int v3; // ebx
  struct CUser *v4; // rbx
  BOOL IsBoundToConsole; // eax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  v3 = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 380LL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 102LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 380LL) = 0;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
    && !v3
    && (unsigned __int8)IsDifferentUserLoggedOn(
                          *(_QWORD *)(*(_QWORD *)(v1 + 40) + 160LL),
                          *(unsigned int *)(*(_QWORD *)(v1 + 16) + 88LL),
                          *(unsigned int *)(*(_QWORD *)(v1 + 32) + 520LL)) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 103LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    v4 = *(struct CUser **)(v1 + 40);
    IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
    if ( ShouldLogoffOtherUsers(IsBoundToConsole, v4) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 104LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      }
      v7 = 0;
      ForceLogoffOtherUsers(
        *(_QWORD *)(*(_QWORD *)(v1 + 40) + 160LL),
        *(unsigned int *)(*(_QWORD *)(v1 + 16) + 88LL),
        *(unsigned int *)(*(_QWORD *)(v1 + 32) + 520LL),
        &v7);
      if ( v7 )
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 92LL) = 1;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 105LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
        }
      }
    }
    else
    {
      v2 = 1;
    }
  }
  return WlStateMachineSetSignal(v2, 0LL);
}
