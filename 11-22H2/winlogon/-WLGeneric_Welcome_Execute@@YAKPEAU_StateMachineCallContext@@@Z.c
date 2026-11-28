/*
 * XREFs of ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010670
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400091FC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ??$WluiDisplayWelcome@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x14000C620 (--$WluiDisplayWelcome@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QE.c)
 *     ??$WluiDisplayWelcome_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14000C79C (--$WluiDisplayWelcome_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC30 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400110F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140011320 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013BB0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WluiReleaseContext @ 0x14001FF14 (WluiReleaseContext.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FF8C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WluiInformLogonUI @ 0x140020560 (WluiInformLogonUI.c)
 *     WluiWaitForLockScreenDismiss @ 0x140020664 (WluiWaitForLockScreenDismiss.c)
 *     WluiDisplayWelcome @ 0x140022A68 (WluiDisplayWelcome.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140027E54 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140035EB0 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003D490 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140040938 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140040BF8 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x140040DC8 (-SuspendComputer@@YAKHHHH@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x140041D88 (-WinLogonBootShell@@YAKH@Z.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     IsLoadLocalFontsPresent @ 0x1400449C8 (IsLoadLocalFontsPresent.c)
 *     WLGetTSActivityId @ 0x140045F94 (WLGetTSActivityId.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140083FEC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_.c)
 *     ?UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ @ 0x14009DA80 (-UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ.c)
 *     ?UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ @ 0x14009DB2C (-UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14009FD18 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 */

__int64 __fastcall WLGeneric_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  int v3; // esi
  __int64 v4; // rdx
  CUser *v5; // rcx
  _DWORD *v6; // rax
  int v7; // edx
  unsigned __int8 v8; // dl
  unsigned int v9; // eax
  unsigned int v10; // edi
  unsigned int v11; // edx
  LSTATUS ValueW; // eax
  int v13; // ecx
  unsigned __int64 v14; // rdi
  __int64 v15; // rdi
  int v16; // r9d
  __int64 v17; // rcx
  int v18; // edi
  CUser *v19; // rcx
  __int64 v20; // rdx
  int v21; // esi
  unsigned int v22; // edi
  __int64 v23; // rdx
  unsigned int v24; // edi
  unsigned int v25; // edi
  int v27; // [rsp+40h] [rbp-148h] BYREF
  _DWORD pvData[3]; // [rsp+44h] [rbp-144h] BYREF
  GUID v29; // [rsp+50h] [rbp-138h] BYREF
  unsigned int v30; // [rsp+60h] [rbp-128h] BYREF
  int v31; // [rsp+64h] [rbp-124h] BYREF
  unsigned int v32; // [rsp+68h] [rbp-120h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp-118h] BYREF
  int v34; // [rsp+74h] [rbp-114h] BYREF
  int v35; // [rsp+78h] [rbp-110h] BYREF
  int v36; // [rsp+80h] [rbp-108h] BYREF
  int v37; // [rsp+88h] [rbp-100h] BYREF
  char v38[8]; // [rsp+90h] [rbp-F8h] BYREF
  ULONGLONG TickCount64; // [rsp+98h] [rbp-F0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-E8h] BYREF
  GUID ActivityId; // [rsp+B0h] [rbp-D8h] BYREF
  GUID v42; // [rsp+C0h] [rbp-C8h] BYREF
  _QWORD v43[8]; // [rsp+D0h] [rbp-B8h] BYREF
  PVOID v44; // [rsp+110h] [rbp-78h] BYREF
  int v45; // [rsp+118h] [rbp-70h]
  int v46; // [rsp+11Ch] [rbp-6Ch]
  void *v47; // [rsp+120h] [rbp-68h]
  int v48; // [rsp+128h] [rbp-60h]
  int v49; // [rsp+12Ch] [rbp-5Ch]
  GUID *v50; // [rsp+130h] [rbp-58h]
  __int64 v51; // [rsp+138h] [rbp-50h]
  ULONGLONG *p_TickCount64; // [rsp+140h] [rbp-48h]
  __int64 v53; // [rsp+148h] [rbp-40h]

  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  WLEventWrite(&WLEvt_DisplayWelcomeScreen_Start);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *(_DWORD **)(v2 + 16);
  if ( v6[60] )
  {
    if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v5 + 2), 31LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnSpecialHiberbootSession", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v2 + 16) + 296LL), 0xFFFFFFFF);
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnSpecialHiberbootSession", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
    }
  }
  else if ( v6[62] )
  {
    if ( v6[64] )
    {
      if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v5 + 2), 33LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
      *(_DWORD *)(*(_QWORD *)(v2 + 16) + 248LL) = 0;
      LOBYTE(v4) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::GetImpl'::`2'::impl,
        v4);
      GetSwitchUserCredentials((struct _WLSM_GLOBAL_CONTEXT *)v2, 0LL);
      WinlogonProvider::UserSwitchReturnedToWelcomeLockscreen();
    }
    else
    {
      if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v5 + 2), 34LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
      RecordBlackboxInfo(L"UserSwitchRecievedLsmEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v2 + 16) + 296LL), 0xFFFFFFFF);
      RecordBlackboxInfo(L"UserSwitchRecievedLsmEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
      }
      *(_DWORD *)(*(_QWORD *)(v2 + 16) + 256LL) = 1;
      WinlogonProvider::UserSwitchRecievedLsmEvent();
    }
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0, v4) )
  {
    CSession::SwitchDesktop(*(_QWORD *)(v2 + 16), 2LL, 0LL, 0LL, 0);
    SuspendComputer(1, v7, 1, 0);
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 240LL) = 0;
    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
    {
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Start, 0);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
      }
      if ( !(unsigned int)UpdatePerUserSystemParameters(0LL)
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
      }
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Stop, 0);
    }
    v3 = 1;
    CallCheckForHiberbootRpc(1u, v8);
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 224LL) = 0;
    v9 = WinLogonBootShell(1);
    v10 = v9;
    if ( v9 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids, v9);
      }
      v11 = 39;
      if ( v10 == 641 )
        v11 = 43;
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
    *(_QWORD *)&v29.Data1 = 0x4859513267144949LL;
    *(_QWORD *)v29.Data4 = 0xD82538B437A73680uLL;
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
      v13 = 0;
    pvData[0] = v13;
    LODWORD(v14) = 0;
    if ( v13 && (int)RtlQueryResourcePolicy(2LL, 0LL, &v34, 4LL) >= 0 && v34 == 10 )
    {
      v15 = MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0];
      v16 = PfRpcSyncPrefetchforBoot();
      v14 = (MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0] - v15) / 0x2710uLL;
    }
    else
    {
      v16 = 50;
    }
    v36 = pvData[0];
    v35 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
    v32 = v14;
    v37 = v16;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_SystemBootScenario_Stop) )
    {
      v43[0] = &v35;
      v43[1] = 4LL;
      v43[2] = &v36;
      v43[3] = 4LL;
      v43[4] = &v37;
      v43[5] = 4LL;
      v43[6] = &v32;
      v43[7] = 4LL;
      ActivityId = v29;
      EtwEventActivityIdControl(2u, &ActivityId);
      EtwEventWriteEndScenario(g_TraceRegHandle, &WLDiagEvt_SystemBootScenario_Stop, 4u, (PEVENT_DATA_DESCRIPTOR)v43);
    }
    WLGetTSActivityId(&v42);
    if ( (unsigned int)dword_1400DD788 > 5
      && (qword_1400DD798 & 0x400000000000LL) != 0
      && (qword_1400DD7A0 & 0x400000000000LL) == qword_1400DD7A0 )
    {
      TickCount64 = GetTickCount64();
      *(_QWORD *)&v29.Data1 = 0x1000000LL;
      p_TickCount64 = &TickCount64;
      v53 = 8LL;
      v50 = &v29;
      v51 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      v44 = EventInformation;
      v45 = *(unsigned __int16 *)EventInformation;
      v46 = 2;
      v47 = &unk_1400C5E86;
      v48 = 50;
      v49 = 1;
      v32 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, &v42, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v44);
    }
    g_Diagnostics_Status |= 1u;
  }
  if ( v3 )
    WluiInformLogonUI(2LL, 1LL, 0LL);
  WluiReleaseContext();
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v2);
  v31 = 0;
  v17 = *(_QWORD *)(v2 + 16);
  v18 = *(_DWORD *)(v17 + 304) != 0 ? 4 : 0;
  if ( g_dwCreateSessionRet == 1641 )
  {
    WlDisplayStatusByResourceId(1205LL, 7LL, 16LL, 0LL);
    return 0LL;
  }
  *(_DWORD *)(v17 + 228) = *((_DWORD *)a1 + 16) == 24;
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 248LL) )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_111;
    }
    v20 = 39LL;
