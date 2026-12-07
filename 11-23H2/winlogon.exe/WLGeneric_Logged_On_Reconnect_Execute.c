/*
 * XREFs of ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     IsThemesOnLogoffPresent
 *     WPP_SF_
 *     WPP_SF_l
 */

__int64 __fastcall WLGeneric_Logged_On_Reconnect_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v1; // rsi
  int v2; // ebx
  void *NotifyConfig; // rdi
  __int64 *v4; // rcx
  int v5; // eax
  unsigned __int16 v6; // dx
  int v7; // eax
  CUser *v8; // rcx
  void *v9; // rdx
  CSession *v10; // rcx

  v1 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v2 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDEu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  NotifyConfig = CGlobalStore::GetNotifyConfig(*v1, 0, 0LL);
  if ( !NotifyConfig )
  {
    v4 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDFu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    goto LABEL_30;
  }
  v5 = CUser::ImpersonateUser(v1[4], 0);
  if ( v5 )
  {
    v4 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_30;
    }
    v6 = 224;
LABEL_29:
    WPP_SF_l(v4[2], v6, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v5);
    goto LABEL_30;
  }
  v2 = 1;
  if ( IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE1u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    ThemesOnReconnect();
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE2u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  v5 = InternalNotifyExecute((__int64)NotifyConfig, 9u, 0LL, 0LL, 0LL, 0LL);
  v4 = (__int64 *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v6 = 227;
    goto LABEL_29;
  }
LABEL_30:
  if ( v2 )
  {
    CUser::StopImpersonating((CUser *)v4);
  }
  v7 = WlAccessibilityOnReconnect((struct _WLSM_GLOBAL_CONTEXT *)v1, 0);
  if ( v7
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE4u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v7);
  }
  if ( !(unsigned int)CUser::IsLockWorkstationDisabled((HKEY *)v1[4])
    || (unsigned __int8)WinStationReportLoggedOnCompleted() )
  {
    goto LABEL_43;
  }
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
  {
    goto LABEL_48;
  }
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE5u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
LABEL_43:
    v8 = WPP_GLOBAL_Control;
  }
  if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)v8 + 2), 0xE6u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
LABEL_48:
  CUser::StartUserPresencePolling((RTL_SRWLOCK *)v1[4], 0);
  NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  CSession::RestartNtuserInactivityTimer(v10, v9);
  return WlStateMachineSetSignal(0, 0LL);
}
