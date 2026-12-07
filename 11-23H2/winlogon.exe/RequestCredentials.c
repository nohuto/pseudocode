/*
 * XREFs of ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$WinStationGetRestrictedLogonInfo@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ?FetchAutoLogonCredentials@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAGKPEAH1K1K@Z
 *     ?FixGroupMembership@@YAKXZ
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z
 *     ?IsBoundToCacheTerminal@@YA_NXZ
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z
 *     ?WaitForBootshRunOnceComplete@@YAXXZ
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 *     IsMinCredGetLogonTypePresent
 *     IsWinLogonExtPresent
 *     IsWinStationConnectAndLockDesktopPresent
 *     memcpy_0
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     UHHeapFree
 *     WLGetTSActivityId
 *     WluiRequestCredentials
 *     WPP_SF_
 */

unsigned int __fastcall RequestCredentials(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        struct _CRED_PROV_CREDENTIAL *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // r8
  int *v12; // r9
  int v13; // eax
  unsigned int result; // eax
  _LUID *v15; // rax
  _LUID *v16; // rbx
  unsigned int SwitchUserCredentials; // eax
  __int64 v18; // rbx
  __int64 v19; // r8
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
  __int64 v30; // r10
  REGHANDLE v31; // rcx
  _WORD *v32; // rbx
  void *v33; // rbx
  HANDLE v34; // rax
  void *v35; // rbx
  HANDLE v36; // rax
  void *v37; // rax
  const void **v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  int v43; // eax
  unsigned int v44; // r12d
  char *v45; // rax
  char *v46; // rdi
  unsigned __int16 v47; // ax
  unsigned int v48; // r14d
  unsigned __int16 *v49; // rdi
  _LUID v50; // rcx
  _LUID v51; // rax
  __int64 UserDataCount; // [rsp+20h] [rbp-E0h]
  unsigned int UserData; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v54; // [rsp+30h] [rbp-D0h]
  char v55[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v56; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID v57; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int RestrictedLogonInfo; // [rsp+50h] [rbp-B0h] BYREF
  int v59; // [rsp+54h] [rbp-ACh] BYREF
  int v60; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-A0h] BYREF
  _LUID SourceLuid; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  GUID ActivityId; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v65; // [rsp+90h] [rbp-70h] BYREF
  void *v66; // [rsp+A0h] [rbp-60h]
  int v67; // [rsp+A8h] [rbp-58h]
  int v68; // [rsp+ACh] [rbp-54h]
  int *v69; // [rsp+B0h] [rbp-50h]
  __int64 v70; // [rsp+B8h] [rbp-48h]
  int *v71; // [rsp+C0h] [rbp-40h]
  __int64 v72; // [rsp+C8h] [rbp-38h]
  int *v73; // [rsp+D0h] [rbp-30h]
  __int64 v74; // [rsp+D8h] [rbp-28h]
  _LUID *p_SourceLuid; // [rsp+E0h] [rbp-20h]
  __int64 v76; // [rsp+E8h] [rbp-18h]
  unsigned __int16 v77[264]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 Src[264]; // [rsp+300h] [rbp+200h] BYREF
  unsigned __int16 v79[264]; // [rsp+510h] [rbp+410h] BYREF

  v8 = 0;
  v59 = a3;
  *a7 = 0;
  v9 = *(_QWORD *)(a1 + 16);
  v60 = a2;
  RestrictedLogonInfo = 0;
  if ( *(_DWORD *)(v9 + 148) == 1 || !IsWinLogonExtPresent() )
  {
    v55[0] = 0;
    if ( IsWinStationConnectAndLockDesktopPresent()
      && IsWinStationConnectAndLockDesktopPresent()
      && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, (__int64)v55)
      && v55[0] )
    {
      v57 = 0LL;
      result = WinStationGetUserCredentials((__int64)&v57);
      if ( result )
      {
        return result;
      }
      v37 = WLAlloc(*((unsigned int *)v57 + 2));
      if ( v37 )
      {
        v38 = (const void **)v57;
        *(_OWORD *)a5 = *(_OWORD *)v57;
        *((_QWORD *)a5 + 2) = v37;
        memcpy_0(v37, v38[2], *((unsigned int *)v38 + 2));
        WinStationFreeUserCredentials((__int64)v57);
        goto LABEL_74;
      }
      WinStationFreeUserCredentials((__int64)v57);
      return 14;
    }
    memset_0(v79, 0, 0x208uLL);
    memset_0(v77, 0, 0x208uLL);
    memset_0(Src, 0, 0x208uLL);
    WaitForBootshRunOnceComplete();
    result = FixGroupMembership();
    if ( !result )
    {
      if ( !(unsigned int)FetchAutoLogonCredentials((CSession **)a1, Src, v39, &v56, v79, UserData, v77) )
      {
        if ( !IsMinCredGetLogonTypePresent() )
        {
          return 13;
        }
        LODWORD(v54) = 260;
        LODWORD(UserDataCount) = 260;
        if ( !(unsigned int)MinCredGetLogonCredentials(
                              (__int64)Src,
                              260LL,
                              (__int64)&v56,
                              (__int64)v79,
                              UserDataCount,
                              (__int64)v77,
                              (__int64)v54) )
        {
          return 13;
        }
      }
      v40 = -1LL;
      v41 = -1LL;
      do
      {
        ++v41;
      }
      while ( Src[v41] );
      v42 = -1LL;
      do
      {
        ++v42;
      }
      while ( v77[v42] );
      v43 = v42 + v41;
      do
      {
        ++v40;
      }
      while ( v79[v40] );
      v44 = 2 * (v40 + v43) + 70;
      v45 = (char *)WLAlloc(v44);
      v16 = (_LUID *)v45;
      if ( v45 )
      {
        v46 = v45 + 64;
        v47 = WluipCopyToUnicodeString(Src, (unsigned __int16 *)v45 + 32, (struct _UNICODE_STRING *)(v45 + 24));
        v48 = HIWORD(v16[3].LowPart) + 64;
        v49 = (unsigned __int16 *)&v46[v47];
        v16[4] = (_LUID)64LL;
        if ( v56 )
        {
          v49 = (unsigned __int16 *)((char *)v49
                                   + (unsigned __int16)WluipCopyToUnicodeString(
                                                         v79,
                                                         v49,
                                                         (struct _UNICODE_STRING *)&v16[1]));
          v50 = (_LUID)v48;
          v48 += HIWORD(v16[1].LowPart);
        }
        else
        {
          v16[1].LowPart = 0;
          v50 = 0LL;
        }
        v16[2] = v50;
        if ( v77[0] )
        {
          WluipCopyToUnicodeString(v77, v49, (struct _UNICODE_STRING *)&v16[5]);
          v51 = (_LUID)v48;
        }
        else
        {
          v16[5].LowPart = 0;
          v51 = 0LL;
        }
        v16[6] = v51;
        v16->LowPart = 2;
        *((_DWORD *)a5 + 2) = v44;
        goto LABEL_73;
      }
      return 14;
    }
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 16);
    if ( RtlGetActiveConsoleId() != *(_DWORD *)(v10 + 88) && !IsBoundToCacheTerminal() )
    {
      LOBYTE(v13) = IsWinStationConnectAndLockDesktopPresent();
      if ( v13 )
      {
        v56 = 0;
        SourceLuid = 0LL;
        RestrictedLogonInfo = WinStationGetRestrictedLogonInfo((__int64)&v56, (__int64)&SourceLuid);
        v8 = RestrictedLogonInfo;
        if ( RestrictedLogonInfo )
        {
          WinlogonProvider::WinStationGetRestrictedLogonInfo<unsigned long &>((int *)&RestrictedLogonInfo);
          return v8;
        }
        if ( v56 )
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 16) + 332LL) = 1;
          v15 = (_LUID *)WLAlloc(0x40uLL);
          v16 = v15;
          if ( v15 )
          {
            v15->LowPart = 84;
            RtlCopyLuid(v15 + 7, &SourceLuid);
            *((_DWORD *)a5 + 2) = 64;
LABEL_73:
            *((_QWORD *)a5 + 2) = v16;
LABEL_74:
            if ( a6 )
            {
              *a6 = 0;
            }
            return 0;
          }
          return 14;
        }
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 248LL) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::GetImpl'::`2'::impl,
        1u,
        v11,
        v12);
      SwitchUserCredentials = GetSwitchUserCredentials((struct _WLSM_GLOBAL_CONTEXT *)a1, a5);
      v18 = *(_QWORD *)(a1 + 16);
      v8 = SwitchUserCredentials;
      RestrictedLogonInfo = SwitchUserCredentials;
      if ( *(_QWORD *)(v18 + 264) )
      {
        UHHeapFree((void **)(v18 + 264));
      }
      *(_QWORD *)(v18 + 264) = 0LL;
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 272LL) = -1;
      if ( !v8 )
      {
        if ( (*(_BYTE *)a5 & 4) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 16) + 388LL) = 1;
        }
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 380LL) = 1;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Eu, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
          return 0;
        }
        return 0;
      }
    }
    v57 = 0LL;
    lpMem = 0LL;
    RecordBlackboxInfo(L"WluiRequestCredentials", 1, (struct _WLSM_GLOBAL_CONTEXT *)a1);
    v20 = lpMem;
    if ( lpMem )
    {
      LastError = GetLastError();
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v20);
      SetLastError(LastError);
    }
    v23 = v57;
    lpMem = 0LL;
    if ( v57 )
    {
      v24 = GetLastError();
      v25 = GetProcessHeap();
      HeapFree(v25, 0, v23);
      SetLastError(v24);
    }
    v26 = v59;
    v27 = v60;
    v57 = 0LL;
    v28 = WluiRequestCredentials(v60, v59, v19, 0LL, (__int64)a5, a6, &v57, &lpMem);
    RecordBlackboxInfo(L"WluiRequestCredentials", 0, (struct _WLSM_GLOBAL_CONTEXT *)a1);
    WLGetTSActivityId(&ActivityId);
    v30 = *((_QWORD *)wil::details::static_lazy<WinlogonProvider>::get(
                        v29,
                        _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
          + 1);
    if ( *(_DWORD *)v30 > 5u
      && (*(_QWORD *)(v30 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v30 + 24) & 0x400000000000LL) == *(_QWORD *)(v30 + 24) )
    {
      EventDescriptor.Keyword = 0x400000000000LL;
      p_SourceLuid = &SourceLuid;
      SourceLuid = (_LUID)0x1000000LL;
      v73 = &v60;
      v60 = v8;
      v71 = &v59;
      v59 = v26;
      v69 = &v56;
      *(_DWORD *)&EventDescriptor.Level = 5;
      v65.Ptr = *(_QWORD *)(v30 + 8);
      v56 = v27;
      v76 = 8LL;
      v74 = 4LL;
      v72 = 4LL;
      v70 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v65.Size = *(unsigned __int16 *)v65.Ptr;
      v66 = &unk_1400C4F83;
      v65.Reserved = 2;
      v31 = *(_QWORD *)(v30 + 32);
      v67 = 86;
      v68 = 1;
      RestrictedLogonInfo = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(v31, &EventDescriptor, &ActivityId, 0LL, 6u, &v65);
    }
    if ( !v28 )
    {
      *a7 = 1;
    }
    if ( v57 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    v32 = lpMem;
    if ( lpMem )
    {
      if ( !*((_QWORD *)a5 + 2) || !*((_DWORD *)a5 + 2) )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
        v32 = lpMem;
      }
      if ( (*(_BYTE *)a5 & 8) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
        v32 = lpMem;
      }
      CGlobalStore::SetCredentialContext(*(_QWORD *)a1, v32, 0);
      v33 = lpMem;
      if ( lpMem )
      {
        v34 = GetProcessHeap();
        HeapFree(v34, 0, v33);
      }
    }
    v35 = v57;
    if ( v57 )
    {
      v36 = GetProcessHeap();
      HeapFree(v36, 0, v35);
    }
    return v28;
  }
  return result;
}
