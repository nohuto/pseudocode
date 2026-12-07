/*
 * XREFs of ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WluiDisplayWelcome@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z
 *     ??$WluiDisplayWelcome_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SuspendComputer@@YAKHHHH@Z
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ
 *     ?UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ
 *     ?WinLogonBootShell@@YAKH@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     IsLoadLocalFontsPresent
 *     WLGetTSActivityId
 *     WluiDisplayWelcome
 *     WluiInformLogonUI
 *     WluiReleaseContext
 *     WluiWaitForLockScreenDismiss
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_l
 */

__int64 __fastcall WLGeneric_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  int v3; // esi
  __int64 v4; // r8
  int *v5; // r9
  CUser *v6; // rcx
  _DWORD *v7; // rax
  __int64 v8; // rdx
  int v9; // eax
  int v10; // edi
  DWORD v11; // edx
  LSTATUS ValueW; // eax
  int v13; // ecx
  int v14; // r9d
  __int64 v15; // rcx
  int v16; // edi
  CUser *v17; // rcx
  unsigned __int16 v18; // dx
  int v19; // esi
  int v20; // edi
  __int64 v21; // rdx
  int v22; // edi
  int v23; // edi
  int v25; // [rsp+40h] [rbp-148h] BYREF
  int pvData[3]; // [rsp+44h] [rbp-144h] BYREF
  GUID v27; // [rsp+50h] [rbp-138h] BYREF
  int v28; // [rsp+60h] [rbp-128h] BYREF
  int v29; // [rsp+64h] [rbp-124h] BYREF
  unsigned int v30; // [rsp+68h] [rbp-120h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp-118h] BYREF
  int v32; // [rsp+74h] [rbp-114h] BYREF
  int v33; // [rsp+78h] [rbp-110h] BYREF
  int v34; // [rsp+80h] [rbp-108h] BYREF
  int v35; // [rsp+88h] [rbp-100h] BYREF
  int v36; // [rsp+90h] [rbp-F8h] BYREF
  ULONGLONG TickCount64; // [rsp+98h] [rbp-F0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-E8h] BYREF
  GUID ActivityId; // [rsp+B0h] [rbp-D8h] BYREF
  GUID v40; // [rsp+C0h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+D0h] [rbp-B8h] BYREF
  int *v42; // [rsp+E0h] [rbp-A8h]
  __int64 v43; // [rsp+E8h] [rbp-A0h]
  int *v44; // [rsp+F0h] [rbp-98h]
  __int64 v45; // [rsp+F8h] [rbp-90h]
  unsigned int *v46; // [rsp+100h] [rbp-88h]
  __int64 v47; // [rsp+108h] [rbp-80h]
  _EVENT_DATA_DESCRIPTOR v48; // [rsp+110h] [rbp-78h] BYREF
  void *v49; // [rsp+120h] [rbp-68h]
  int v50; // [rsp+128h] [rbp-60h]
  int v51; // [rsp+12Ch] [rbp-5Ch]
  GUID *v52; // [rsp+130h] [rbp-58h]
  __int64 v53; // [rsp+138h] [rbp-50h]
  ULONGLONG *p_TickCount64; // [rsp+140h] [rbp-48h]
  __int64 v55; // [rsp+148h] [rbp-40h]

  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  WLEventWrite(&WLEvt_DisplayWelcomeScreen_Start);
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
    v6 = WPP_GLOBAL_Control;
  }
  v7 = *(_DWORD **)(v2 + 16);
  if ( v7[60] )
  {
    if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 1) != 0 && *((_BYTE *)v6 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v6 + 2), 0x1Fu, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
    }
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnSpecialHiberbootSession", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v2 + 16) + 296LL), 0xFFFFFFFF);
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnSpecialHiberbootSession", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
    }
  }
  else if ( v7[62] )
  {
    if ( v7[64] )
    {
      if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 1) != 0 && *((_BYTE *)v6 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v6 + 2), 0x21u, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
      }
      *(_DWORD *)(*(_QWORD *)(v2 + 16) + 248LL) = 0;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::GetImpl'::`2'::impl,
        1u,
        v4,
        v5);
      GetSwitchUserCredentials((struct _WLSM_GLOBAL_CONTEXT *)v2, 0LL);
      WinlogonProvider::UserSwitchReturnedToWelcomeLockscreen();
    }
    else
    {
      if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 1) != 0 && *((_BYTE *)v6 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v6 + 2), 0x22u, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
      }
      RecordBlackboxInfo(L"UserSwitchRecievedLsmEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v2 + 16) + 296LL), 0xFFFFFFFF);
      RecordBlackboxInfo(L"UserSwitchRecievedLsmEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
      }
      *(_DWORD *)(*(_QWORD *)(v2 + 16) + 256LL) = 1;
      WinlogonProvider::UserSwitchRecievedLsmEvent();
    }
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0) )
  {
    CSession::SwitchDesktop(*(_QWORD *)(v2 + 16), 2u, 0LL, 0, 0);
    SuspendComputer(1, v8, 1, 0);
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 240LL) = 0;
    if ( IsLoadLocalFontsPresent() )
    {
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Start, 0);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
      }
      if ( !(unsigned int)UpdatePerUserSystemParameters(0LL)
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
      }
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Stop, 0);
    }
    v3 = 1;
    CallCheckForHiberbootRpc(1u);
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 224LL) = 0;
    v9 = WinLogonBootShell(1);
    v10 = v9;
    if ( v9 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x26u,
          (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids,
          v9);
      }
      v11 = 39;
      if ( v10 == 641 )
      {
        v11 = 43;
      }
      InternalInitiateShutdown(0, v11, 0x80020000, 0LL, 1);
    }
    RegDeleteKeyExW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\AutoLogonChecked",
      0,
      0);
  }
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 172LL) && (g_Diagnostics_Status & 1) == 0 )
  {
    *(_QWORD *)&v27.Data1 = 0x4859513267144949LL;
    *(_QWORD *)v27.Data4 = 0xD82538B437A73680uLL;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"System\\CurrentControlSet\\Services\\RdyBoost\\Diagnostics",
               L"ReadyBootTrainingCountSinceLastServicing",
               0x18u,
               0LL,
               pvData,
               &pcbData);
    v13 = pvData[0];
    if ( ValueW )
    {
      v13 = 0;
    }
    pvData[0] = v13;
    if ( v13 && (int)RtlQueryResourcePolicy(2LL, 0LL, (__int64)&v32, 4LL) >= 0 && v32 == 10 )
    {
      v14 = PfRpcSyncPrefetchforBoot();
    }
    else
    {
      v14 = 50;
    }
    v34 = pvData[0];
    v33 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
    v30 = 0;
    v35 = v14;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_SystemBootScenario_Stop) )
    {
      UserData.Ptr = (ULONGLONG)&v33;
      *(_QWORD *)&UserData.Size = 4LL;
      v42 = &v34;
      v43 = 4LL;
      v44 = &v35;
      v45 = 4LL;
      v46 = &v30;
      v47 = 4LL;
      ActivityId = v27;
      EtwEventActivityIdControl(2u, &ActivityId);
      EtwEventWriteEndScenario(g_TraceRegHandle, &WLDiagEvt_SystemBootScenario_Stop, 4u, &UserData);
    }
    WLGetTSActivityId(&v40);
    if ( (unsigned int)dword_1400DE788 > 5
      && (qword_1400DE798 & 0x400000000000LL) != 0
      && (qword_1400DE7A0 & 0x400000000000LL) == qword_1400DE7A0 )
    {
      TickCount64 = GetTickCount64();
      *(_QWORD *)&v27.Data1 = 0x1000000LL;
      p_TickCount64 = &TickCount64;
      v55 = 8LL;
      v52 = &v27;
      v53 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      v48.Ptr = (ULONGLONG)EventInformation;
      v48.Size = *(unsigned __int16 *)EventInformation;
      v48.Reserved = 2;
      v49 = &unk_1400C6ED6;
      v50 = 50;
      v51 = 1;
      v30 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, &v40, 0LL, 4u, &v48);
    }
    g_Diagnostics_Status |= 1u;
  }
  if ( v3 )
  {
    WluiInformLogonUI(2, 1, 0);
  }
  WluiReleaseContext();
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v2);
  v29 = 0;
  v15 = *(_QWORD *)(v2 + 16);
  v16 = *(_DWORD *)(v15 + 304) != 0 ? 4 : 0;
  if ( g_dwCreateSessionRet == 1641 )
  {
    WlDisplayStatusByResourceId(0x4B5u, 7, 0x10u, 0LL);
    return 0LL;
  }
  *(_DWORD *)(v15 + 228) = *((_DWORD *)a1 + 16) == 24;
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 248LL) )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_111;
    }
    v18 = 39;