LABEL_77:
    WPP_SF_(*((_QWORD *)v19 + 2), v20, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
LABEL_111:
    v27 = WlStateMachineSetSignal(41LL, 0LL);
    return 0LL;
  }
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() && dword_1400DF9D8 )
  {
    dword_1400DF9D8 = 0;
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_111;
    }
    v20 = 40LL;
    goto LABEL_77;
  }
  v21 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( v21 )
  {
    v18 |= 1u;
    v30 = v18;
  }
  v22 = v18 | 0x10;
  v30 = v22;
  if ( g_fLaunchedFirstLogonAnimation )
    goto LABEL_111;
  if ( v21 || !(unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 0) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
    }
    RecordBlackboxInfo(L"WluiDisplayWelcome", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    v24 = WluiDisplayWelcome(v22, v23, &v31);
    v27 = v24;
    RecordBlackboxInfo(L"WluiDisplayWelcome", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    *(_DWORD *)v38 = 0;
    WinlogonProvider::WluiDisplayWelcome<enum LockScreenType,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      v38,
      &v30,
      &v27);
    if ( v24 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids, v24);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
      }
      RecordBlackboxInfo(L"WluiDisplayWelcome_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      v25 = WluiWaitForLockScreenDismiss(0LL);
      v27 = v25;
      RecordBlackboxInfo(L"WluiDisplayWelcome_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( v25
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids, v25);
      }
      WinlogonProvider::WluiDisplayWelcome_WaitForDismiss<unsigned long &>(&v27);
    }
  }
  if ( g_fLaunchedFirstLogonAnimation || !v21 || v31 )
    goto LABEL_111;
  return 0LL;
}
