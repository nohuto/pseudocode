/*
 * XREFs of ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400235E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000AA14 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC40 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140012FB0 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140015100 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140016910 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001FEF8 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     ?RestoreNetworkConnections@CUser@@QEAAXK@Z @ 0x140038A90 (-RestoreNetworkConnections@CUser@@QEAAXK@Z.c)
 *     WPP_SF_ll @ 0x14003A098 (WPP_SF_ll.c)
 */

__int64 __fastcall WLGeneric_NotifyStartShell_Execute(struct _StateMachineCallContext *a1)
{
  CSession **v2; // r14
  unsigned int v3; // edi
  int v4; // r15d
  CSession *v5; // rcx
  unsigned int v6; // esi
  int v7; // ebx
  unsigned int MachinePolicy; // eax
  DWORD v9; // ebx
  CUser *v10; // rcx
  CSession *v11; // rsi
  CUser *v12; // rcx
  __int64 v13; // rdx
  DWORD LastError; // eax

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 196LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  v2 = (CSession **)*((_QWORD *)a1 + 1);
  v3 = 0;
  v4 = 0;
  v5 = v2[2];
  v6 = *((_DWORD *)v5 + 92);
  v7 = *((_DWORD *)v5 + 93);
  CSession::PerformDelayedSwitchToApplicationDesktop(v5, v2, v6 != 0);
  if ( v6 )
  {
    switch ( v7 )
    {
      case 1:
        WLEventWrite(&WLEvt_AutomaticRestartSignOn_Info);
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_6;
        }
        v13 = 197LL;
        break;
      case 2:
        WLEventWrite(&WLEvt_PinResetLogon_Info);
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_6;
        }
        v13 = 198LL;
        break;
      case 4:
        WLEventWrite(&WLEvt_AssignedAccessLogon_Info);
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_6;
        }
        v13 = 199LL;
        break;
      default:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_ll(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            200LL,
            &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
            v6,
            v7);
        }
        goto LABEL_6;
    }
    WPP_SF_(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
LABEL_6:
  if ( (unsigned int)WlAccessibilityOnLogon(v2, v6 != 0)
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 201LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  MachinePolicy = CMachine::GetMachinePolicy(v2[1], (const WCHAR *)L"NetworkConnectionsTimeout", 3u);
  CUser::RestoreNetworkConnections(v2[4], MachinePolicy);
  v9 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)v2[4] + 17)) )
    goto LABEL_8;
  LastError = GetLastError();
  v9 = LastError;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, LastError);
LABEL_8:
    v10 = WPP_GLOBAL_Control;
  }
  if ( v9 )
  {
    if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v10 + 7) & 0x1000) != 0 && *((_BYTE *)v10 + 25) >= 2u )
      WPP_SF_l(*((_QWORD *)v10 + 2), 202LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  else
  {
    v4 = 1;
    if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v10 + 7) & 0x1000) != 0 && *((_BYTE *)v10 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v10 + 2), 203LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    v11 = *v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v11 + 16));
    if ( !*((_QWORD *)v11 + 24) )
      SetLastError(0);
    if ( (unsigned int)InternalNotifyExecute(*((_QWORD *)v11 + 24), 0xCu, 0LL, 0LL, 0LL, 0LL) )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 204LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      }
    }
    v9 = 0;
  }
  if ( v4 )
    CUser::StopImpersonating(v10);
  LOBYTE(v3) = v9 != 0;
  return WlStateMachineSetSignal(v3, 0LL);
}
