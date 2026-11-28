/*
 * XREFs of ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008E440
 * Callers:
 *     <none>
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140005140 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140006E50 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x1400085DC (-AsyncLogoff@@YAKK@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400110F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140016900 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001FEE8 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?IsSharedPCMode@CandidateAccountManagerPolicy@@SAHXZ @ 0x140023A00 (-IsSharedPCMode@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x14002BACC (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003D490 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     IsThemesOnLogoffPresent @ 0x1400433F8 (IsThemesOnLogoffPresent.c)
 *     ?WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140079818 (-WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14007E01C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ @ 0x1400969BC (-WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ.c)
 */

__int64 __fastcall WLGeneric_Logged_On_Disconnected_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rsi
  int v4; // r14d
  __int64 *v5; // rcx
  int v6; // r15d
  void *NotifyConfig; // rdi
  __int64 v8; // rdx
  bool v9; // r8
  int v10; // ecx

  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  v4 = 0;
  v5 = (__int64 *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 231LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  v6 = *((_DWORD *)a1 + 12);
  if ( v6 == 1 )
    goto LABEL_31;
  NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v3, 0, 0LL);
  if ( !NotifyConfig )
  {
    v5 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 232LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    goto LABEL_31;
  }
  v2 = CUser::ImpersonateUser(*(CUser **)(v3 + 32), 0);
  if ( v2 )
  {
    v5 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_31;
    }
    v8 = 233LL;
  }
  else
  {
    v4 = 1;
    if ( IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 234LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      }
      ThemesOnDisconnect();
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 235LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    v2 = InternalNotifyExecute((__int64)NotifyConfig, 8u, 0LL, 0LL, 0LL, 0LL);
    v5 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      goto LABEL_31;
    }
    v8 = 236LL;
  }
  WPP_SF_l(v5[2], v8, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
LABEL_31:
  if ( v4 )
    CUser::StopImpersonating((CUser *)v5);
  if ( v6 == 1 )
  {
    CSession::SwitchDesktop(*(_QWORD *)(v3 + 16), 2u, 0LL, 0, 0);
    *(_DWORD *)(*(_QWORD *)(v3 + 16) + 232LL) = 0;
  }
  else
  {
    v2 = WlAccessibilityOnDisconnect((HANDLE **)v3);
    if ( v2
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 237LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    CUser::DeactivateLogonHoursTimers(*(PTP_TIMER **)(v3 + 32));
  }
  v9 = (unsigned int)CandidateAccountManagerPolicy::IsSharedPCMode() != 0;
  v10 = *(_DWORD *)(*(_QWORD *)(v3 + 32) + 520LL);
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 8) + 92LL) )
    goto LABEL_46;
  if ( !v9 )
  {
    if ( !v10 )
      goto LABEL_47;
    goto LABEL_46;
  }
  if ( v10 == 2 )
  {
LABEL_46:
    RecordBlackboxInfo(L"WaitForUserSwitchLogonInfoCollectedSyncEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
    CSession::WaitForUserSwitchLogonInfoCollectedSyncEvent(*(CSession **)(v3 + 16));
    RecordBlackboxInfo(L"WaitForUserSwitchLogonInfoCollectedSyncEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
    AsyncLogoff((PVOID)0x14);
  }
LABEL_47:
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 238LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  CUser::StopUserPresencePolling(*(CUser **)(v3 + 32), 0);
  return v2;
}