LABEL_77:
    WPP_SF_(*((_QWORD *)v17 + 2), v18, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
LABEL_111:
    v25 = WlStateMachineSetSignal(0x29u, 0LL);
    return 0LL;
  }
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() && dword_1400E09E0 )
  {
    dword_1400E09E0 = 0;
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_111;
    }
    v18 = 40;
    goto LABEL_77;
  }
  v19 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( v19 )
  {
    v16 |= 1u;
    v28 = v16;
  }
  v20 = v16 | 0x10;
  v28 = v20;
  if ( g_fLaunchedFirstLogonAnimation )
  {
    goto LABEL_111;
  }
  if ( v19 || !(unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 0) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
    }
    RecordBlackboxInfo(L"WluiDisplayWelcome", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    v22 = WluiDisplayWelcome(v20, v21, &v29);
    v25 = v22;
    RecordBlackboxInfo(L"WluiDisplayWelcome", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    v36 = 0;
    WinlogonProvider::WluiDisplayWelcome<enum LockScreenType,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      (char *)&v36,
      &v28,
      &v25);
    if ( v22 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Cu,
          (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids,
          v22);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
      }
      RecordBlackboxInfo(L"WluiDisplayWelcome_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      v23 = WluiWaitForLockScreenDismiss(0LL);
      v25 = v23;
      RecordBlackboxInfo(L"WluiDisplayWelcome_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( v23
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Bu,
          (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids,
          v23);
      }
      WinlogonProvider::WluiDisplayWelcome_WaitForDismiss<unsigned long &>(&v25);
    }
  }
  if ( g_fLaunchedFirstLogonAnimation || !v19 || v29 )
  {
    goto LABEL_111;
  }
  return 0LL;
}
