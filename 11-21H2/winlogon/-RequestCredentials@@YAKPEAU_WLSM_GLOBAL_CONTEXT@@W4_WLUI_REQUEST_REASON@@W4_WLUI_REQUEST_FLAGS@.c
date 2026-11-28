/*
 * XREFs of ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x1400325A8
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140031C50 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140007D80 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiRequestCredentials @ 0x14000A06C (WluiRequestCredentials.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ??$WluiRequestCredentials@AEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140032740 (--$WluiRequestCredentials@AEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProv.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140032FAC (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003E5AC (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14003EB00 (IsMinCredGetLogonTypePresent.c)
 *     memcpy_0 @ 0x14004063E (memcpy_0.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x14006742C (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14006CDA0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_.c)
 *     ??$WinStationGetRestrictedLogonInfo@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140087FD0 (--$WinStationGetRestrictedLogonInfo@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?FetchAutoLogonCredentials@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAGKPEAH1K1K@Z @ 0x140088814 (-FetchAutoLogonCredentials@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAGKPEAH1K1K@Z.c)
 *     ?FixGroupMembership@@YAKXZ @ 0x140088BD0 (-FixGroupMembership@@YAKXZ.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400895DC (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?IsBoundToCacheTerminal@@YA_NXZ @ 0x14008AA2C (-IsBoundToCacheTerminal@@YA_NXZ.c)
 *     ?WaitForBootshRunOnceComplete@@YAXXZ @ 0x14008C98C (-WaitForBootshRunOnceComplete@@YAXXZ.c)
 *     ?WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z @ 0x14008CE50 (-WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z.c)
 *     WluiFreeMemory @ 0x14009B7E4 (WluiFreeMemory.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009D1B0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

unsigned int __fastcall RequestCredentials(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        int a2,
        int a3,
        __int64 a4,
        struct _CRED_PROV_CREDENTIAL *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r12
  __int64 v14; // r12
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int result; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  void *v21; // rax
  __int64 v22; // rdx
  unsigned int v23; // r8d
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  int v27; // eax
  unsigned int v28; // r12d
  char *v29; // rax
  _LUID *v30; // rbx
  char *v31; // rsi
  unsigned __int16 v32; // ax
  unsigned int v33; // r14d
  unsigned __int16 *v34; // rsi
  _LUID v35; // rcx
  _LUID v36; // rax
  __int64 v37; // rcx
  _LUID *v38; // rax
  int SwitchUserCredentials; // eax
  __int64 v40; // rbx
  int v41; // r12d
  DWORD LastError; // ebx
  DWORD v43; // ebx
  unsigned int v44; // [rsp+28h] [rbp-D8h]
  unsigned int v45; // [rsp+38h] [rbp-C8h]
  char v46[4]; // [rsp+40h] [rbp-C0h] BYREF
  int RestrictedLogonInfo; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v48; // [rsp+48h] [rbp-B8h] BYREF
  int v49; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v50; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v51; // [rsp+60h] [rbp-A0h] BYREF
  int v52; // [rsp+68h] [rbp-98h]
  int v53; // [rsp+6Ch] [rbp-94h]
  int v54; // [rsp+70h] [rbp-90h] BYREF
  _LUID SourceLuid; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v56[264]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 Src[264]; // [rsp+290h] [rbp+190h] BYREF
  unsigned __int16 v58[264]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v52 = a3;
  *a7 = 0;
  v53 = a2;
  LODWORD(v48) = a2;
  v54 = a3;
  RestrictedLogonInfo = 0;
  if ( !(unsigned int)IsNoLogonUIMode(a1) )
  {
    v10 = *((_QWORD *)a1 + 2);
    if ( RtlGetActiveConsoleId() == *(_DWORD *)(v10 + 88)
      || IsBoundToCacheTerminal()
      || !(unsigned int)IsWinStationConnectAndLockDesktopPresent(v37, v11) )
    {
      goto LABEL_75;
    }
    v49 = 0;
    SourceLuid = 0LL;
    RestrictedLogonInfo = WinStationGetRestrictedLogonInfo(&v49, &SourceLuid);
    v15 = RestrictedLogonInfo;
    if ( RestrictedLogonInfo )
    {
      WinlogonProvider::WinStationGetRestrictedLogonInfo<unsigned long &>(&RestrictedLogonInfo);
      return v15;
    }
    if ( !v49 )
    {
LABEL_75:
      if ( !*(_DWORD *)(*((_QWORD *)a1 + 2) + 248LL) )
        goto LABEL_4;
      LOBYTE(v11) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::GetImpl'::`2'::impl,
        v11);
      SwitchUserCredentials = GetSwitchUserCredentials(a1, a5);
      v40 = *((_QWORD *)a1 + 2);
      v41 = SwitchUserCredentials;
      RestrictedLogonInfo = SwitchUserCredentials;
      if ( *(_QWORD *)(v40 + 264) )
        UHHeapFree((void **)(v40 + 264));
      *(_QWORD *)(v40 + 264) = 0LL;
      *(_DWORD *)(*((_QWORD *)a1 + 2) + 272LL) = -1;
      if ( v41 )
      {
LABEL_4:
        v51 = 0LL;
        v50 = 0LL;
        RecordBlackboxInfo(L"WluiRequestCredentials", 1, a1);
        v13 = v50;
        if ( v50 )
        {
          LastError = GetLastError();
          WluiFreeMemory(v13);
          SetLastError(LastError);
        }
        v14 = v51;
        if ( v51 )
        {
          v43 = GetLastError();
          WluiFreeMemory(v14);
          SetLastError(v43);
        }
        v15 = WluiRequestCredentials(v53, v52, v12, 0LL, (__int64)a5, a6, &v51, &v50);
        RecordBlackboxInfo(L"WluiRequestCredentials", 0, a1);
        WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON &,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
          &v48,
          &v54,
          &RestrictedLogonInfo);
        if ( !v15 )
          *a7 = 1;
        if ( v51 )
          MicrosoftTelemetryAssertTriggeredNoArgs(v17, v16);
        if ( v50 )
        {
          if ( !*((_QWORD *)a5 + 2) || !*((_DWORD *)a5 + 2) )
            MicrosoftTelemetryAssertTriggeredNoArgs(v17, v16);
          if ( (*(_BYTE *)a5 & 8) == 0 )
            MicrosoftTelemetryAssertTriggeredNoArgs(v17, v16);
          CGlobalStore::SetCredentialContext(*(_QWORD *)a1, v50, 0LL);
          if ( v50 )
            WluiFreeMemory(v50);
        }
        if ( v51 )
          WluiFreeMemory(v51);
        return v15;
      }
      if ( (*(_BYTE *)a5 & 4) != 0 )
        *(_DWORD *)(*((_QWORD *)a1 + 2) + 380LL) = 1;
      *(_DWORD *)(*((_QWORD *)a1 + 2) + 372LL) = 1;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 78LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
      }
      return 0;
    }
    *(_DWORD *)(*((_QWORD *)a1 + 2) + 332LL) = 1;
    v38 = (_LUID *)WLAlloc(0x40uLL);
    v30 = v38;
    if ( v38 )
    {
      v38->LowPart = 84;
      RtlCopyLuid(v38 + 7, &SourceLuid);
      *((_DWORD *)a5 + 2) = 64;
LABEL_52:
      *((_QWORD *)a5 + 2) = v30;
LABEL_53:
      if ( a6 )
        *a6 = 0;
      return 0;
    }
    return 14;
  }
  v46[0] = 0;
  if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v9, v8)
    && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v20, v19)
    && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v46)
    && v46[0] )
  {
    v48 = 0LL;
    result = WinStationGetUserCredentials(&v48);
    if ( !result )
    {
      v21 = WLAlloc(*(unsigned int *)(v48 + 8));
      if ( v21 )
      {
        v22 = v48;
        *(_OWORD *)a5 = *(_OWORD *)v48;
        *((_QWORD *)a5 + 2) = v21;
        memcpy_0(v21, *(const void **)(v22 + 16), *(unsigned int *)(v22 + 8));
        WinStationFreeUserCredentials(v48);
        goto LABEL_53;
      }
      WinStationFreeUserCredentials(v48);
      return 14;
    }
  }
  else
  {
    memset_0(v58, 0, 0x208uLL);
    memset_0(v56, 0, 0x208uLL);
    memset_0(Src, 0, 0x208uLL);
    WaitForBootshRunOnceComplete();
    result = FixGroupMembership();
    if ( !result )
    {
      if ( !FetchAutoLogonCredentials(a1, Src, v23, &RestrictedLogonInfo, v58, v44, v56, v45)
        && (!(unsigned __int8)IsMinCredGetLogonTypePresent()
         || !(unsigned int)MinCredGetLogonCredentials(Src, 260LL, &RestrictedLogonInfo, v58, 260, v56, 260)) )
      {
        return 13;
      }
      v24 = -1LL;
      v25 = -1LL;
      do
        ++v25;
      while ( Src[v25] );
      v26 = -1LL;
      do
        ++v26;
      while ( v56[v26] );
      v27 = v26 + v25;
      do
        ++v24;
      while ( v58[v24] );
      v28 = 2 * (v24 + v27) + 70;
      v29 = (char *)WLAlloc(v28);
      v30 = (_LUID *)v29;
      if ( v29 )
      {
        v31 = v29 + 64;
        v32 = WluipCopyToUnicodeString(Src, (unsigned __int16 *)v29 + 32, (struct _UNICODE_STRING *)(v29 + 24));
        v33 = HIWORD(v30[3].LowPart) + 64;
        v34 = (unsigned __int16 *)&v31[v32];
        v30[4] = (_LUID)64LL;
        if ( RestrictedLogonInfo )
        {
          v34 = (unsigned __int16 *)((char *)v34 + WluipCopyToUnicodeString(v58, v34, (struct _UNICODE_STRING *)&v30[1]));
          v35 = (_LUID)v33;
          v33 += HIWORD(v30[1].LowPart);
        }
        else
        {
          v30[1].LowPart = 0;
          v35 = 0LL;
        }
        v30[2] = v35;
        if ( v56[0] )
        {
          WluipCopyToUnicodeString(v56, v34, (struct _UNICODE_STRING *)&v30[5]);
          v36 = (_LUID)v33;
        }
        else
        {
          v30[5].LowPart = 0;
          v36 = 0LL;
        }
        v30[6] = v36;
        v30->LowPart = 2;
        *((_DWORD *)a5 + 2) = v28;
        goto LABEL_52;
      }
      return 14;
    }
  }
  return result;
}
