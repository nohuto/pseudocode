/*
 * XREFs of ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022440
 * Callers:
 *     <none>
 * Callees:
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140007D80 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x14000A618 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     WluiWaitForLockScreenDismiss @ 0x14000A6A0 (WluiWaitForLockScreenDismiss.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140011C20 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WluiReleaseContext @ 0x140012D18 (WluiReleaseContext.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     WluiInformLogonUI @ 0x1400134C0 (WluiInformLogonUI.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013710 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400143FC (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x1400220C0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140025BFC (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140027C7C (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400343BC (-WinLogonBootShell@@YAKH@Z.c)
 *     ??$WluiDisplayWelcome@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140037530 (--$WluiDisplayWelcome@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QE.c)
 *     ??$WluiDisplayWelcome_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x1400386CC (--$WluiDisplayWelcome_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x14003974C (-SuspendComputer@@YAKHHHH@Z.c)
 *     WluiDisplayWelcome @ 0x14003A1A8 (WluiDisplayWelcome.c)
 *     IsLoadLocalFontsPresent @ 0x14003DE0C (IsLoadLocalFontsPresent.c)
 *     ?ShouldAutoLogonCandidateUser@CandidateAccountManagerPolicy@@SAHXZ @ 0x140040250 (-ShouldAutoLogonCandidateUser@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14006CDA0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x140086FBC (--$Write@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ @ 0x140087200 (-UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ.c)
 *     ?UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ @ 0x140087298 (-UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@KKKK@Z @ 0x140087330 (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@KKKK@Z.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400895DC (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 */

__int64 __fastcall WLGeneric_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // r14
  unsigned __int64 v2; // rsi
  int v3; // r15d
  CUser *v4; // rcx
  _DWORD *v5; // rax
  __int64 v6; // rdx
  int v7; // edx
  unsigned int v8; // eax
  unsigned int v9; // esi
  unsigned int v10; // edx
  unsigned __int128 v11; // rax
  int v12; // ecx
  __int64 v13; // rsi
  char v14; // r8
  int v15; // ecx
  int v16; // r8d
  int v17; // r9d
  __int64 v18; // rcx
  int v19; // esi
  CUser *v20; // rcx
  __int64 v21; // rdx
  int v22; // r15d
  unsigned int v23; // esi
  __int64 v24; // rdx
  unsigned int v25; // esi
  unsigned int v26; // esi
  DWORD pcbData; // [rsp+40h] [rbp-68h] BYREF
  int v29; // [rsp+44h] [rbp-64h] BYREF
  int v30; // [rsp+48h] [rbp-60h] BYREF
  ULONGLONG TickCount64; // [rsp+50h] [rbp-58h] BYREF
  __int64 v32; // [rsp+58h] [rbp-50h] BYREF
  struct _GUID v33; // [rsp+60h] [rbp-48h] BYREF
  struct _StateMachineCallContext *v34; // [rsp+B0h] [rbp+8h] BYREF
  int pvData; // [rsp+B8h] [rbp+10h] BYREF
  unsigned int v36; // [rsp+C0h] [rbp+18h] BYREF
  int v37; // [rsp+C8h] [rbp+20h] BYREF

  v34 = a1;
  v1 = *((_QWORD *)a1 + 1);
  LOBYTE(v2) = 0;
  v3 = 0;
  WLEventWrite(&WLEvt_DisplayWelcomeScreen_Start);
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = *(_DWORD **)(v1 + 16);
  if ( v5[60] )
  {
    if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 1) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v4 + 2), 31LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnSpecialHiberbootSession", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v1 + 16) + 296LL), 0xFFFFFFFF);
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnSpecialHiberbootSession", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
    }
  }
  else if ( v5[62] )
  {
    if ( v5[64] )
    {
      v6 = *(_QWORD *)(v1 + 16);
      if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 1) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v4 + 2), 33LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
        v6 = *(_QWORD *)(v1 + 16);
      }
      *(_DWORD *)(v6 + 248) = 0;
      LOBYTE(v6) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::GetImpl'::`2'::impl,
        v6);
      GetSwitchUserCredentials((struct _WLSM_GLOBAL_CONTEXT *)v1, 0LL);
      WinlogonProvider::UserSwitchReturnedToWelcomeLockscreen();
    }
    else
    {
      if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 1) != 0 && *((_BYTE *)v4 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v4 + 2), 34LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
      RecordBlackboxInfo(L"UserSwitchRecievedLsmEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v1 + 16) + 296LL), 0xFFFFFFFF);
      RecordBlackboxInfo(L"UserSwitchRecievedLsmEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
      }
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 256LL) = 1;
      WinlogonProvider::UserSwitchRecievedLsmEvent();
    }
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0) )
  {
    CSession::SwitchDesktop(*(_QWORD *)(v1 + 16), 2u, 0LL, 0, 0);
    SuspendComputer(1, v7, 1, 0);
    *(_DWORD *)(*(_QWORD *)(v1 + 16) + 240LL) = 0;
    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
    {
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Start, 0);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
      }
      if ( !(unsigned int)UpdatePerUserSystemParameters(0LL)
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
      }
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Stop, 0);
    }
    v3 = 1;
    CallCheckForHiberbootRpc(1u);
    *(_DWORD *)(*(_QWORD *)(v1 + 16) + 224LL) = 0;
    v8 = WinLogonBootShell(1);
    v9 = v8;
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids, v8);
      }
      v10 = 39;
      if ( v9 == 641 )
        v10 = 43;
      InternalInitiateShutdown(0, v10, 0x80020000, 0LL, 1);
    }
    RegDeleteKeyExW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\AutoLogonChecked",
      0,
      0);
    LOBYTE(v2) = 0;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 172LL) && (g_Diagnostics_Status & 1) == 0 )
  {
    v33.Data1 = 1729382729;
    *(_DWORD *)&v33.Data2 = 1213813042;
    *(_DWORD *)v33.Data4 = 933705344;
    *(_DWORD *)&v33.Data4[4] = -668649292;
    pcbData = 4;
    LODWORD(v11) = RegGetValueW(
                     HKEY_LOCAL_MACHINE,
                     L"System\\CurrentControlSet\\Services\\RdyBoost\\Diagnostics",
                     L"ReadyBootTrainingCountSinceLastServicing",
                     0x18u,
                     0LL,
                     &pvData,
                     &pcbData);
    v12 = pvData;
    if ( (_DWORD)v11 )
      v12 = 0;
    pvData = v12;
    if ( v12 && (int)RtlQueryResourcePolicy(2LL, 0LL, &v29, 4LL) >= 0 && v29 == 10 )
    {
      v13 = MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0];
      v14 = PfRpcSyncPrefetchforBoot(MEMORY[0x7FFE03B0], 2147353520LL, 2147352584LL);
      LOBYTE(v12) = MEMORY[0x7FFE03B0];
      v11 = (unsigned __int64)(MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0] - v13) * (unsigned __int128)0x346DC5D63886594BuLL;
      v2 = (MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0] - v13) / 0x2710uLL;
    }
    else
    {
      v14 = 50;
    }
    WLEventWriteStartStopScenario(
      v12,
      *((const struct _EVENT_DESCRIPTOR **)&v11 + 1),
      &v33,
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
      pvData,
      v14,
      v2);
    if ( (unsigned int)dword_1400C6190 > 5 && tlgKeywordOn((__int64)&dword_1400C6190, 0x400000000000LL) )
    {
      TickCount64 = GetTickCount64();
      v32 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v15,
        (unsigned int)&unk_1400AF059,
        v16,
        v17,
        (__int64)&v32,
        (__int64)&TickCount64);
    }
    g_Diagnostics_Status |= 1u;
  }
  if ( v3 )
    WluiInformLogonUI(2, 1, 0);
  WluiReleaseContext();
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v1);
  v37 = 0;
  v18 = *(_QWORD *)(v1 + 16);
  v19 = *(_DWORD *)(v18 + 304) != 0 ? 4 : 0;
  if ( g_dwCreateSessionRet == 1641 )
  {
    WlDisplayStatusByResourceId(0x4B5u, 7u, 0x10u, 0LL);
    return 0LL;
  }
  *(_DWORD *)(v18 + 228) = *((_DWORD *)v34 + 16) == 24;
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 248LL) )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_107;
    }
    v21 = 39LL;
