/*
 * XREFs of ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140077900
 * Callers:
 *     <none>
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140004C48 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140004DFC (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140007D80 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14000A440 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?IsSharedPCMode@CandidateAccountManagerPolicy@@SAHXZ @ 0x14000A8A0 (-IsSharedPCMode@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x14000FA10 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x14001A1F4 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x140039400 (-AsyncLogoff@@YAKK@Z.c)
 *     IsThemesOnLogoffPresent @ 0x14003C9A8 (IsThemesOnLogoffPresent.c)
 *     ?WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140062B90 (-WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x140067164 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ @ 0x14007FE50 (-WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ.c)
 */

__int64 __fastcall WLGeneric_Logged_On_Disconnected_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rsi
  int v4; // r14d
  CUser *v5; // rcx
  int v6; // r15d
  void *NotifyConfig; // rdi
  unsigned int v8; // eax
  __int64 v9; // rdx
  unsigned int v10; // eax
  bool v11; // r8
  int v12; // ecx

  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  v4 = 0;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 216LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
  }
  if ( *((_DWORD *)a1 + 12) == 1 )
  {
    v6 = 1;
  }
  else
  {
    v6 = 0;
    NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v3, 0, 0LL);
    if ( !NotifyConfig )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 217LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
      }
      goto LABEL_32;
    }
    v8 = CUser::ImpersonateUser(*(CUser **)(v3 + 32), 0);
    v2 = v8;
    if ( v8 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_32;
      }
      v9 = 218LL;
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
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 219LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
        }
        ThemesOnDisconnect();
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 220LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
      }
      v8 = InternalNotifyExecute((__int64)NotifyConfig, 8u, 0LL, 0LL, 0LL, 0LL);
      v2 = v8;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_32;
      }
      v9 = 221LL;
    }
    WPP_SF_l(*((_QWORD *)v5 + 2), v9, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v8);
  }
LABEL_32:
  if ( v4 )
    CUser::StopImpersonating(v5);
  if ( v6 )
  {
    CSession::SwitchDesktop(*(_QWORD *)(v3 + 16), 2u, 0LL, 0, 0);
    *(_DWORD *)(*(_QWORD *)(v3 + 16) + 232LL) = 0;
  }
  else
  {
    v10 = WlAccessibilityOnDisconnect((CSession **)v3);
    v2 = v10;
    if ( v10
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 222LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v10);
    }
    CUser::DeactivateLogonHoursTimers(*(CUser **)(v3 + 32));
  }
  v11 = (unsigned int)CandidateAccountManagerPolicy::IsSharedPCMode() != 0;
  v12 = *(_DWORD *)(*(_QWORD *)(v3 + 32) + 520LL);
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 8) + 92LL) )
    goto LABEL_47;
  if ( !v11 )
  {
    if ( !v12 )
      goto LABEL_48;
    goto LABEL_47;
  }
  if ( v12 == 2 )
  {
LABEL_47:
    RecordBlackboxInfo(L"WaitForUserSwitchLogonInfoCollectedSyncEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
    CSession::WaitForUserSwitchLogonInfoCollectedSyncEvent(*(CSession **)(v3 + 16));
    RecordBlackboxInfo(L"WaitForUserSwitchLogonInfoCollectedSyncEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
    AsyncLogoff((PVOID)0x14);
  }
LABEL_48:
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 223LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
  }
  CUser::StopUserPresencePolling(*(CUser **)(v3 + 32), 0);
  return v2;
}
