/*
 * XREFs of ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018130
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x1400099AC (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14000A440 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14000A904 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x14000FA10 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140011C20 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140012ADC (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?AsyncTurnOffMonitor@CSession@@QEAAXXZ @ 0x1400180A0 (-AsyncTurnOffMonitor@CSession@@QEAAXXZ.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400186A8 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z @ 0x14001881C (--$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x1400189CC (WluiGetShutdownResolverInfo.c)
 *     ?AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140018A98 (-AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x14001A268 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x1400204B0 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x140022038 (-IsHiberboot@@YAHK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140027C7C (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003E3D4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 */

__int64 __fastcall WLGeneric_NotifyEndShell_Execute(struct _StateMachineCallContext *a1)
{
  CUser **v2; // r14
  CUser *v3; // rbx
  unsigned int v4; // r15d
  int MachinePolicy; // ebx
  int v6; // r12d
  DWORD LastError; // ebx
  CUser *v8; // rcx
  CUser *v9; // r13
  __int64 v10; // rcx
  unsigned int v11; // eax
  CUser *v12; // rcx
  unsigned int v13; // edx
  unsigned __int16 v14; // cx
  unsigned int ShutdownResolverInfo; // ebx
  CUser *v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // r9
  DWORD v19; // ebx
  DWORD v20; // eax
  CUser *v21; // rcx
  CUser *v22; // rcx
  unsigned int v24; // [rsp+70h] [rbp+8h] BYREF
  int v25; // [rsp+78h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
  }
  v2 = (CUser **)*((_QWORD *)a1 + 1);
  v3 = *v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
  v4 = *((_DWORD *)v3 + 26);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v3 + 16));
  WLEventWrite(&WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start, v4);
  g_fSessionEndEventRequired = 1;
  CUser::LogoffCleanup(v2[4]);
  NotifyUserPresenceOnDesktopForDMAProtection(0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  UnlockWindowStation(*((_QWORD *)v2[2] + 12));
  LockWindowStation(*((_QWORD *)v2[2] + 12));
  MachinePolicy = CMachine::GetMachinePolicy(v2[1], (const WCHAR *)L"ForceApplicationDesktopSwitch", 0);
  if ( (unsigned int)AreVisibleLogoffScriptsSet((struct _WLSM_GLOBAL_CONTEXT *)v2) || MachinePolicy == 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
    }
    CSession::AsyncSwitchDesktop(v2[2], 2LL);
  }
  v6 = IsHiberboot(v4);
  LastError = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)v2[4] + 17)) )
    goto LABEL_17;
  LastError = GetLastError();
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, LastError);
LABEL_17:
    v8 = WPP_GLOBAL_Control;
  }
  if ( LastError )
  {
    if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x2000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v8 + 2), 15LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
  }
  else
  {
    if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x100) != 0 && *((_BYTE *)v8 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v8 + 2), 13LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
    v9 = *v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v9 + 16));
    v10 = *((_QWORD *)v9 + 24);
    if ( !v10 )
    {
      SetLastError(0);
      v10 = *((_QWORD *)v9 + 24);
    }
    v11 = InternalNotifyExecute(v10, 0xDu, 0LL, 0LL, 0LL, 0LL);
    if ( v11 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids, v11);
      }
    }
    CUser::StopImpersonating(v12);
  }
  if ( (v4 & 2) != 0 )
  {
    v13 = 8;
    v14 = (v4 & 0x1000000) != 0 ? 1008 : 1205;
  }
  else if ( (v4 & 9) != 0 || v6 )
  {
    v14 = 1204;
    v13 = 7;
  }
  else
  {
    v14 = 1003;
    v13 = 5;
  }
  WlDisplayStatusByResourceId(v14, v13, 0x10u, (__int64)v2[4]);
  g_dwResolverWaitTime = 0;
  g_fResolverUserClicked = 0;
  g_fResolverShown = 0;
  g_fLogoffTimingDataRelevant = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
  }
  ShutdownResolverInfo = WluiGetShutdownResolverInfo(&g_fResolverShown, &g_fResolverUserClicked, &g_dwResolverWaitTime);
  v24 = ShutdownResolverInfo;
  v25 = 0;
  WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
    (unsigned int)&v25,
    (unsigned int)&g_fResolverShown,
    (unsigned int)&g_fResolverUserClicked,
    (unsigned int)&g_dwResolverWaitTime,
    (__int64)&v24);
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      17LL,
      &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids,
      ShutdownResolverInfo);
    v16 = WPP_GLOBAL_Control;
  }
  if ( ShutdownResolverInfo )
  {
    if ( v16 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v16 + 7) & 0x2000) != 0 && *((_BYTE *)v16 + 25) >= 2u )
      WPP_SF_D(*((_QWORD *)v16 + 2), 18LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids, ShutdownResolverInfo);
  }
  else
  {
    g_fLogoffTimingDataRelevant = 1;
  }
  CSession::AsyncSwitchDesktop(v2[2], 0LL);
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v17 = UMgrInformFlags(0LL);
    v18 = v17;
    if ( (v17 & 0x1FFF0000) == 0x70000 )
      v18 = (unsigned __int16)v17;
    if ( (_DWORD)v18
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids, v18);
    }
  }
  v19 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)v2[4] + 17)) )
    goto LABEL_68;
  v20 = GetLastError();
  v19 = v20;
  v21 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v20);
LABEL_68:
    v21 = WPP_GLOBAL_Control;
  }
  if ( !v19 )
  {
    if ( v21 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v21 + 7) & 0x2000) != 0 && *((_BYTE *)v21 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v21 + 2), 20LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
    ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, 0x810014u);
    CUser::StopImpersonating(v22);
  }
  if ( CSession::IsBoundToConsole(v2[2]) && v6 )
  {
    CSession::AsyncTurnOffMonitor((PTP_WORK *)v2[2]);
    *((_DWORD *)v2[2] + 56) = 1;
  }
  return WlStateMachineSetSignal(0, 0LL);
}
