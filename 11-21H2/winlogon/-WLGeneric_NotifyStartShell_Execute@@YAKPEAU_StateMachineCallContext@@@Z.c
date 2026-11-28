/*
 * XREFs of ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027870
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x1400099AC (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14000A440 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x14000FA10 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14001F0D8 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x1400206DC (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?RestoreNetworkConnections@CUser@@QEAAXK@Z @ 0x140039100 (-RestoreNetworkConnections@CUser@@QEAAXK@Z.c)
 *     WPP_SF_ll @ 0x14003B668 (WPP_SF_ll.c)
 */

__int64 __fastcall WLGeneric_NotifyStartShell_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r14
  unsigned int v3; // edi
  int v4; // r12d
  CSession *v5; // rcx
  unsigned int v6; // esi
  int v7; // ebx
  unsigned int v8; // eax
  unsigned int MachinePolicy; // eax
  DWORD v10; // ebx
  CUser *v11; // rcx
  RTL_SRWLOCK *v12; // rsi
  __int64 Ptr; // rcx
  unsigned int v14; // eax
  CUser *v15; // rcx
  __int64 v16; // rdx
  DWORD LastError; // eax

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 181LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  v4 = 0;
  v5 = *(CSession **)(v2 + 16);
  v6 = *((_DWORD *)v5 + 90);
  v7 = *((_DWORD *)v5 + 91);
  CSession::PerformDelayedSwitchToApplicationDesktop(v5, (RTL_SRWLOCK **)v2, v6 != 0);
  if ( v6 )
  {
    switch ( v7 )
    {
      case 1:
        WLEventWrite(&WLEvt_AutomaticRestartSignOn_Info);
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_6;
        }
        v16 = 182LL;
        break;
      case 2:
        WLEventWrite(&WLEvt_PinResetLogon_Info);
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_6;
        }
        v16 = 183LL;
        break;
      case 4:
        WLEventWrite(&WLEvt_AssignedAccessLogon_Info);
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_6;
        }
        v16 = 184LL;
        break;
      default:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_ll(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            185LL,
            &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
            v6,
            v7);
        }
        goto LABEL_6;
    }
    WPP_SF_(*((_QWORD *)v15 + 2), v16, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
  }
LABEL_6:
  v8 = WlAccessibilityOnLogon((CSession **)v2, v6 != 0);
  if ( v8
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 186LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v8);
  }
  MachinePolicy = CMachine::GetMachinePolicy(*(CMachine **)(v2 + 8), (const WCHAR *)L"NetworkConnectionsTimeout", 3u);
  CUser::RestoreNetworkConnections(*(CUser **)(v2 + 32), MachinePolicy);
  v10 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(*(_QWORD *)(v2 + 32) + 136LL)) )
    goto LABEL_8;
  LastError = GetLastError();
  v10 = LastError;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, LastError);
LABEL_8:
    v11 = WPP_GLOBAL_Control;
  }
  if ( v10 )
  {
    if ( v11 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x1000) != 0 && *((_BYTE *)v11 + 25) >= 2u )
      WPP_SF_l(*((_QWORD *)v11 + 2), 187LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v10);
  }
  else
  {
    v4 = 1;
    if ( v11 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x1000) != 0 && *((_BYTE *)v11 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v11 + 2), 188LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
    v12 = *(RTL_SRWLOCK **)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)&v12[2]);
    Ptr = (__int64)v12[24].Ptr;
    if ( !Ptr )
    {
      SetLastError(0);
      Ptr = (__int64)v12[24].Ptr;
    }
    v14 = InternalNotifyExecute(Ptr, 0xCu, 0LL, 0LL, 0LL, 0LL);
    if ( v14 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 189LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v14);
      }
    }
    v10 = 0;
  }
  if ( v4 )
    CUser::StopImpersonating(v11);
  LOBYTE(v3) = v10 != 0;
  return WlStateMachineSetSignal(v3, 0LL);
}
