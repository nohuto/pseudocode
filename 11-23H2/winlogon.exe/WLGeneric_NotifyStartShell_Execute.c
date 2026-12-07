/*
 * XREFs of ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 *     ?RestoreNetworkConnections@CUser@@QEAAXK@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_l
 *     WPP_SF_ll
 */

__int64 __fastcall WLGeneric_NotifyStartShell_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r14
  unsigned int v3; // edi
  int v4; // r15d
  CSession *v5; // rcx
  int v6; // esi
  int v7; // ebx
  int v8; // eax
  unsigned int MachinePolicy; // eax
  int v10; // ebx
  CUser *v11; // rcx
  RTL_SRWLOCK *v12; // rsi
  int v13; // eax
  CUser *v14; // rcx
  unsigned __int16 v15; // dx
  DWORD LastError; // eax

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC4u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  v4 = 0;
  v5 = *(CSession **)(v2 + 16);
  v6 = *((_DWORD *)v5 + 92);
  v7 = *((_DWORD *)v5 + 93);
  CSession::PerformDelayedSwitchToApplicationDesktop(v5, (RTL_SRWLOCK **)v2, v6 != 0);
  if ( v6 )
  {
    switch ( v7 )
    {
      case 1:
        WLEventWrite(&WLEvt_AutomaticRestartSignOn_Info);
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_6;
        }
        v15 = 197;
        break;
      case 2:
        WLEventWrite(&WLEvt_PinResetLogon_Info);
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_6;
        }
        v15 = 198;
        break;
      case 4:
        WLEventWrite(&WLEvt_AssignedAccessLogon_Info);
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_6;
        }
        v15 = 199;
        break;
      default:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_ll(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xC8u,
            (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
            v6,
            v7);
        }
        goto LABEL_6;
    }
    WPP_SF_(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
LABEL_6:
  v8 = WlAccessibilityOnLogon((HANDLE **)v2, v6 != 0);
  if ( v8
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC9u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v8);
  }
  MachinePolicy = CMachine::GetMachinePolicy(*(CMachine **)(v2 + 8), L"NetworkConnectionsTimeout", 3u);
  CUser::RestoreNetworkConnections(*(CUser **)(v2 + 32), MachinePolicy);
  v10 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(*(_QWORD *)(v2 + 32) + 136LL)) )
  {
    goto LABEL_8;
  }
  LastError = GetLastError();
  v10 = LastError;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
      LastError);
LABEL_8:
    v11 = WPP_GLOBAL_Control;
  }
  if ( v10 )
  {
    if ( v11 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x1000) != 0 && *((_BYTE *)v11 + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)v11 + 2), 0xCAu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v10);
    }
  }
  else
  {
    v4 = 1;
    if ( v11 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x1000) != 0 && *((_BYTE *)v11 + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)v11 + 2), 0xCBu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    v12 = *(RTL_SRWLOCK **)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)&v12[2]);
    if ( !v12[24].Ptr )
    {
      SetLastError(0);
    }
    v13 = InternalNotifyExecute((__int64)v12[24].Ptr, 0xCu, 0LL, 0LL, 0LL, 0LL);
    if ( v13 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCCu,
          (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
          v13);
      }
    }
    v10 = 0;
  }
  if ( v4 )
  {
    CUser::StopImpersonating(v11);
  }
  LOBYTE(v3) = v10 != 0;
  return WlStateMachineSetSignal(v3, 0LL);
}
