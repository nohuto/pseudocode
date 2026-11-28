/*
 * XREFs of ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180279D14
 * Callers:
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1800DB514 (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180008230 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ?EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180076098 (-EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V-$span@$$CBW4by.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007CFDC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18009840C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800DA78C (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@st.c)
 *     ??0?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x18012DF60 (--0-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x18015A3D4 (-terminate@details@gsl@@YAXXZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18027A9C8 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::Diagnostics::EtwSession::ImportAllEnabledGroupsFromEtwLogger(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  unsigned int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int16 *v9; // rcx
  char *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // r8
  const char *v13; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  char *v15; // rdi
  int v16; // eax
  __int64 v18; // r8
  __int64 v19; // r9
  int *v20; // rax
  int v21; // eax
  unsigned int v23; // [rsp+20h] [rbp-E0h]
  __m128i v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+50h] [rbp-B0h]
  int v26; // [rsp+54h] [rbp-ACh] BYREF
  const wchar_t *v27; // [rsp+58h] [rbp-A8h] BYREF
  const wchar_t *v28[2]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v29; // [rsp+70h] [rbp-90h] BYREF
  __int128 v30; // [rsp+80h] [rbp-80h] BYREF
  __int64 v31; // [rsp+90h] [rbp-70h]
  __int128 v32; // [rsp+98h] [rbp-68h] BYREF
  __int64 v33; // [rsp+A8h] [rbp-58h]
  __m128i v34; // [rsp+B0h] [rbp-50h]
  __m128i v35; // [rsp+C0h] [rbp-40h]
  __m128i v36; // [rsp+D0h] [rbp-30h]
  __int64 *v37; // [rsp+E0h] [rbp-20h]
  _BYTE v38[24]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v39[1056]; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v40[4]; // [rsp+520h] [rbp+420h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+588h] [rbp+488h]

  v37 = a2;
  std::set<_GUID,LessGuid,std::allocator<_GUID>>::set<_GUID,LessGuid,std::allocator<_GUID>>(a2, (__int64)a2);
  v25 = 1;
  v30 = 0LL;
  v31 = 0LL;
  v24 = 0uLL;
  v29 = 0uLL;
  v5 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGroupQueryList, (__int64)&v29, (PVOID *)&v30);
  v9 = (unsigned __int16 *)retaddr;
  if ( v5 )
    wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x314, v7, (const char *)v5, v23);
  v10 = (char *)v30;
  v11 = *((_QWORD *)&v30 + 1) - v30;
  if ( ((BYTE8(v30) - (_BYTE)v30) & 0xF) != 0 )
  {
    if ( (unsigned int)dword_1803FB270 > 2 )
    {
      v28[0] = (const wchar_t *)"ImportAllEnabledGroupsFromEtwLogger";
      v27 = (const wchar_t *)"groupGuidList.size() % sizeof(GUID) == 0";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)retaddr,
        (unsigned __int8 *)&unk_18039A1E5,
        v7,
        v8,
        &v27,
        v28);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                          (Microsoft::Diagnostics::LifetimeManager *)v9,
                          v6,
                          v12,
                          v13);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  v15 = &v10[v11 & 0xFFFFFFFFFFFFFFF0uLL];
  v32 = 0LL;
  v33 = 0LL;
  if ( v10 < v15 )
  {
    v34.m128i_i64[0] = 16LL;
    do
    {
      v34.m128i_i64[1] = (__int64)v10;
      if ( !v10 )
      {
        gsl::details::terminate((gsl::details *)v9, v6);
        JUMPOUT(0x18027A07ELL);
      }
      v24 = v34;
      v16 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGroupQueryInfo, (__int64)&v24, (PVOID *)&v32);
      LODWORD(v27) = v16;
      if ( v16 )
      {
        if ( v16 != 4200 && v16 != 5 )
        {
          if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 128LL) )
          {
            v26 = v18;
            v24.m128i_i64[0] = (__int64)v10;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
              (__int64)&dword_1803FB270,
              byte_1803ACD38,
              v18,
              v19,
              &v24,
              (__int64)&v26);
          }
          v35.m128i_i64[0] = (__int64)L"EtwSession_EnumTraceGuidsEx_TraceGroupQueryInfoError_0";
          v35.m128i_i64[1] = 54LL;
          v24 = v35;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v39,
            (__int64)&v24,
            0x1000000LL,
            0x200000000000LL,
            0,
            0,
            0);
          v36.m128i_i64[0] = (__int64)L"GroupGuid";
          v36.m128i_i64[1] = 9LL;
          v24 = v36;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v39, v40, &v24, v10);
          v29.m128i_i64[0] = (__int64)L"Win32Error";
          v29.m128i_i64[1] = 10LL;
          v24 = v29;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
            (__int64)v39,
            (__int64)v40,
            &v24,
            (char *)&v27);
          v24 = 0LL;
          v20 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                  v28,
                  (__int64)&v24);
          v21 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (Microsoft::Diagnostics::IAsimovEvent *)v39,
                  *v20);
          if ( v21 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x33D,
              (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
              (const char *)(unsigned int)v21);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v39);
        }
      }
      else
      {
        v9 = (unsigned __int16 *)(v32 + 4);
        v6 = v32 + 4 + 32LL * *(unsigned int *)v32;
        while ( v9 != (unsigned __int16 *)v6 )
        {
          if ( v9[3] == a3 )
          {
            if ( *(_DWORD *)v9 )
              std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::insert<0,0>(a2, (__int64)v38, v10);
            break;
          }
          v9 += 16;
        }
      }
      v10 += 16;
    }
    while ( v10 < v15 );
  }
  std::vector<unsigned char>::_Tidy((__int64)&v32);
  std::vector<unsigned char>::_Tidy((__int64)&v30);
  return a2;
}
