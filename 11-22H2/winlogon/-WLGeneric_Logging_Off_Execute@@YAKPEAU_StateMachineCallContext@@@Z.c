/*
 * XREFs of ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBootToCloudModeAndSharedPCMode@CloudPCHelpers@@YA_NXZ @ 0x1400028D4 (-IsBootToCloudModeAndSharedPCMode@CloudPCHelpers@@YA_NXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC30 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x140011290 (-IsHiberboot@@YAHK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140011320 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140016900 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001FEE8 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FF8C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ @ 0x14002B040 (-GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x14002F8F4 (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAA_NXZ @ 0x14002F980 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@det.c)
 *     WlSecureDesktopiShutdown @ 0x140033F64 (WlSecureDesktopiShutdown.c)
 *     ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140037F88 (-WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z @ 0x140039BA0 (-WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140040938 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x140040D30 (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x140041240 (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 *     IsThemesOnLogoffPresent @ 0x1400433F8 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x140043F28 (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x140043F7C (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140044F90 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x140045050 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x1400459F8 (IsDwmpStartWinlogonMouseThreadPresent.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall WLGeneric_Logging_Off_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // rsi
  __int64 v3; // rbx
  unsigned int v4; // r14d
  __int64 v5; // rbx
  HKEY v6; // rcx
  unsigned int v7; // eax
  int v8; // eax
  unsigned int v9; // eax
  __int64 v10; // r9
  int v11; // r15d
  DWORD v12; // ebx
  DWORD LastError; // eax
  void *v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdi
  unsigned int v21; // eax
  CUser *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  CloudPCHelpers *v25; // rcx
  char IsBootToCloudModeAndSharedPCMode; // al
  __int64 v27; // rdx
  CUser *v28; // rcx
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned __int8 v31; // dl
  unsigned int v32; // ebx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  void (__fastcall ***v37)(_QWORD, __int64); // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  unsigned int v42; // eax
  int v44; // [rsp+80h] [rbp+8h] BYREF
  __int64 v45; // [rsp+88h] [rbp+10h] BYREF
  int v46; // [rsp+90h] [rbp+18h] BYREF
  int v47; // [rsp+94h] [rbp+1Ch]

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
  }
  v45 = 0LL;
  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v3 = *(_QWORD *)v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 104);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  hToken = 0LL;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  CUser::GenerateLogoffInitiatedAudit(*((CUser **)v2 + 4));
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
  }
  v5 = *((_QWORD *)v2 + 4);
  v6 = *(HKEY *)(v5 + 224);
  if ( v6 )
  {
    RegCloseKey(v6);
    *(_QWORD *)(v5 + 224) = 0LL;
  }
  UnlockWindowStation(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL));
  LockWindowStation(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL));
  v7 = WlAccessibilityOnLogoff(v2);
  if ( v7
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids, v7);
  }
  v8 = WlSecureDesktopiShutdown();
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        25LL,
        &WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids,
        (unsigned int)v8);
    }
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
  }
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v9 = UMgrInformUserLogoff(*(_QWORD *)(*((_QWORD *)v2 + 4) + 136LL));
    v10 = v9;
    if ( (v9 & 0x1FFF0000) == 0x70000 )
      v10 = (unsigned __int16)v9;
    if ( (_DWORD)v10
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids, v10);
    }
  }
  SetWindowStationUser(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL), &v45, 0LL, 0LL);
  v11 = IsHiberboot(v4);
  v12 = 0;
  if ( !ImpersonateLoggedOnUser(*(HANDLE *)(*((_QWORD *)v2 + 4) + 136LL)) )
  {
    LastError = GetLastError();
    v12 = LastError;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, LastError);
    }
  }
  if ( !v12 )
  {
    v14 = *(void **)(*((_QWORD *)v2 + 4) + 464LL);
    if ( v14
      && WaitForSingleObject(v14, 0x1Eu) == 258
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 175LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
    v15 = WNetClearConnections(0LL);
    if ( v15
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids, v15);
    }
    if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
      }
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Start);
      DwmpNotifyUserLogoff();
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Stop);
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent(v17, v16, v18, v19) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnLogoff_Start);
      ThemesOnLogoff();
      WLEventWrite(&WLEvt_ThemesOnLogoff_Stop);
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
    }
    v44 = 0;
    v20 = *(_QWORD *)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v20 + 16));
    if ( !*(_QWORD *)(v20 + 192) )
      SetLastError(0);
    v21 = InternalNotifyExecute(*(_QWORD *)(v20 + 192), 3LL, &v44);
    if ( v21 )
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids, v21);
      }
    }
    CUser::StopImpersonating(v22);
  }
  if ( (v4 & 2) != 0 )
  {
    v23 = 8LL;
    v24 = 1008LL;
    if ( (v4 & 0x1000000) == 0 )
      v24 = 1205LL;
  }
  else if ( (v4 & 9) != 0 || v11 )
  {
    v24 = 1204LL;
    v23 = 7LL;
  }
  else
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl) )
      IsBootToCloudModeAndSharedPCMode = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v25);
    else
      IsBootToCloudModeAndSharedPCMode = CloudPCHelpers::IsBootToCloudModeAndSharedPCMode(v25);
    v24 = 1003LL;
    if ( IsBootToCloudModeAndSharedPCMode )
      v24 = 7100LL;
    v23 = 5LL;
  }
  WlDisplayStatusByResourceId(v24, v23, 16LL, *((_QWORD *)v2 + 4));
  if ( (v4 & 0x4000000) != 0 )
  {
    if ( (unsigned __int8)IsConfigureUserArsoPresent(v28, v27) )
    {
      v29 = ConfigureUserArso(*(_QWORD *)(*((_QWORD *)v2 + 4) + 160LL));
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids, v29);
      }
    }
  }
  if ( (v4 & 0x20000) == 0 && (v4 & 0xB) != 0 )
  {
    v30 = LogoffFlagsToShutdownFlags(v4) | 0x23;
    if ( (v4 & 0x2000) != 0 )
      v30 |= 0x80000000;
    v32 = InternalInitiateShutdown(0, v30, 0x500FFu, 0LL, 0);
    if ( v32 || (unsigned int)CallCheckForHiberbootRpc(0, v31) )
    {
      v4 &= 0xFFFFFFF4;
      CGlobalStore::SetLogoffFlags(*(CGlobalStore **)v2, v4);
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids, v32);
      }
    }
  }
  if ( (unsigned __int8)IsWinLogonExtPresent(v28, v27) && ((v4 & 0xB) == 0 || v11) )
  {
    v33 = *((_QWORD *)v2 + 4);
    v46 = *(_DWORD *)(v33 + 128);
    v47 = *(_DWORD *)(v33 + 132);
    NotifyInteractiveSessionLogoff(&v46);
  }
  if ( qword_1400E25B8 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        91LL,
        &WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids,
        *(unsigned int *)(*((_QWORD *)v2 + 2) + 88LL));
    }
    WinSqmEndSession(qword_1400E25B0);
    qword_1400E25B0 = 0LL;
  }
  WLEventWriteWinSqmUserSessionChange(
    &WLEvt_WinSqmUserLogoff,
    *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL),
    *(void **)(*((_QWORD *)v2 + 4) + 160LL));
  v37 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)v2 + 4);
  if ( v37 )
    (**v37)(v37, 1LL);
  *((_QWORD *)v2 + 4) = 0LL;
  if ( (unsigned __int8)IsCamCleanupDisardedCandidateAccountsPresent(v37, v34, v35, v36) )
  {
    v42 = CamCleanupDisardedCandidateAccounts(v39, v38, v40, v41);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids, v42);
    }
  }
  UpdatePerUserSystemParameters(0LL);
  return WlStateMachineSetSignal(0LL, 0LL);
}
