/*
 * XREFs of ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAA_NXZ
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?IsBootToCloudModeAndSharedPCMode@CloudPCHelpers@@YA_NXZ
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsHiberboot@@YAHK@Z
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     IsCamCleanupDisardedCandidateAccountsPresent
 *     IsConfigureUserArsoPresent
 *     IsDwmpStartWinlogonMouseThreadPresent
 *     IsThemesOnLogoffPresent
 *     IsUMgrLaunchShellInfrastructureHostPresent
 *     IsWinLogonExtPresent
 *     WlSecureDesktopiShutdown
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_d
 *     WPP_SF_l
 */

__int64 __fastcall WLGeneric_Logging_Off_Execute(struct _StateMachineCallContext *a1)
{
  HANDLE **v2; // rsi
  HANDLE *v3; // rbx
  int v4; // r14d
  HANDLE *v5; // rbx
  HKEY v6; // rcx
  int v7; // eax
  int v8; // eax
  int v9; // r9d
  int v10; // r15d
  DWORD v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  DWORD LastError; // eax
  HANDLE v16; // rcx
  int v17; // eax
  HANDLE *v18; // rdi
  int v19; // eax
  CUser *v20; // rcx
  int v21; // edx
  unsigned __int16 v22; // cx
  __int64 v23; // rdx
  CloudPCHelpers *v24; // rcx
  __int64 v25; // r8
  int *v26; // r9
  char IsBootToCloudModeAndSharedPCMode; // al
  int v28; // eax
  DWORD v29; // eax
  int v30; // ebx
  HANDLE *v31; // rcx
  HANDLE *v32; // rcx
  int v33; // eax
  int v35; // [rsp+80h] [rbp+8h] BYREF
  _LUID UserLogonId; // [rsp+88h] [rbp+10h] BYREF
  int v37; // [rsp+90h] [rbp+18h] BYREF
  int v38; // [rsp+94h] [rbp+1Ch]

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
  }
  UserLogonId = 0LL;
  v2 = (HANDLE **)*((_QWORD *)a1 + 1);
  v3 = *v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*v2 + 2));
  v4 = *((_DWORD *)v3 + 26);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 2));
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  hToken = 0LL;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  CUser::GenerateLogoffInitiatedAudit((CUser *)v2[4]);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
  }
  v5 = v2[4];
  v6 = (HKEY)v5[28];
  if ( v6 )
  {
    RegCloseKey(v6);
    v5[28] = 0LL;
  }
  UnlockWindowStation((__int64)v2[2][12]);
  LockWindowStation((__int64)v2[2][12]);
  v7 = WlAccessibilityOnLogoff(v2);
  if ( v7
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids, v7);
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
        0x19u,
        (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids,
        v8);
    }
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
  }
  if ( IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v9 = UMgrInformUserLogoff((__int64)v2[4][17]);
    if ( (v9 & 0x1FFF0000) == 0x70000 )
    {
      v9 = (unsigned __int16)v9;
    }
    if ( v9
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids,
        v9);
    }
  }
  SetWindowStationUser((HWINSTA)v2[2][12], &UserLogonId, 0LL, 0);
  v10 = IsHiberboot(v4);
  v11 = 0;
  if ( !ImpersonateLoggedOnUser(v2[4][17]) )
  {
    LastError = GetLastError();
    v11 = LastError;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
        LastError);
    }
  }
  if ( !v11 )
  {
    v16 = v2[4][58];
    if ( v16
      && WaitForSingleObject(v16, 0x1Eu) == 258
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAFu, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
    v17 = WNetClearConnections(0LL);
    if ( v17
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids,
        v17);
    }
    if ( IsDwmpStartWinlogonMouseThreadPresent() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
      }
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Start);
      DwmpNotifyUserLogoff();
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Stop);
    }
    if ( IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnLogoff_Start);
      ThemesOnLogoff();
      WLEventWrite(&WLEvt_ThemesOnLogoff_Stop);
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
    }
    v35 = 0;
    v18 = *v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*v2 + 2));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v18 + 2));
    if ( !v18[24] )
    {
      SetLastError(0);
    }
    v19 = InternalNotifyExecute(
            (__int64)v18[24],
            3u,
            &v35,
            (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
            0LL,
            0LL);
    if ( v19 )
    {
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids,
          v19);
      }
    }
    CUser::StopImpersonating(v20);
  }
  if ( (v4 & 2) != 0 )
  {
    v21 = 8;
    v22 = 1008;
    if ( (v4 & 0x1000000) == 0 )
    {
      v22 = 1205;
    }
  }
  else if ( (v4 & 9) != 0 || v10 )
  {
    v22 = 1204;
    v21 = 7;
  }
  else
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::__private_IsEnabled(
                            `wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
                            v12,
                            v13,
                            v14) )
    {
      IsBootToCloudModeAndSharedPCMode = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v24, v23, v25, v26);
    }
    else
    {
      IsBootToCloudModeAndSharedPCMode = CloudPCHelpers::IsBootToCloudModeAndSharedPCMode(v24);
    }
    v22 = 1003;
    if ( IsBootToCloudModeAndSharedPCMode )
    {
      v22 = 7100;
    }
    v21 = 5;
  }
  WlDisplayStatusByResourceId(v22, v21, 0x10u, v2[4]);
  if ( (v4 & 0x4000000) != 0 )
  {
    if ( IsConfigureUserArsoPresent() )
    {
      v28 = ConfigureUserArso((__int64)v2[4][20]);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x20u,
          (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids,
          v28);
      }
    }
  }
  if ( (v4 & 0x20000) == 0 && (v4 & 0xB) != 0 )
  {
    v29 = LogoffFlagsToShutdownFlags(v4) | 0x23;
    if ( (v4 & 0x2000) != 0 )
    {
      v29 |= 0x80000000;
    }
    v30 = InternalInitiateShutdown(0, v29, 0x500FFu, 0LL, 0);
    if ( v30 || (unsigned int)CallCheckForHiberbootRpc(0) )
    {
      v4 &= 0xFFFFFFF4;
      CGlobalStore::SetLogoffFlags((CGlobalStore *)*v2, v4);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x21u,
          (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids,
          v30);
      }
    }
  }
  if ( IsWinLogonExtPresent() && ((v4 & 0xB) == 0 || v10) )
  {
    v31 = v2[4];
    v37 = *((_DWORD *)v31 + 32);
    v38 = *((_DWORD *)v31 + 33);
    NotifyInteractiveSessionLogoff((__int64)&v37);
  }
  if ( qword_1400E35B8 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Bu,
        (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
        *((_DWORD *)v2[2] + 22));
    }
    WinSqmEndSession(qword_1400E35B0);
    qword_1400E35B0 = 0LL;
  }
  WLEventWriteWinSqmUserSessionChange(&WLEvt_WinSqmUserLogoff, *((_DWORD *)v2[2] + 22), v2[4][20]);
  v32 = v2[4];
  if ( v32 )
  {
    (*(void (__fastcall **)(HANDLE *, __int64))*v32)(v32, 1LL);
  }
  v2[4] = 0LL;
  if ( IsCamCleanupDisardedCandidateAccountsPresent() )
  {
    v33 = CamCleanupDisardedCandidateAccounts();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids,
        v33);
    }
  }
  UpdatePerUserSystemParameters(0LL);
  return WlStateMachineSetSignal(0, 0LL);
}