LABEL_73:
    WPP_SF_(*((_QWORD *)v20 + 2), v21, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
LABEL_107:
    LODWORD(v34) = WlStateMachineSetSignal(0x29u, 0LL);
    return 0LL;
  }
  if ( (unsigned int)CandidateAccountManagerPolicy::ShouldAutoLogonCandidateUser() && dword_1400C89C0 )
  {
    dword_1400C89C0 = 0;
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_107;
    }
    v21 = 40LL;
    goto LABEL_73;
  }
  v22 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( v22 )
  {
    v19 |= 1u;
    v36 = v19;
  }
  v23 = v19 | 0x10;
  v36 = v23;
  if ( !g_fLaunchedFirstLogonAnimation
    && (v22 || !(unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v1, 0)) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
    }
    RecordBlackboxInfo(L"WluiDisplayWelcome", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    v25 = WluiDisplayWelcome(v23, v24, &v37);
    LODWORD(v34) = v25;
    RecordBlackboxInfo(L"WluiDisplayWelcome", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    v30 = 0;
    WinlogonProvider::WluiDisplayWelcome<enum LockScreenType,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      &v30,
      &v36,
      &v34);
    if ( v25 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids, v25);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
      }
      RecordBlackboxInfo(L"WluiDisplayWelcome_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      v26 = WluiWaitForLockScreenDismiss(0LL);
      LODWORD(v34) = v26;
      RecordBlackboxInfo(L"WluiDisplayWelcome_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      if ( v26
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids, v26);
      }
      WinlogonProvider::WluiDisplayWelcome_WaitForDismiss<unsigned long &>(&v34);
    }
  }
  if ( g_fLaunchedFirstLogonAnimation || !v22 || v37 )
    goto LABEL_107;
  return 0LL;
}
