/*
 * XREFs of ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140085290
 * Callers:
 *     <none>
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140005140 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x1400085DC (-AsyncLogoff@@YAKK@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400110F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140016900 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001FEE8 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?IsSharedPCMode@CandidateAccountManagerPolicy@@SAHXZ @ 0x140023A00 (-IsSharedPCMode@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x14002BACC (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     IsThemesOnLogoffPresent @ 0x1400433F8 (IsThemesOnLogoffPresent.c)
 *     ?WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140079818 (-WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14007E01C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ @ 0x1400969BC (-WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ.c)
 *     WluiClearUIState @ 0x1400B0BA0 (WluiClearUIState.c)
 */

__int64 __fastcall WLGeneric_Locked_Disconnected_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rsi
  int v4; // r14d
  CUser *v5; // rcx
  int v6; // r15d
  void *NotifyConfig; // rdi
  __int64 v8; // rdx
  bool v9; // r9
  int v10; // ecx

  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  v4 = 0;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 174LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *((_DWORD *)a1 + 12);
  if ( v6 == 1 )
    goto LABEL_32;
  NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v3, 0, 0LL);
  if ( NotifyConfig )
  {
    v2 = CUser::ImpersonateUser(*(CUser **)(v3 + 32), 0);
    if ( v2 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_32;
      }
      v8 = 176LL;
    }
    else
    {
      v4 = 1;
      if ( IsThemesOnLogoffPresent() )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 177LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
        }
        ThemesOnDisconnect();
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 178LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
      v2 = InternalNotifyExecute((__int64)NotifyConfig, 8u, 0LL, 0LL, 0LL, 0LL);
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_32;
      }
      v8 = 179LL;
    }
    WPP_SF_l(*((_QWORD *)v5 + 2), v8, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
    {
      goto LABEL_32;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 175LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  v5 = WPP_GLOBAL_Control;
LABEL_32:
  if ( v4 )
  {
    CUser::StopImpersonating(v5);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v6 != 1 )
  {
    v2 = WlAccessibilityOnDisconnect((HANDLE **)v3);
    if ( v2
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 180LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    CUser::DeactivateLogonHoursTimers(*(PTP_TIMER **)(v3 + 32));
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x4000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v5 + 2), 181LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  WluiClearUIState();
  v9 = (unsigned int)CandidateAccountManagerPolicy::IsSharedPCMode() != 0;
  v10 = *(_DWORD *)(*(_QWORD *)(v3 + 32) + 520LL);
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 8) + 92LL) )
    goto LABEL_50;
  if ( !v9 )
  {
    if ( !v10 )
      return v2;
    goto LABEL_50;
  }
  if ( v10 == 2 )
  {
LABEL_50:
    RecordBlackboxInfo(L"WaitForUserSwitchLogonInfoCollectedSyncEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
    CSession::WaitForUserSwitchLogonInfoCollectedSyncEvent(*(CSession **)(v3 + 16));
    RecordBlackboxInfo(L"WaitForUserSwitchLogonInfoCollectedSyncEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
    AsyncLogoff((PVOID)0x14);
  }
  return v2;
}
