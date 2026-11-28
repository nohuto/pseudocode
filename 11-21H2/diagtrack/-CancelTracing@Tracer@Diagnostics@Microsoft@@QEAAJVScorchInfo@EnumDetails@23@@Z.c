/*
 * XREFs of ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18014AA38
 * Callers:
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18007C374 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18014A890 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     wil::details::lambda_call__lambda_71e10358009fd9e4ca7555dd97041d81___::_lambda_call__lambda_71e10358009fd9e4ca7555dd97041d81___ @ 0x18017812C (wil--details--lambda_call__lambda_71e10358009fd9e4ca7555dd97041d81___--_lambda_call__lambda_71e1.c)
 *     ??1Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025CCBC (--1Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180001350 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000BA1C (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800133E8 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18001FC14 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180025E68 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007C1AC (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007C2C0 (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18007C310 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x18007C9D8 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18008ACB0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800AC460 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800BB3D4 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8AC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x180120B54 (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x180138D08 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18014B21C (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18015BD44 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 *     ?try_query_to@?$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PEAPEAX@Z @ 0x180177D6C (-try_query_to@-$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PE.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18022EDCC (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?CancelInProgressSave@Tracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18025D124 (-CancelInProgressSave@Tracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _alloca_probe @ 0x18030A8B0 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::CancelTracing(__int64 a1, char a2)
{
  struct wil::CallContextInfo *v4; // r8
  __int64 v5; // rdx
  _QWORD *v6; // rsi
  unsigned int v8; // eax
  const char *v9; // r9
  char v10; // al
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // rcx
  _QWORD *MutableAutologgerRegistryKeyPath; // rax
  __int64 v20; // rcx
  int v21; // eax
  __int128 i; // rdi
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  __int64 *v26; // r14
  __int64 v27; // rcx
  __int64 v28; // rax
  WCHAR *j; // rdi
  const WCHAR *v30; // rdx
  signed int v31; // eax
  signed int v32; // esi
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rax
  int v37[4]; // [rsp+40h] [rbp-16E8h] BYREF
  int v38[2]; // [rsp+50h] [rbp-16D8h] BYREF
  __int128 v39; // [rsp+60h] [rbp-16C8h] BYREF
  __m128i v40; // [rsp+70h] [rbp-16B8h] BYREF
  Microsoft::Diagnostics::Tracer *v41[2]; // [rsp+80h] [rbp-16A8h] BYREF
  __int128 v42; // [rsp+90h] [rbp-1698h] BYREF
  __int128 v43; // [rsp+A0h] [rbp-1688h] BYREF
  __int64 v44; // [rsp+B0h] [rbp-1678h]
  __int64 (__fastcall **v45)(); // [rsp+B8h] [rbp-1670h] BYREF
  __int128 v46; // [rsp+C0h] [rbp-1668h]
  __int64 (__fastcall ***v47)(); // [rsp+F0h] [rbp-1638h]
  __int128 v48; // [rsp+F8h] [rbp-1630h] BYREF
  __int64 v49; // [rsp+108h] [rbp-1620h]
  _QWORD v50[139]; // [rsp+120h] [rbp-1608h] BYREF
  __int64 v51[4]; // [rsp+578h] [rbp-11B0h] BYREF
  void **v52; // [rsp+598h] [rbp-1190h] BYREF
  char v53[152]; // [rsp+5A0h] [rbp-1188h] BYREF
  __int64 v54; // [rsp+638h] [rbp-10F0h]
  __int64 v55; // [rsp+640h] [rbp-10E8h]
  char v56[40]; // [rsp+648h] [rbp-10E0h] BYREF
  char v57; // [rsp+670h] [rbp-10B8h]
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+680h] [rbp-10A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1728h] [rbp+0h]

  *(_QWORD *)&v42 = a1;
  BYTE8(v42) = 1;
  *(_QWORD *)v37 = L"ErrorCode";
  *(_QWORD *)&v37[2] = 9LL;
  *(_QWORD *)&v39 = L"Tracer_FailedToStopTrace_0";
  *((_QWORD *)&v39 + 1) = 26LL;
  v40 = *(__m128i *)v37;
  *(_OWORD *)v37 = v39;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v50,
    (__int64)v37,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  v50[0] = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  v50[81] = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  std::wstring::wstring(v51, &v40);
  v52 = &wil::ThreadFailureCache::`vftable';
  v54 = 0LL;
  v55 = 0LL;
  memset_0(v53, 0, sizeof(v53));
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v56,
    (struct wil::details::IFailureCallback *)&v52,
    v4);
  v57 = 1;
  Microsoft::Diagnostics::Tracer::InitializeWpr(a1, v41);
  if ( (unsigned int)Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(
                       (Microsoft::Diagnostics::Tracer *)a1,
                       0) != -984076288 )
  {
    v6 = (_QWORD *)(a1 + 184);
    *(_QWORD *)v38 = 0LL;
    if ( !(unsigned __int8)wil::com_ptr_t<IControlManager,wil::err_exception_policy>::try_query_to(a1 + 184, v5, v38) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x335,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)0x80004005LL);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)v38);
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(v41);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v50);
      *(_BYTE *)a1 = 0;
      *(_DWORD *)(a1 + 160) = 0;
      return 2147500037LL;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v38 + 64LL))(*(_QWORD *)v38, *(_QWORD *)(a1 + 200));
    v9 = (const char *)v8;
    if ( (int)(v8 + 0x80000000) < 0 || (v10 = 1, (_DWORD)v9 == -2147024894) )
      v10 = 0;
    if ( v10 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x338,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        v9);
    Microsoft::Diagnostics::Tracer::CancelInProgressSave((Microsoft::Diagnostics::Tracer *)a1);
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 88LL))(*v6, *(_QWORD *)(a1 + 200));
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x33D,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v11);
    v40.m128i_i64[0] = 0LL;
    v12 = (*(__int64 (__fastcall **)(_QWORD, __m128i *))(*(_QWORD *)*v6 + 144LL))(*v6, &v40);
    if ( v12 >= 0 )
    {
      *(_QWORD *)v37 = v40.m128i_i64[0];
      v13 = -1LL;
      do
        ++v13;
      while ( *(_WORD *)(v40.m128i_i64[0] + 2 * v13) );
      *(_QWORD *)&v37[2] = v13;
      v39 = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_diagTrackTraceFilePattern;
      v12 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(v37, &v39);
    }
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x346,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v12);
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v40);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)v38);
  }
  if ( !a2 )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 64LL) )
    {
      v16 = (_QWORD *)(a1 + 96);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v16 = (_QWORD *)*v16;
      *(_QWORD *)v38 = v16;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (__int64)&dword_1803FB270,
        byte_1803A9E1B,
        v14,
        v15,
        (const WCHAR **)v38);
    }
    v40.m128i_i64[0] = 0LL;
    *(_OWORD *)v37 = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_wprRegistryHive;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(
                HKEY_LOCAL_MACHINE,
                (__int128 *)v37,
                (HKEY *)&v40,
                0xF003Fu) >= 0 )
    {
      v17 = (_QWORD *)(a1 + 96);
      v18 = *(_QWORD *)(a1 + 112);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v17 = (_QWORD *)*v17;
      *(_QWORD *)v37 = v17;
      *(_QWORD *)&v37[2] = v18;
      Microsoft::Diagnostics::Utils::Registry::DeleteTree((HKEY)v40.m128i_i64[0], (__int128 *)v37, 1);
    }
    v43 = 0LL;
    v44 = 0LL;
    *(_QWORD *)v37 = &v45;
    *(_QWORD *)&v39 = a1;
    *((_QWORD *)&v39 + 1) = &v43;
    v45 = off_18033AC88;
    v46 = v39;
    v47 = &v45;
    MutableAutologgerRegistryKeyPath = Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath(&v48);
    v20 = MutableAutologgerRegistryKeyPath[2];
    if ( MutableAutologgerRegistryKeyPath[3] >= 8uLL )
      MutableAutologgerRegistryKeyPath = (_QWORD *)*MutableAutologgerRegistryKeyPath;
    *(_QWORD *)v37 = MutableAutologgerRegistryKeyPath;
    *(_QWORD *)&v37[2] = v20;
    v21 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((__m128i *)v37, (__int64)&v45, 0, 0xF003Fu);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x36D,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v21);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v48);
    for ( i = v43; (_QWORD)i != *((_QWORD *)&i + 1); *(_QWORD *)&i = i + 32 )
    {
      v23 = *(_QWORD *)(i + 16);
      v24 = i;
      if ( *(_QWORD *)(i + 24) >= 8uLL )
        v24 = *(_QWORD *)i;
      *(_QWORD *)v37 = v24;
      *(_QWORD *)&v37[2] = v23;
      v39 = *(_OWORD *)v37;
      v25 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v39, 1);
      if ( v25 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x372,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v25);
    }
    v48 = 0LL;
    v49 = 0LL;
    v26 = (__int64 *)(a1 + 96);
    v27 = *(_QWORD *)(a1 + 112);
    v28 = a1 + 96;
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v28 = *v26;
    *(_QWORD *)v37 = v28;
    *(_QWORD *)&v37[2] = v27;
    v42 = *(_OWORD *)v37;
    if ( (int)Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName(&v42, (__int64)&v48) >= 0 )
    {
      for ( j = (WCHAR *)v48; j != *((WCHAR **)&v48 + 1); j += 16 )
      {
        memset_0(&Properties, 0, 0x1078uLL);
        Properties.Wnode.BufferSize = 4216;
        Properties.Wnode.Flags = 0x20000;
        Properties.LoggerNameOffset = 120;
        Properties.LogFileNameOffset = 2168;
        v30 = j;
        if ( *((_QWORD *)j + 3) >= 8uLL )
          v30 = *(const WCHAR **)j;
        v31 = ControlTraceW(0LL, v30, &Properties, 1u);
        v32 = v31;
        if ( v31 > 0 )
          v32 = (unsigned __int16)v31 | 0x80070000;
        if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 64LL) )
        {
          v38[0] = v32;
          *(_QWORD *)&v39 = std::wstring::c_str(j);
          v36 = a1 + 96;
          if ( *(_QWORD *)(a1 + 120) >= 8uLL )
            v36 = *v26;
          *(_QWORD *)v37 = v36;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
            v33,
            byte_1803A9DA3,
            v34,
            v35,
            (const WCHAR **)v37,
            (const WCHAR **)&v39,
            (__int64)v38);
        }
        if ( v32 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x38A,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v32);
      }
    }
    std::vector<std::wstring>::_Tidy((char **)&v48);
    std::vector<std::wstring>::_Tidy((char **)&v43);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v40);
  }
  v57 = 0;
  Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(v41);
  Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v50);
  *(_BYTE *)a1 = 0;
  *(_DWORD *)(a1 + 160) = 0;
  return 0LL;
}
