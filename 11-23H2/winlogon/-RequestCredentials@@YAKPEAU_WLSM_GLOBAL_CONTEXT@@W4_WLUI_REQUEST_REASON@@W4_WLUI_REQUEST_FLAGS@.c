/*
 * XREFs of ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x14000FD40
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140012B00 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x14000D3F0 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140011100 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WluiRequestCredentials @ 0x140020730 (WluiRequestCredentials.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002095C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14004410C (IsWinLogonExtPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400452F8 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14004592C (IsMinCredGetLogonTypePresent.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 *     memcpy_0 @ 0x1400575BE (memcpy_0.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x14007F628 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1400850EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_.c)
 *     ??$WinStationGetRestrictedLogonInfo@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14009F844 (--$WinStationGetRestrictedLogonInfo@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?FetchAutoLogonCredentials@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAGKPEAH1K1K@Z @ 0x14009FF50 (-FetchAutoLogonCredentials@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAGKPEAH1K1K@Z.c)
 *     ?FixGroupMembership@@YAKXZ @ 0x1400A030C (-FixGroupMembership@@YAKXZ.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400A0E58 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?IsBoundToCacheTerminal@@YA_NXZ @ 0x1400A22D8 (-IsBoundToCacheTerminal@@YA_NXZ.c)
 *     ?WaitForBootshRunOnceComplete@@YAXXZ @ 0x1400A43F0 (-WaitForBootshRunOnceComplete@@YAXXZ.c)
 *     ?WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z @ 0x1400A47A8 (-WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B3CC8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

unsigned int __fastcall RequestCredentials(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        struct _CRED_PROV_CREDENTIAL *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  unsigned int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int result; // eax
  _LUID *v14; // rax
  _LUID *v15; // rbx
  unsigned int SwitchUserCredentials; // eax
  __int64 v17; // rdx
  __int64 v18; // rbx
  int v19; // r8d
  void *v20; // r12
  DWORD LastError; // ebx
  HANDLE ProcessHeap; // rax
  void *v23; // r12
  DWORD v24; // ebx
  HANDLE v25; // rax
  int v26; // r12d
  int v27; // ebx
  int v28; // r15d
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r10
  REGHANDLE v32; // rcx
  LPVOID v33; // rbx
  void *v34; // rbx
  HANDLE v35; // rax
  void *v36; // rbx
  HANDLE v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  void *v40; // rax
  const void **v41; // rdx
  unsigned int v42; // r8d
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  int v46; // eax
  unsigned int v47; // r12d
  char *v48; // rax
  char *v49; // rdi
  unsigned __int16 v50; // ax
  unsigned int v51; // r14d
  unsigned __int16 *v52; // rdi
  _LUID v53; // rcx
  _LUID v54; // rax
  unsigned int UserData; // [rsp+28h] [rbp-D8h]
  unsigned int v56; // [rsp+38h] [rbp-C8h]
  char v57[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v58; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID v59; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int RestrictedLogonInfo; // [rsp+50h] [rbp-B0h] BYREF
  int v61; // [rsp+54h] [rbp-ACh] BYREF
  int v62; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-A0h] BYREF
  _LUID SourceLuid; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  GUID ActivityId; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v67; // [rsp+90h] [rbp-70h] BYREF
  int v68; // [rsp+98h] [rbp-68h]
  int v69; // [rsp+9Ch] [rbp-64h]
  void *v70; // [rsp+A0h] [rbp-60h]
  int v71; // [rsp+A8h] [rbp-58h]
  int v72; // [rsp+ACh] [rbp-54h]
  int *v73; // [rsp+B0h] [rbp-50h]
  __int64 v74; // [rsp+B8h] [rbp-48h]
  int *v75; // [rsp+C0h] [rbp-40h]
  __int64 v76; // [rsp+C8h] [rbp-38h]
  int *v77; // [rsp+D0h] [rbp-30h]
  __int64 v78; // [rsp+D8h] [rbp-28h]
  _LUID *p_SourceLuid; // [rsp+E0h] [rbp-20h]
  __int64 v80; // [rsp+E8h] [rbp-18h]
  unsigned __int16 v81[264]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 Src[264]; // [rsp+300h] [rbp+200h] BYREF
  unsigned __int16 v83[264]; // [rsp+510h] [rbp+410h] BYREF

  v8 = 0;
  v61 = a3;
  *a7 = 0;
  v9 = *((_QWORD *)a1 + 2);
  v62 = a2;
  RestrictedLogonInfo = 0;
  if ( *(_DWORD *)(v9 + 148) == 1 || !(unsigned __int8)IsWinLogonExtPresent(a1, a2) )
  {
    v57[0] = 0;
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(a1, a2)
      && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v39, v38)
      && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v57)
      && v57[0] )
    {
      v59 = 0LL;
      result = WinStationGetUserCredentials(&v59);
      if ( result )
        return result;
      v40 = WLAlloc(*((unsigned int *)v59 + 2));
      if ( v40 )
      {
        v41 = (const void **)v59;
        *(_OWORD *)a5 = *(_OWORD *)v59;
        *((_QWORD *)a5 + 2) = v40;
        memcpy_0(v40, v41[2], *((unsigned int *)v41 + 2));
        WinStationFreeUserCredentials(v59);
        goto LABEL_74;
      }
      WinStationFreeUserCredentials(v59);
      return 14;
    }
    memset_0(v83, 0, 0x208uLL);
    memset_0(v81, 0, 0x208uLL);
    memset_0(Src, 0, 0x208uLL);
    WaitForBootshRunOnceComplete();
    result = FixGroupMembership();
    if ( !result )
    {
      if ( !FetchAutoLogonCredentials(a1, Src, v42, &v58, v83, UserData, v81, v56)
        && (!(unsigned __int8)IsMinCredGetLogonTypePresent()
         || !(unsigned int)MinCredGetLogonCredentials(Src, 260LL, &v58, v83, 260, v81, 260)) )
      {
        return 13;
      }
      v43 = -1LL;
      v44 = -1LL;
      do
        ++v44;
      while ( Src[v44] );
      v45 = -1LL;
      do
        ++v45;
      while ( v81[v45] );
      v46 = v45 + v44;
      do
        ++v43;
      while ( v83[v43] );
      v47 = 2 * (v43 + v46) + 70;
      v48 = (char *)WLAlloc(v47);
      v15 = (_LUID *)v48;
      if ( v48 )
      {
        v49 = v48 + 64;
        v50 = WluipCopyToUnicodeString(Src, (unsigned __int16 *)v48 + 32, (struct _UNICODE_STRING *)(v48 + 24));
        v51 = HIWORD(v15[3].LowPart) + 64;
        v52 = (unsigned __int16 *)&v49[v50];
        v15[4] = (_LUID)64LL;
        if ( v58 )
        {
          v52 = (unsigned __int16 *)((char *)v52 + WluipCopyToUnicodeString(v83, v52, (struct _UNICODE_STRING *)&v15[1]));
          v53 = (_LUID)v51;
          v51 += HIWORD(v15[1].LowPart);
        }
        else
        {
          v15[1].LowPart = 0;
          v53 = 0LL;
        }
        v15[2] = v53;
        if ( v81[0] )
        {
          WluipCopyToUnicodeString(v81, v52, (struct _UNICODE_STRING *)&v15[5]);
          v54 = (_LUID)v51;
        }
        else
        {
          v15[5].LowPart = 0;
          v54 = 0LL;
        }
        v15[6] = v54;
        v15->LowPart = 2;
        *((_DWORD *)a5 + 2) = v47;
        goto LABEL_73;
      }
      return 14;
    }
  }
  else
  {
    v10 = *((_QWORD *)a1 + 2);
    if ( RtlGetActiveConsoleId() != *(_DWORD *)(v10 + 88)
      && !IsBoundToCacheTerminal()
      && (unsigned int)IsWinStationConnectAndLockDesktopPresent(v12, v11) )
    {
      v58 = 0;
      SourceLuid = 0LL;
      RestrictedLogonInfo = WinStationGetRestrictedLogonInfo(&v58, &SourceLuid);
      v8 = RestrictedLogonInfo;
      if ( RestrictedLogonInfo )
      {
        WinlogonProvider::WinStationGetRestrictedLogonInfo<unsigned long &>(&RestrictedLogonInfo);
        return v8;
      }
      if ( v58 )
      {
        *(_DWORD *)(*((_QWORD *)a1 + 2) + 332LL) = 1;
        v14 = (_LUID *)WLAlloc(0x40uLL);
        v15 = v14;
        if ( v14 )
        {
          v14->LowPart = 84;
          RtlCopyLuid(v14 + 7, &SourceLuid);
          *((_DWORD *)a5 + 2) = 64;
LABEL_73:
          *((_QWORD *)a5 + 2) = v15;
LABEL_74:
          if ( a6 )
            *a6 = 0;
          return 0;
        }
        return 14;
      }
    }
    if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 248LL) )
    {
      LOBYTE(v11) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::GetImpl'::`2'::impl,
        v11);
      SwitchUserCredentials = GetSwitchUserCredentials(a1, a5);
      v18 = *((_QWORD *)a1 + 2);
      v8 = SwitchUserCredentials;
      RestrictedLogonInfo = SwitchUserCredentials;
      if ( *(_QWORD *)(v18 + 264) )
        UHHeapFree(v18 + 264, v17);
      *(_QWORD *)(v18 + 264) = 0LL;
      *(_DWORD *)(*((_QWORD *)a1 + 2) + 272LL) = -1;
      if ( !v8 )
      {
        if ( (*(_BYTE *)a5 & 4) != 0 )
          *(_DWORD *)(*((_QWORD *)a1 + 2) + 388LL) = 1;
        *(_DWORD *)(*((_QWORD *)a1 + 2) + 380LL) = 1;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 78LL, &WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
          return 0;
        }
        return 0;
      }
    }
    v59 = 0LL;
    lpMem = 0LL;
    RecordBlackboxInfo(L"WluiRequestCredentials", 1, a1);
    v20 = lpMem;
    if ( lpMem )
    {
      LastError = GetLastError();
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v20);
      SetLastError(LastError);
    }
    v23 = v59;
    lpMem = 0LL;
    if ( v59 )
    {
      v24 = GetLastError();
      v25 = GetProcessHeap();
      HeapFree(v25, 0, v23);
      SetLastError(v24);
    }
    v26 = v61;
    v27 = v62;
    v59 = 0LL;
    v28 = WluiRequestCredentials(v62, v61, v19, 0, (__int64)a5, (__int64)a6, (__int64)&v59, (__int64)&lpMem);
    RecordBlackboxInfo(L"WluiRequestCredentials", 0, a1);
    WLGetTSActivityId(&ActivityId);
    v31 = *((_QWORD *)wil::details::static_lazy<WinlogonProvider>::get(
                        v29,
                        _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
          + 1);
    if ( *(_DWORD *)v31 > 5u
      && (*(_QWORD *)(v31 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v31 + 24) & 0x400000000000LL) == *(_QWORD *)(v31 + 24) )
    {
      EventDescriptor.Keyword = 0x400000000000LL;
      p_SourceLuid = &SourceLuid;
      SourceLuid = (_LUID)0x1000000LL;
      v77 = &v62;
      v62 = v8;
      v75 = &v61;
      v61 = v26;
      v73 = &v58;
      *(_DWORD *)&EventDescriptor.Level = 5;
      v67 = *(unsigned __int16 **)(v31 + 8);
      v58 = v27;
      v80 = 8LL;
      v78 = 4LL;
      v76 = 4LL;
      v74 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v68 = *v67;
      v70 = &unk_1400C4F83;
      v69 = 2;
      v32 = *(_QWORD *)(v31 + 32);
      v71 = 86;
      v72 = 1;
      RestrictedLogonInfo = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(v32, &EventDescriptor, &ActivityId, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&v67);
    }
    if ( !v28 )
      *a7 = 1;
    if ( v59 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v30);
    v33 = lpMem;
    if ( lpMem )
    {
      if ( !*((_QWORD *)a5 + 2) || !*((_DWORD *)a5 + 2) )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs(v30);
        v33 = lpMem;
      }
      if ( (*(_BYTE *)a5 & 8) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs(v30);
        v33 = lpMem;
      }
      CGlobalStore::SetCredentialContext(*(_QWORD *)a1, v33, 0LL);
      v34 = lpMem;
      if ( lpMem )
      {
        v35 = GetProcessHeap();
        HeapFree(v35, 0, v34);
      }
    }
    v36 = v59;
    if ( v59 )
    {
      v37 = GetProcessHeap();
      HeapFree(v37, 0, v36);
    }
    return v28;
  }
  return result;
}
