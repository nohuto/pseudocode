/*
 * XREFs of ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006E3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140004B94 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?SetSessionLocked@CSession@@QEAAXH@Z @ 0x140004BFC (-SetSessionLocked@CSession@@QEAAXH@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140004C48 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WluiReleaseUI @ 0x1400097B4 (WluiReleaseUI.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14000A440 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x14000A618 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x14000FA10 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140012ADC (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     IsThemesOnLogoffPresent @ 0x14003C9A8 (IsThemesOnLogoffPresent.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003FDC0 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140062D2C (-WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x140067164 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z @ 0x14007FA3C (-RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z.c)
 */

__int64 __fastcall WLGeneric_Locked_Reconnect_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v1; // rsi
  int v2; // r15d
  void *NotifyConfig; // r14
  CUser *v4; // rcx
  unsigned int v5; // eax
  __int64 v6; // rdx
  unsigned int v7; // eax
  CUser *v8; // rcx
  unsigned int v9; // eax
  void *v10; // rdx
  CSession *v11; // rcx

  v1 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v2 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 152LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
  }
  NotifyConfig = CGlobalStore::GetNotifyConfig(*v1, 0, 0LL);
  if ( NotifyConfig )
  {
    v5 = CUser::ImpersonateUser(v1[4], 0);
    if ( v5 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_39;
      }
      v6 = 154LL;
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
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 155LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
        }
        ThemesOnReconnect();
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 156LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
      }
      v7 = InternalNotifyExecute((__int64)NotifyConfig, 9u, 0LL, 0LL, 0LL, 0LL);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 157LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v7);
          v8 = WPP_GLOBAL_Control;
        }
        if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x4000) != 0 && *((_BYTE *)v8 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v8 + 2), 158LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
      }
      v5 = InternalNotifyExecute((__int64)NotifyConfig, 5u, 0LL, 0LL, 0LL, 0LL);
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_39;
      }
      v6 = 159LL;
    }
    WPP_SF_l(*((_QWORD *)v4 + 2), v6, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v5);
    goto LABEL_38;
  }
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 153LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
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
    WPP_SF_(*((_QWORD *)v4 + 2), 160LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
  NotifyPowerMgmt(0);
  CSession::SetSessionLocked(v1[2], 0);
  CSession::SwitchDesktop((__int64)v1[2], 2u, 0LL, 0, 0);
  WluiReleaseUI();
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 161LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
  }
  CUser::StartUserPresencePolling((RTL_SRWLOCK *)v1[4], 0);
  NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  v9 = WlAccessibilityOnReconnect((struct _WLSM_GLOBAL_CONTEXT *)v1, 0);
  if ( v9
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 162LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v9);
  }
  CGlobalStore::FreeCredentials(*v1);
  CSession::RestartNtuserInactivityTimer(v11, v10);
  return WlStateMachineSetSignal(0, 0LL);
}
