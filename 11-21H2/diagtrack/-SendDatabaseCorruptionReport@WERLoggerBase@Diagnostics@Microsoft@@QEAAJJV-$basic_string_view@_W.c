/*
 * XREFs of ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18020F0D8
 * Callers:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180133900 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     _lambda_f29286e1d649b6578541cd9b16bc3970_::operator() @ 0x18022EC24 (_lambda_f29286e1d649b6578541cd9b16bc3970_--operator().c)
 * Callees:
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180023520 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@J@Z @ 0x18005A91C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@J@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180081F48 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180081F48.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18015056C (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180178454 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-WerReportCloseHandle@@YAJ0@ZU-$integra.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180179268 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     atexit @ 0x180179720 (atexit.c)
 *     IsWerReportCreatePresent @ 0x18017C7F4 (IsWerReportCreatePresent.c)
 *     _Init_thread_footer @ 0x18017D838 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18017D8A0 (_Init_thread_header.c)
 *     ??0?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@V?$initializer_list@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEBV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z @ 0x18018392C (--0-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$all_ea_18018392C.c)
 *     ?CreateReportAndAddParameters@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18020EF48 (-CreateReportAndAddParameters@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(
        _QWORD *Src,
        unsigned int a2,
        __m128i *a3)
{
  _QWORD *v6; // rdi
  _QWORD *v8; // rax
  int v9; // edi
  HANDLE CurrentProcess; // rax
  HRESULT v11; // eax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  HRESULT v16; // eax
  unsigned __int32 v17; // ebx
  HREPORT hReportHandle; // [rsp+40h] [rbp-138h] BYREF
  _WER_SUBMIT_RESULT pSubmitResult; // [rsp+48h] [rbp-130h] BYREF
  __m128i v20; // [rsp+50h] [rbp-128h] BYREF
  __m128i v21; // [rsp+60h] [rbp-118h] BYREF
  _QWORD v22[3]; // [rsp+70h] [rbp-108h] BYREF
  _BYTE v23[72]; // [rsp+88h] [rbp-F0h] BYREF
  _QWORD v24[4]; // [rsp+D0h] [rbp-A8h] BYREF
  _QWORD v25[4]; // [rsp+F0h] [rbp-88h] BYREF
  __int64 (__fastcall **v26)(); // [rsp+110h] [rbp-68h] BYREF
  __m128i v27; // [rsp+118h] [rbp-60h]
  char v28; // [rsp+130h] [rbp-48h] BYREF
  __int64 (__fastcall ***v29)(); // [rsp+148h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  if ( dword_180408564 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL)
    && (Init_thread_header(&dword_180408564), dword_180408564 == -1) )
  {
    v6 = qword_180408568;
    std::wstring::wstring(qword_180408568, L"UTC_DB_Corruption");
    atexit(Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_2_::_dynamic_atexit_destructor_for__k_databaseCorruptionGenericName__);
    Init_thread_footer(&dword_180408564);
  }
  else
  {
    v6 = qword_180408568;
  }
  if ( IsWerReportCreatePresent() )
  {
    std::to_wstring((__int64)v24, a2);
    hReportHandle = 0LL;
    std::wstring::wstring(&v26, (__int64)v24);
    v20.m128i_i64[0] = (__int64)&v26;
    v20.m128i_i64[1] = (__int64)&v28;
    v8 = std::vector<std::wstring>::vector<std::wstring>(v22, v20.m128i_i64);
    if ( (unsigned __int64)qword_180408580 >= 8 )
      v6 = (_QWORD *)qword_180408568[0];
    v20.m128i_i64[0] = (__int64)v6;
    v20.m128i_i64[1] = qword_180408578;
    v21 = v20;
    v9 = Microsoft::Diagnostics::WERLoggerBase::CreateReportAndAddParameters(
           (Microsoft::Diagnostics::WERLoggerBase *)qword_180408578,
           &v21,
           (__int64)v8,
           &hReportHandle);
    `eh vector destructor iterator'(
      (char *)&v26,
      32LL,
      1LL,
      (void (*)(void *))Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties);
    if ( v9 >= 0 )
    {
      CurrentProcess = GetCurrentProcess();
      v11 = WerReportAddDump(hReportHandle, CurrentProcess, 0LL, WerDumpTypeHeapDump, 0LL, 0LL, 0);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x15E,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)(unsigned int)v11);
      std::operator+<wchar_t>((char *)v25, Src, L"UTC_Storage_Error.err");
      v12 = v24;
      if ( v24[3] >= 8uLL )
        v12 = (_QWORD *)v24[0];
      v20.m128i_i64[0] = (__int64)v12;
      v20.m128i_i64[1] = v24[2];
      v13 = v25;
      if ( v25[3] >= 8uLL )
        v13 = (_QWORD *)v25[0];
      v21.m128i_i64[0] = (__int64)v13;
      v21.m128i_i64[1] = v25[2];
      Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile((__int128 *)v21.m128i_i8, (__int128 *)v20.m128i_i8);
      if ( !a3->m128i_i64[1] )
        *a3 = *(__m128i *)&Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
      v23[64] = 0;
      v21.m128i_i64[0] = (__int64)Src;
      v21.m128i_i64[1] = (__int64)&hReportHandle;
      v26 = off_1803399E8;
      v27 = v21;
      v29 = &v26;
      v14 = Src[2];
      if ( Src[3] >= 8uLL )
        Src = (_QWORD *)*Src;
      v21.m128i_i64[0] = (__int64)Src;
      v21.m128i_i64[1] = v14;
      v20 = *a3;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
        (__int128 *)v21.m128i_i8,
        (__int128 *)v20.m128i_i8,
        (__int64)&v26,
        (__int64)v23);
      if ( v29 )
      {
        LOBYTE(v15) = v29 != &v26;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64))(*v29)[4])(v29, v15);
      }
      v16 = WerReportSubmit(hReportHandle, WerConsentNotAsked, 0x40824u, &pSubmitResult);
      v17 = v16;
      if ( v16 >= 0 )
      {
        if ( pSubmitResult == WerReportFailed )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17A,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
            (const char *)0x80004005LL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
          wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
          return 2147500037LL;
        }
        else
        {
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
          wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
          return 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x179,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
        return v17;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15C,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v9);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
      return (unsigned int)v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x157,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)0x80004001LL);
    return 2147500033LL;
  }
}
