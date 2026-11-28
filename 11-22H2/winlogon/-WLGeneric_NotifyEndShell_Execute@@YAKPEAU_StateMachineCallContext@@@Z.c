/*
 * XREFs of ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020990
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBootToCloudModeAndSharedPCMode@CloudPCHelpers@@YA_NXZ @ 0x1400028D4 (-IsBootToCloudModeAndSharedPCMode@CloudPCHelpers@@YA_NXZ.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000AA14 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400104F4 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x140011290 (-IsHiberboot@@YAHK@Z.c)
 *     ?AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400125E0 (-AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x140012800 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140016900 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001FEE8 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FF8C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x14002B7B8 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002E344 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x14002F8F4 (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAA_NXZ @ 0x14002F980 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@det.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140035370 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z @ 0x140037A18 (--$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x1400396FC (WluiGetShutdownResolverInfo.c)
 *     ?AsyncTurnOffMonitor@CSession@@QEAAXXZ @ 0x140041078 (-AsyncTurnOffMonitor@CSession@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140044F90 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 */

__int64 __fastcall WLGeneric_NotifyEndShell_Execute(struct _StateMachineCallContext *a1)
{
  CUser **v2; // r14
  CUser *v3; // rbx
  unsigned int v4; // r15d
  int MachinePolicy; // ebx
  unsigned __int8 v6; // dl
  unsigned int v7; // r13d
  CUser *v8; // rcx
  DWORD LastError; // ebx
  CUser *v10; // rcx
  CUser *v11; // r13
  unsigned int v12; // eax
  CUser *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  CloudPCHelpers *v16; // rcx
  char IsBootToCloudModeAndSharedPCMode; // al
  unsigned int ShutdownResolverInfo; // ebx
  CUser *v19; // rcx
  int v20; // r9d
  CUser *v21; // rcx
  DWORD v22; // ebx
  CUser *v23; // rcx
  CUser *v24; // rcx
  unsigned int v26; // [rsp+30h] [rbp-48h] BYREF
  DWORD v27; // [rsp+38h] [rbp-40h]
  unsigned int v28; // [rsp+3Ch] [rbp-3Ch] BYREF
  int v29; // [rsp+40h] [rbp-38h] BYREF
  DWORD v30; // [rsp+44h] [rbp-34h]
  unsigned int *v31; // [rsp+48h] [rbp-30h] BYREF
  int v32; // [rsp+50h] [rbp-28h]
  int v33; // [rsp+54h] [rbp-24h]

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
  }
  v2 = (CUser **)*((_QWORD *)a1 + 1);
  v3 = *v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
  v4 = *((_DWORD *)v3 + 26);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v3 + 16));
  v26 = v4;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start) )
  {
    v31 = &v26;
    v32 = 4;
    v33 = 0;
    EtwEventWrite(
      g_TraceRegHandle,
      &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v31);
  }
  g_fSessionEndEventRequired = 1;
  CUser::LogoffCleanup(v2[4]);
  NotifyUserPresenceOnDesktopForDMAProtection(0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  UnlockWindowStation(*((_QWORD *)v2[2] + 12));
  LockWindowStation(*((_QWORD *)v2[2] + 12));
  MachinePolicy = CMachine::GetMachinePolicy(v2[1], (const WCHAR *)L"ForceApplicationDesktopSwitch", 0);
  if ( (unsigned int)AreVisibleLogoffScriptsSet(v2) || MachinePolicy == 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
    }
    CSession::AsyncSwitchDesktop((__int64)v2[2], 2u, 0);
  }
  v7 = IsHiberboot(v4, v6);
  v26 = v7;
  v8 = v2[4];
  LastError = 0;
  v27 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)v8 + 17)) )
    goto LABEL_20;
  LastError = GetLastError();
  v27 = LastError;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, LastError);
LABEL_20:
    v10 = WPP_GLOBAL_Control;
  }
  if ( LastError )
  {
    if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v10 + 7) & 0x2000) != 0 && *((_BYTE *)v10 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v10 + 2), 15LL, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
  }
  else
  {
    if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v10 + 7) & 0x100) != 0 && *((_BYTE *)v10 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v10 + 2), 13LL, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
    v11 = *v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v11 + 16));
    if ( !*((_QWORD *)v11 + 24) )
      SetLastError(0);
    v12 = InternalNotifyExecute(*((_QWORD *)v11 + 24), 0xDu, 0LL, 0LL, 0LL, 0LL);
    if ( v12 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids, v12);
      }
    }
    CUser::StopImpersonating(v13);
    v7 = v26;
  }
  if ( (v4 & 2) != 0 )
  {
    v14 = 8LL;
    v15 = (v4 & 0x1000000) != 0 ? 1008 : 1205;
  }
  else if ( (v4 & 9) != 0 || v7 )
  {
    v15 = 1204LL;
    v14 = 7LL;
  }
  else
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl) )
      IsBootToCloudModeAndSharedPCMode = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v16);
    else
      IsBootToCloudModeAndSharedPCMode = CloudPCHelpers::IsBootToCloudModeAndSharedPCMode(v16);
    v15 = IsBootToCloudModeAndSharedPCMode != 0 ? 7100 : 1003;
    v14 = 5LL;
  }
  WlDisplayStatusByResourceId(v15, v14, 0x10u, v2[4]);
  g_dwResolverWaitTime = 0;
  g_fResolverUserClicked = 0;
  g_fResolverShown = 0;
  g_fLogoffTimingDataRelevant = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
  }
  ShutdownResolverInfo = WluiGetShutdownResolverInfo(&g_fResolverShown, &g_fResolverUserClicked, &g_dwResolverWaitTime);
  v28 = ShutdownResolverInfo;
  v29 = 0;
  WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
    (unsigned int)&v29,
    (unsigned int)&g_fResolverShown,
    (unsigned int)&g_fResolverUserClicked,
    (unsigned int)&g_dwResolverWaitTime,
    (__int64)&v28);
  v19 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      17LL,
      &WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids,
      ShutdownResolverInfo);
    v19 = WPP_GLOBAL_Control;
  }
  if ( ShutdownResolverInfo )
  {
    if ( v19 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v19 + 7) & 0x2000) != 0 && *((_BYTE *)v19 + 25) >= 2u )
      WPP_SF_D(*((_QWORD *)v19 + 2), 18LL, &WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids, ShutdownResolverInfo);
  }
  else
  {
    g_fLogoffTimingDataRelevant = 1;
  }
  CSession::AsyncSwitchDesktop((__int64)v2[2], 0, g_FadeDelay);
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v20 = UMgrInformFlags(0LL);
    if ( (v20 & 0x1FFF0000) == 0x70000 )
      v20 = (unsigned __int16)v20;
    if ( v20
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
    }
  }
  v21 = v2[4];
  v22 = 0;
  v30 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)v21 + 17)) )
    goto LABEL_74;
  v22 = GetLastError();
  v30 = v22;
  v23 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v22);
LABEL_74:
    v23 = WPP_GLOBAL_Control;
  }
  if ( !v22 )
  {
    if ( v23 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v23 + 7) & 0x2000) != 0 && *((_BYTE *)v23 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v23 + 2), 20LL, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
    ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, 0x810014u);
    CUser::StopImpersonating(v24);
  }
  if ( (unsigned int)CSession::IsBoundToConsole(v2[2]) && v7 )
  {
    CSession::AsyncTurnOffMonitor(v2[2]);
    *((_DWORD *)v2[2] + 56) = 1;
  }
  return WlStateMachineSetSignal(0LL, 0LL);
}
