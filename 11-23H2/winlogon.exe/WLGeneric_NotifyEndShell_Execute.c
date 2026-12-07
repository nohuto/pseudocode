/*
 * XREFs of ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAA_NXZ
 *     ?AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z
 *     ?AsyncTurnOffMonitor@CSession@@QEAAXXZ
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?IsBootToCloudModeAndSharedPCMode@CloudPCHelpers@@YA_NXZ
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?IsHiberboot@@YAHK@Z
 *     ?LogoffCleanup@CUser@@QEAAXXZ
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     IsUMgrLaunchShellInfrastructureHostPresent
 *     WluiGetShutdownResolverInfo
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_l
 */

__int64 __fastcall WLGeneric_NotifyEndShell_Execute(struct _StateMachineCallContext *a1)
{
  CUser **v2; // r14
  CUser *v3; // rbx
  int v4; // r15d
  int MachinePolicy; // ebx
  int v6; // r13d
  CUser *v7; // rcx
  DWORD LastError; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  CUser *v12; // rcx
  CUser *v13; // r13
  int v14; // eax
  CUser *v15; // rcx
  int v16; // edx
  unsigned __int16 v17; // cx
  __int64 v18; // rdx
  CloudPCHelpers *v19; // rcx
  __int64 v20; // r8
  int *v21; // r9
  char IsBootToCloudModeAndSharedPCMode; // al
  int ShutdownResolverInfo; // ebx
  CUser *v24; // rcx
  int v25; // r9d
  CUser *v26; // rcx
  DWORD v27; // ebx
  CUser *v28; // rcx
  CUser *v29; // rcx
  int v31; // [rsp+30h] [rbp-48h] BYREF
  DWORD v32; // [rsp+38h] [rbp-40h]
  int v33; // [rsp+3Ch] [rbp-3Ch] BYREF
  int v34; // [rsp+40h] [rbp-38h] BYREF
  DWORD v35; // [rsp+44h] [rbp-34h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-30h] BYREF

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
  }
  v2 = (CUser **)*((_QWORD *)a1 + 1);
  v3 = *v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
  v4 = *((_DWORD *)v3 + 26);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v3 + 16));
  v31 = v4;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start) )
  {
    UserData.Ptr = (ULONGLONG)&v31;
    UserData.Size = 4;
    UserData.Reserved = 0;
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start, 1u, &UserData);
  }
  g_fSessionEndEventRequired = 1;
  CUser::LogoffCleanup(v2[4]);
  NotifyUserPresenceOnDesktopForDMAProtection(0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  UnlockWindowStation(*((_QWORD *)v2[2] + 12));
  LockWindowStation(*((_QWORD *)v2[2] + 12));
  MachinePolicy = CMachine::GetMachinePolicy(v2[1], L"ForceApplicationDesktopSwitch", 0);
  if ( (unsigned int)AreVisibleLogoffScriptsSet((HKEY **)v2) || MachinePolicy == 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
    }
    CSession::AsyncSwitchDesktop((__int64)v2[2], 2u, 0);
  }
  v6 = IsHiberboot(v4);
  v31 = v6;
  v7 = v2[4];
  LastError = 0;
  v32 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)v7 + 17)) )
  {
    goto LABEL_20;
  }
  LastError = GetLastError();
  v32 = LastError;
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
      LastError);
LABEL_20:
    v12 = WPP_GLOBAL_Control;
  }
  if ( LastError )
  {
    if ( v12 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v12 + 7) & 0x2000) != 0 && *((_BYTE *)v12 + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)v12 + 2), 0xFu, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
    }
  }
  else
  {
    if ( v12 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v12 + 7) & 0x100) != 0 && *((_BYTE *)v12 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v12 + 2), 0xDu, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
    }
    v13 = *v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v13 + 16));
    if ( !*((_QWORD *)v13 + 24) )
    {
      SetLastError(0);
    }
    v14 = InternalNotifyExecute(*((_QWORD *)v13 + 24), 0xDu, 0LL, 0LL, 0LL, 0LL);
    if ( v14 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xEu,
          (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids,
          v14);
      }
    }
    CUser::StopImpersonating(v15);
    v6 = v31;
  }
  if ( (v4 & 2) != 0 )
  {
    v16 = 8;
    v17 = (v4 & 0x1000000) != 0 ? 1008 : 1205;
  }
  else if ( (v4 & 9) != 0 || v6 )
  {
    v17 = 1204;
    v16 = 7;
  }
  else
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::__private_IsEnabled(
                            `wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
                            v9,
                            v10,
                            v11) )
    {
      IsBootToCloudModeAndSharedPCMode = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v19, v18, v20, v21);
    }
    else
    {
      IsBootToCloudModeAndSharedPCMode = CloudPCHelpers::IsBootToCloudModeAndSharedPCMode(v19);
    }
    v17 = IsBootToCloudModeAndSharedPCMode != 0 ? 7100 : 1003;
    v16 = 5;
  }
  WlDisplayStatusByResourceId(v17, v16, 0x10u, (HANDLE *)v2[4]);
  g_dwResolverWaitTime = 0;
  g_fResolverUserClicked = 0;
  g_fResolverShown = 0;
  g_fLogoffTimingDataRelevant = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
  }
  ShutdownResolverInfo = WluiGetShutdownResolverInfo(&g_fResolverShown, &g_fResolverUserClicked, &g_dwResolverWaitTime);
  v33 = ShutdownResolverInfo;
  v34 = 0;
  WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
    &v34,
    &g_fResolverShown,
    &g_fResolverUserClicked,
    (int *)&g_dwResolverWaitTime,
    &v33);
  v24 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids,
      ShutdownResolverInfo);
    v24 = WPP_GLOBAL_Control;
  }
  if ( ShutdownResolverInfo )
  {
    if ( v24 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v24 + 7) & 0x2000) != 0 && *((_BYTE *)v24 + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)v24 + 2),
        0x12u,
        (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids,
        ShutdownResolverInfo);
    }
  }
  else
  {
    g_fLogoffTimingDataRelevant = 1;
  }
  CSession::AsyncSwitchDesktop((__int64)v2[2], 0, g_FadeDelay);
  if ( IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v25 = UMgrInformFlags(0LL);
    if ( (v25 & 0x1FFF0000) == 0x70000 )
    {
      v25 = (unsigned __int16)v25;
    }
    if ( v25
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids,
        v25);
    }
  }
  v26 = v2[4];
  v27 = 0;
  v35 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)v26 + 17)) )
  {
    goto LABEL_74;
  }
  v27 = GetLastError();
  v35 = v27;
  v28 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v27);
LABEL_74:
    v28 = WPP_GLOBAL_Control;
  }
  if ( !v27 )
  {
    if ( v28 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v28 + 7) & 0x2000) != 0 && *((_BYTE *)v28 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v28 + 2), 0x14u, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
    }
    ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, 0x810014u);
    CUser::StopImpersonating(v29);
  }
  if ( CSession::IsBoundToConsole(v2[2]) && v6 )
  {
    CSession::AsyncTurnOffMonitor((PTP_WORK *)v2[2]);
    *((_DWORD *)v2[2] + 56) = 1;
  }
  return WlStateMachineSetSignal(0, 0LL);
}
