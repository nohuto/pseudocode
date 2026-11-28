/*
 * XREFs of ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_zstring_view@_W@wil@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180219DE8
 * Callers:
 *     ?ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180213190 (-ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV-$shared_ptr@UWa.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x180040A10 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C08A0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC278 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18013BD50 (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_vi.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D994 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180145698 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180145DA8 (--0-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-$bas.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180167D4C (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-WerReportCloseHandle@@YAJ0@ZU-$integra.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     IsWerReportCreatePresent @ 0x18016AAD4 (IsWerReportCreatePresent.c)
 *     ?CreateReportAndAddParameters@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180219160 (-CreateReportAndAddParameters@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::SendReport(_QWORD *a1, __m128i *a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v9; // rax
  Microsoft::Diagnostics::WERLoggerBase *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  unsigned int v17; // eax
  __int64 v18; // rdx
  Microsoft::Diagnostics::LifetimeManager *v19; // rcx
  __int64 v20; // r8
  const char *v21; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v23; // rdx
  HRESULT v24; // ebx
  __m128i v25; // [rsp+30h] [rbp-128h] BYREF
  HREPORT hReportHandle; // [rsp+40h] [rbp-118h] BYREF
  enum _WER_SUBMIT_RESULT pSubmitResult; // [rsp+48h] [rbp-110h] BYREF
  __m128i v28; // [rsp+50h] [rbp-108h] BYREF
  _QWORD v29[3]; // [rsp+60h] [rbp-F8h] BYREF
  CLSID v30; // [rsp+78h] [rbp-E0h] BYREF
  __int64 (__fastcall **v31)(); // [rsp+90h] [rbp-C8h] BYREF
  __m128i v32; // [rsp+98h] [rbp-C0h]
  __int64 (__fastcall ***v33)(); // [rsp+C8h] [rbp-90h]
  _BYTE v34[32]; // [rsp+D0h] [rbp-88h] BYREF
  CLSID *v35; // [rsp+F0h] [rbp-68h]
  int v36; // [rsp+F8h] [rbp-60h]
  int v37; // [rsp+FCh] [rbp-5Ch]
  __m128i *v38; // [rsp+100h] [rbp-58h]
  int v39; // [rsp+108h] [rbp-50h]
  int v40; // [rsp+10Ch] [rbp-4Ch]
  __m128i *v41; // [rsp+110h] [rbp-48h]
  int v42; // [rsp+118h] [rbp-40h]
  int v43; // [rsp+11Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  if ( IsWerReportCreatePresent() )
  {
    hReportHandle = 0LL;
    v9 = std::vector<std::wstring>::vector<std::wstring>(v29, a4);
    v25 = *a2;
    v11 = Microsoft::Diagnostics::WERLoggerBase::CreateReportAndAddParameters(v10, &v25, (__int64)v9, &hReportHandle);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v30 = 0LL;
      v25 = *(__m128i *)a3;
      if ( (int)Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)&v25, &v30, 0) < 0 )
        goto LABEL_11;
      v16 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v16 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v16 )
      {
        v17 = WerpSetIntegratorReportId(hReportHandle, *a3);
        if ( v17 != -2147467263 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB0,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
            (const char *)v17);
      }
      else
      {
LABEL_11:
        if ( (unsigned int)dword_18044F228 > 2 )
        {
          v25.m128i_i64[0] = (__int64)"SendReport";
          v28.m128i_i64[0] = (__int64)"false";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v13,
            (int)&unk_1803E353E,
            v14,
            v15,
            (const wchar_t **)&v28,
            (const wchar_t **)&v25);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v19, v18, v20, v21);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
      }
      LOBYTE(v41) = 0;
      v25.m128i_i64[0] = (__int64)a1;
      v25.m128i_i64[1] = (__int64)&hReportHandle;
      v31 = off_180378838;
      v32 = v25;
      v33 = &v31;
      v25.m128i_i64[0] = (__int64)L"*";
      v25.m128i_i64[1] = 1LL;
      v28 = *(__m128i *)std::wstring::operator std::wstring_view(a1, v29);
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
        &v28,
        (__int128 *)v25.m128i_i8,
        (__int64)&v31,
        (__int64)v34);
      if ( v33 )
      {
        LOBYTE(v23) = v33 != &v31;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64))(*v33)[4])(v33, v23);
      }
      v24 = WerReportSubmit(hReportHandle, WerConsentNotAsked, 0x40024u, &pSubmitResult);
      if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x8000LL) )
      {
        v28.m128i_i32[0] = pSubmitResult;
        v25.m128i_i32[0] = v24;
        v41 = &v28;
        v42 = 4;
        v43 = 0;
        v38 = &v25;
        v39 = 4;
        v40 = 0;
        v35 = &v30;
        v36 = 16;
        v37 = 0;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_18044F228,
          (unsigned __int8 *)dword_1803ECFFF,
          0LL,
          0LL,
          5u,
          (PEVENT_DATA_DESCRIPTOR)v34);
      }
      if ( v24 >= 0 )
      {
        if ( pSubmitResult == WerReportFailed )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD1,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
            (const char *)0x80004005LL);
          wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
          return 2147500037LL;
        }
        else
        {
          wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
          return 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD0,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)(unsigned int)v24);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
        return (unsigned int)v24;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA5,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v11);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA1,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)0x80004001LL);
    return 2147500033LL;
  }
}
