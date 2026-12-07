/*
 * XREFs of ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 * Callers:
 *     ?GetEndpointVolumeOverridePolicyVolume@CProcess@@UEAAMPEBG@Z
 *     ?GetPolicyVolumeForStreamClass@CWindowsPolicyManager@@UEAAJPEAUIAudioStreamPolicyVolumeClient@@AEAUStreamCategoryPolicyVolumes@@@Z
 *     ?GetScreenReaderPolicyVolume@CProcess@@UEAAMXZ
 *     ?HasAccessibilityAudioStateChanged@CWindowsPolicyManager@@UEAA?AW4AccessibilityStateChange@@XZ
 *     ?IsScreenReaderProcess@CProcess@@UEAA_NXZ
 *     ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?ProcessTerminated@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 *     ?SetDuckingGainForId@CWindowsPolicyManager@@UEAAJKPEBGM@Z
 *     ?TS_ServiceStart@@YAXXZ
 *     ?TsSessionFromSessionId@@YAJKHPEAPEAVTSSession@@@Z
 *     ?TsSessionIdAddNotify@@YAJKKPEAPEAUAUDIOPROTOCOLNOTIFY@@@Z
 *     ?TsSessionIdGetAccessibilityAudioMonoMixState@@YA_NK@Z
 *     ?TsSessionIdGetUserDuckingPreference@@YAKK@Z
 *     ?TsSessionIdIsAScreenReaderProcess@@YA_NKKPEAM@Z
 *     ?TsSessionIdIsMuted@@YA_NK@Z
 *     ?UpdateDuckingGainForId@CStreamClassPolicyManager@@UEAAJKPEBGMPEA_N@Z
 * Callees:
 *     ??$?4U?$default_delete@VCDriverListener@@@std@@$0A@@?$unique_ptr@VCDriverListener@@U?$default_delete@VCDriverListener@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$emplace@AEAKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@?$_Hash@V?$_Umap_traits@KV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAK$$QEAV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@1@@Z
 *     ??$emplace_after@V?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@std@@@?$forward_list@V?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@std@@V?$allocator@V?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@std@@@2@@std@@QEAA?AV?$_Flist_iterator@V?$_Flist_val@U?$_Flist_simple_types@V?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@std@@@std@@@std@@@1@V?$_Flist_const_iterator@V?$_Flist_val@U?$_Flist_simple_types@V?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@std@@@std@@@std@@@1@$$QEAV?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@1@@Z
 *     ??$make_unique@UDuckingDescriptorAndId@@AEAY01$$CBGAEAMHH$0A@@std@@YA?AV?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@0@AEAY01$$CBGAEAM$$QEAH2@Z
 *     ??$make_unique@UDuckingDescriptorAndId@@AEAY01$$CBGAEAMHHW4EndpointApplicability@@$0A@@std@@YA?AV?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@0@AEAY01$$CBGAEAM$$QEAH2$$QEAW4EndpointApplicability@@@Z
 *     ??$make_unique@UDuckingDescriptorAndId@@AEAY01$$CBGMHH$0A@@std@@YA?AV?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@0@AEAY01$$CBG$$QEAM$$QEAH2@Z
 *     ??$make_unique@UDuckingDescriptorAndId@@AEAY02$$CBGMHH$0A@@std@@YA?AV?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@0@AEAY02$$CBG$$QEAM$$QEAH2@Z
 *     ??$make_unique@UDuckingDescriptorAndId@@AEAY04$$CBGMHH$0A@@std@@YA?AV?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@0@AEAY04$$CBG$$QEAM$$QEAH2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0CDriverListener@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCDriverListener@@U?$default_delete@VCDriverListener@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Create@TSSession@@SAJKAEAV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@Z
 *     ?GetTsAudioProtocol@@YAIK@Z
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TsSessionConsiderForPrimaryConsoleAudioSession@@YAXPEAVTSSession@@@Z
 *     ?TsSessionRefreshSessionInformation@@YAJPEAVTSSession@@@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TsSessionCreate(DWORD SessionId, struct TSSession **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  _RTL_CRITICAL_SECTION *v8; // rax
  DWORD *v9; // rbx
  _QWORD *v10; // rdi
  int refreshed; // eax
  __int64 v12; // rdx
  unsigned int v13; // edi
  _QWORD *v14; // rbx
  __int64 *v15; // r9
  _QWORD *v16; // rdi
  __int64 v17; // rdx
  __int64 *v18; // r9
  _QWORD *v19; // rdi
  __int64 v20; // rdx
  __int64 *v21; // r9
  _QWORD *v22; // rdi
  __int64 *v23; // r9
  _QWORD *v24; // rdi
  __int64 *v25; // r9
  _QWORD *v26; // rdi
  __int64 *v27; // r9
  _QWORD *v28; // rdi
  __int64 *v29; // r9
  _QWORD *v30; // rdi
  __int64 v31; // rdx
  __int64 *v32; // r9
  __int64 v33; // rcx
  struct TSSession *v34; // rcx
  const struct _tlgProvider_t *v35; // rax
  __int64 v36; // r8
  __int64 v37; // r9
  DuckingDescriptorAndId *v38; // [rsp+30h] [rbp-58h] BYREF
  struct TSSession *v39; // [rsp+38h] [rbp-50h] BYREF
  DuckingDescriptorAndId *v40; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v41[8]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  DWORD v43; // [rsp+90h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v44; // [rsp+98h] [rbp+10h] BYREF
  int v45; // [rsp+A0h] [rbp+18h] BYREF
  int v46; // [rsp+A8h] [rbp+20h] BYREF

  v43 = SessionId;
  *a2 = 0LL;
  v39 = 0LL;
  try
  {
    v4 = TSSession::Create(SessionId, &v39);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        957LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)(unsigned int)v4);
      std::unique_ptr<TSSession>::~unique_ptr<TSSession>(&v39);
      return v5;
    }
    if ( SessionId )
    {
      v9 = (DWORD *)v39;
    }
    else
    {
      v8 = (_RTL_CRITICAL_SECTION *)operator new(0x208uLL, (const struct std::nothrow_t *)&std::nothrow);
      v44 = v8;
      if ( v8 )
      {
        v8 = (_RTL_CRITICAL_SECTION *)CDriverListener::CDriverListener((char *)v8);
      }
      v44 = v8;
      v9 = (DWORD *)v39;
      v10 = (_QWORD *)((char *)v39 + 1080);
      std::unique_ptr<CDriverListener>::operator=<std::default_delete<CDriverListener>,0>(
        (_QWORD *)v39 + 135,
        (__int64 *)&v44);
      std::unique_ptr<CDriverListener>::~unique_ptr<CDriverListener>((__int64 (__fastcall ****)(_QWORD, __int64))&v44);
      if ( !*v10 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          963LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
          (const char *)0x8007000ELL);
        std::unique_ptr<TSSession>::~unique_ptr<TSSession>(&v39);
        return 2147942414LL;
      }
    }
    v9[1] = GetTsAudioProtocol(SessionId);
    v9[2] = ++dword_180069C18;
    refreshed = TsSessionRefreshSessionInformation(v9);
    v13 = refreshed;
    if ( refreshed >= 0 )
    {
      v14 = v9 + 266;
      LODWORD(v44) = 1;
      v45 = 400000;
      v46 = -1042284544;
      v15 = std::make_unique<DuckingDescriptorAndId,unsigned short const (&)[5],float,int,int,0>(
              &v38,
              v12,
              (float *)&v46,
              &v45,
              &v44);
      v16 = (_QWORD *)*std::forward_list<std::unique_ptr<DuckingDescriptorAndId>>::emplace_after<std::unique_ptr<DuckingDescriptorAndId>>(
                         (__int64)v14,
                         &v40,
                         v14,
                         v15);
      std::unique_ptr<DuckingDescriptorAndId>::~unique_ptr<DuckingDescriptorAndId>(&v38);
      LODWORD(v44) = 0;
      v45 = 400000;
      v46 = -1047527424;
      v18 = std::make_unique<DuckingDescriptorAndId,unsigned short const (&)[3],float,int,int,0>(
              &v38,
              v17,
              (float *)&v46,
              &v45,
              &v44);
      v19 = (_QWORD *)*std::forward_list<std::unique_ptr<DuckingDescriptorAndId>>::emplace_after<std::unique_ptr<DuckingDescriptorAndId>>(
                         (__int64)v14,
                         &v40,
                         v16,
                         v18);
      std::unique_ptr<DuckingDescriptorAndId>::~unique_ptr<DuckingDescriptorAndId>(&v38);
      LODWORD(v44) = -8388608;
      v45 = 0;
      v46 = 400000;
      v21 = std::make_unique<DuckingDescriptorAndId,unsigned short const (&)[2],float &,int,int,0>(
              &v38,
              v20,
              (float *)&v44,
              &v46,
              &v45);
      v22 = (_QWORD *)*std::forward_list<std::unique_ptr<DuckingDescriptorAndId>>::emplace_after<std::unique_ptr<DuckingDescriptorAndId>>(
                         (__int64)v14,
                         &v40,
                         v19,
                         v21);
      std::unique_ptr<DuckingDescriptorAndId>::~unique_ptr<DuckingDescriptorAndId>(&v38);
      v45 = 0;
      v46 = 400000;
      LODWORD(v38) = -1042284544;
      v23 = std::make_unique<DuckingDescriptorAndId,unsigned short const (&)[2],float,int,int,0>(
              &v40,
              L"3",
              (float *)&v38,
              &v46,
              &v45);
      v24 = (_QWORD *)*std::forward_list<std::unique_ptr<DuckingDescriptorAndId>>::emplace_after<std::unique_ptr<DuckingDescriptorAndId>>(
                         (__int64)v14,
                         v41,
                         v22,
                         v23);
      std::unique_ptr<DuckingDescriptorAndId>::~unique_ptr<DuckingDescriptorAndId>(&v40);
      v45 = 0;
      v46 = 400000;
      LODWORD(v38) = -1061158912;
      v25 = std::make_unique<DuckingDescriptorAndId,unsigned short const (&)[2],float,int,int,0>(
              &v40,
              L"1",
              (float *)&v38,
              &v46,
              &v45);
      v26 = (_QWORD *)*std::forward_list<std::unique_ptr<DuckingDescriptorAndId>>::emplace_after<std::unique_ptr<DuckingDescriptorAndId>>(
                         (__int64)v14,
                         v41,
                         v24,
                         v25);
      std::unique_ptr<DuckingDescriptorAndId>::~unique_ptr<DuckingDescriptorAndId>(&v40);
      v45 = 0;
      v46 = 400000;
      LODWORD(v38) = -1047527424;
      v27 = std::make_unique<DuckingDescriptorAndId,unsigned short const (&)[2],float,int,int,0>(
              &v40,
              L"2",
              (float *)&v38,
              &v46,
              &v45);
      v28 = (_QWORD *)*std::forward_list<std::unique_ptr<DuckingDescriptorAndId>>::emplace_after<std::unique_ptr<DuckingDescriptorAndId>>(
                         (__int64)v14,
                         v41,
                         v26,
                         v27);
      std::unique_ptr<DuckingDescriptorAndId>::~unique_ptr<DuckingDescriptorAndId>(&v40);
      v45 = 1;
      v46 = 400000;
      LODWORD(v38) = -1042284544;
      v29 = std::make_unique<DuckingDescriptorAndId,unsigned short const (&)[2],float,int,int,0>(
              &v40,
              L"5",
              (float *)&v38,
              &v46,
              &v45);
      v30 = (_QWORD *)*std::forward_list<std::unique_ptr<DuckingDescriptorAndId>>::emplace_after<std::unique_ptr<DuckingDescriptorAndId>>(
                         (__int64)v14,
                         v41,
                         v28,
                         v29);
      std::unique_ptr<DuckingDescriptorAndId>::~unique_ptr<DuckingDescriptorAndId>(&v40);
      v45 = 1;
      v46 = 0;
      LODWORD(v38) = 400000;
      v32 = std::make_unique<DuckingDescriptorAndId,unsigned short const (&)[2],float &,int,int,enum EndpointApplicability,0>(
              &v40,
              v31,
              (float *)&v44,
              (int *)&v38,
              &v46,
              &v45,
              (__int64)v38);
      std::forward_list<std::unique_ptr<DuckingDescriptorAndId>>::emplace_after<std::unique_ptr<DuckingDescriptorAndId>>(
        (__int64)v14,
        &v44,
        v30,
        v32);
      std::unique_ptr<DuckingDescriptorAndId>::~unique_ptr<DuckingDescriptorAndId>(&v40);
      EnterCriticalSection(&stru_180069AB8);
      v44 = &stru_180069AB8;
      std::_Hash<std::_Umap_traits<unsigned long,std::unique_ptr<TSSession>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::unique_ptr<TSSession>>>,0>>::emplace<unsigned long &,std::unique_ptr<TSSession>>(
        v33,
        (__int64)v41,
        &v43,
        (__int64 *)&v39);
      v34 = *(struct TSSession **)(v41[0] + 24LL);
      *a2 = v34;
      TsSessionConsiderForPrimaryConsoleAudioSession(v34);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v44);
      v35 = AudioSrvPolicyManagerTelemetryProvider::Provider();
      if ( *(_DWORD *)v35 > 4u )
      {
        LODWORD(v44) = v43;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)v35,
          byte_18005D2B2,
          v36,
          v37,
          (__int64)&v44);
      }
      std::unique_ptr<TSSession>::~unique_ptr<TSSession>(&v39);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        970LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)(unsigned int)refreshed);
      std::unique_ptr<TSSession>::~unique_ptr<TSSession>(&v39);
      result = v13;
    }
  }
  catch ( ... )
  {
    LODWORD(v44) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x3FB,
                     (unsigned int)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
                     v6);
    return (unsigned int)v44;
  }
  return result;
}
