/*
 * XREFs of ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140077CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140004C48 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14000A440 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x14000FA10 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140012ADC (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x140013634 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     IsThemesOnLogoffPresent @ 0x14003C9A8 (IsThemesOnLogoffPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_cantReconnectToRDSinAVDinCitrix@@@details@wil@@QEAA_NXZ @ 0x14003FB00 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_cantReconnectToRDSinAVD.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003FDC0 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140062D2C (-WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x140067164 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z @ 0x14007FA3C (-RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z.c)
 */

__int64 __fastcall WLGeneric_Logged_On_Reconnect_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v1; // rsi
  int v2; // ebx
  void *NotifyConfig; // rdi
  CUser *v4; // rcx
  unsigned int v5; // eax
  __int64 v6; // rdx
  unsigned int v7; // eax
  CUser *v8; // rcx
  void *v9; // rdx
  CSession *v10; // rcx

  v1 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v2 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 207LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
  }
  NotifyConfig = CGlobalStore::GetNotifyConfig(*v1, 0, 0LL);
  if ( !NotifyConfig )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 208LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
    }
    goto LABEL_30;
  }
  v5 = CUser::ImpersonateUser(v1[4], 0);
  if ( v5 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_30;
    }
    v6 = 209LL;
LABEL_29:
    WPP_SF_l(*((_QWORD *)v4 + 2), v6, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v5);
    goto LABEL_30;
  }
  v2 = 1;
  if ( IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 210LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
    }
    ThemesOnReconnect();
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 211LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
  }
  v5 = InternalNotifyExecute((__int64)NotifyConfig, 9u, 0LL, 0LL, 0LL, 0LL);
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v6 = 212LL;
    goto LABEL_29;
  }
LABEL_30:
  if ( v2 )
    CUser::StopImpersonating(v4);
  v7 = WlAccessibilityOnReconnect((struct _WLSM_GLOBAL_CONTEXT *)v1, 0);
  if ( v7
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 213LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v7);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_cantReconnectToRDSinAVDinCitrix>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_cantReconnectToRDSinAVDinCitrix>::GetImpl'::`2'::impl)
    || !(unsigned int)CUser::IsLockWorkstationDisabled(v1[4])
    || (unsigned __int8)WinStationReportLoggedOnCompleted() )
  {
    goto LABEL_44;
  }
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
    goto LABEL_49;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 214LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
LABEL_44:
    v8 = WPP_GLOBAL_Control;
  }
  if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v8 + 2), 215LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
LABEL_49:
  CUser::StartUserPresencePolling((RTL_SRWLOCK *)v1[4], 0);
  NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  CSession::RestartNtuserInactivityTimer(v10, v9);
  return WlStateMachineSetSignal(0, 0LL);
}
