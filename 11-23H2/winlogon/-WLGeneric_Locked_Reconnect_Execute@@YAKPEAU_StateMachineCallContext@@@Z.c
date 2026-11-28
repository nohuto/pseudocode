/*
 * XREFs of ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140086710
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSessionLocked@CSession@@QEAAXH@Z @ 0x1400029E0 (-SetSessionLocked@CSession@@QEAAXH@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140005140 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140006DE8 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400091FC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140016910 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001FEF8 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400353E0 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiReleaseUI @ 0x1400364A8 (WluiReleaseUI.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003D5C0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     IsThemesOnLogoffPresent @ 0x140043588 (IsThemesOnLogoffPresent.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x1400561EC (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007AB34 (-WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14007F170 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z @ 0x140097680 (-RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z.c)
 */

__int64 __fastcall WLGeneric_Locked_Reconnect_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v1; // rsi
  int v2; // r15d
  void *NotifyConfig; // r14
  CUser *v4; // rcx
  __int64 v5; // rdx
  CUser *v6; // rcx
  void *v7; // rdx
  CSession *v8; // rcx

  v1 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v2 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 152LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  NotifyConfig = CGlobalStore::GetNotifyConfig(*v1, 0, 0LL);
  if ( NotifyConfig )
  {
    if ( (unsigned int)CUser::ImpersonateUser(v1[4], 0) )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_39;
      }
      v5 = 154LL;
    }
    else
    {
      v2 = 1;
      if ( IsThemesOnLogoffPresent() )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 155LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
        }
        ThemesOnReconnect();
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 156LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
      InternalNotifyExecute((__int64)NotifyConfig, 9u, 0LL, 0LL, 0LL, 0LL);
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            157LL,
            (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
          v6 = WPP_GLOBAL_Control;
        }
        if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x4000) != 0 && *((_BYTE *)v6 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v6 + 2), 158LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
      InternalNotifyExecute((__int64)NotifyConfig, 5u, 0LL, 0LL, 0LL, 0LL);
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_39;
      }
      v5 = 159LL;
    }
    WPP_SF_l(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    goto LABEL_38;
  }
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 153LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
LABEL_38:
    v4 = WPP_GLOBAL_Control;
  }
LABEL_39:
  if ( v2 )
  {
    CUser::StopImpersonating(v4);
    v4 = WPP_GLOBAL_Control;
  }
  if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v4 + 7) & 0x4000) != 0 && *((_BYTE *)v4 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v4 + 2), 160LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  NotifyPowerMgmt(0);
  CSession::SetSessionLocked(v1[2], 0);
  CSession::SwitchDesktop((__int64)v1[2], 2u, 0LL, 0, 0);
  WluiReleaseUI();
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 161LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  CUser::StartUserPresencePolling((RTL_SRWLOCK *)v1[4], 0);
  NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( (unsigned int)WlAccessibilityOnReconnect((struct _WLSM_GLOBAL_CONTEXT *)v1, 0)
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 162LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  CGlobalStore::FreeCredentials(*v1);
  CSession::RestartNtuserInactivityTimer(v8, v7);
  return WlStateMachineSetSignal(0LL, 0LL);
}
