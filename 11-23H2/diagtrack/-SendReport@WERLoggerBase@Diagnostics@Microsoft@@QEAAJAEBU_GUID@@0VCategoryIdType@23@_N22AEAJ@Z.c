/*
 * XREFs of ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x1802185E0
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800BB468 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x1802435C4 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180007C3C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@@-$_.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x18002D6CC (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1800733F0 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007707C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007720C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180077424 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18013B620 (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_vi.c)
 *     ??0?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@V?$initializer_list@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEBV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z @ 0x180151D88 (--0-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$all_ea_180151D88.c)
 *     ??0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z @ 0x180164048 (--0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18016761C (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-WerReportCloseHandle@@YAJ0@ZU-$integra.c)
 *     ??1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ @ 0x180167950 (--1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180168338 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     IsWerReportCreatePresent @ 0x18016A3A4 (IsWerReportCreatePresent.c)
 *     ?CreateReportAndAddParameters@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180218020 (-CreateReportAndAddParameters@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::SendReport(
        _QWORD *a1,
        char *a2,
        __int64 a3,
        unsigned __int16 a4,
        char a5,
        unsigned __int8 a6,
        char a7,
        char *a8)
{
  int v8; // ebx
  enum _IO_PRIORITY_HINT v12; // edx
  _QWORD *v14; // r8
  _QWORD *v15; // rax
  Microsoft::Diagnostics::WERLoggerBase *v16; // rcx
  enum _WER_SUBMIT_RESULT v17; // ebx
  __int64 v18; // rax
  __int128 *v19; // rdx
  unsigned int v20; // ebx
  __int64 (__fastcall ***v21)(); // rdx
  enum _WER_SUBMIT_RESULT v22; // ebx
  DWORD v23; // ebx
  int *v24; // rax
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  enum _WER_SUBMIT_RESULT v29; // ebx
  int v30[4]; // [rsp+50h] [rbp-5C8h] BYREF
  char v31[4]; // [rsp+60h] [rbp-5B8h] BYREF
  _BYTE v32[4]; // [rsp+64h] [rbp-5B4h] BYREF
  HREPORT hReportHandle; // [rsp+68h] [rbp-5B0h] BYREF
  enum _WER_SUBMIT_RESULT v34; // [rsp+70h] [rbp-5A8h] BYREF
  enum _WER_SUBMIT_RESULT pSubmitResult; // [rsp+74h] [rbp-5A4h] BYREF
  enum _WER_SUBMIT_RESULT v36; // [rsp+78h] [rbp-5A0h] BYREF
  __m128i v37; // [rsp+80h] [rbp-598h] BYREF
  _BYTE v38[80]; // [rsp+90h] [rbp-588h] BYREF
  __int128 v39; // [rsp+E0h] [rbp-538h] BYREF
  HREPORT *p_hReportHandle; // [rsp+F0h] [rbp-528h]
  unsigned __int64 v41; // [rsp+F8h] [rbp-520h]
  __int64 (__fastcall **v42)(); // [rsp+100h] [rbp-518h] BYREF
  __int128 v43; // [rsp+108h] [rbp-510h]
  HREPORT *v44; // [rsp+118h] [rbp-500h]
  __int64 v45[3]; // [rsp+120h] [rbp-4F8h] BYREF
  __int64 (__fastcall ***v46)(); // [rsp+138h] [rbp-4E0h]
  int v47[282]; // [rsp+140h] [rbp-4D8h] BYREF
  _OWORD v48[3]; // [rsp+5A8h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+618h] [rbp+0h]

  v8 = a4;
  if ( !IsWerReportCreatePresent() )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)0x80004001LL);
    return 2147500033LL;
  }
  Microsoft::Diagnostics::WithFileIoPriority::WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v32, v12);
  hReportHandle = 0LL;
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(&v42, (__int64)a2, 1u);
  std::_Integral_to_string<wchar_t,int>(v45, v8);
  *(_QWORD *)v30 = &v42;
  *(_QWORD *)&v30[2] = v47;
  v15 = std::vector<std::wstring>::vector<std::wstring>(&v39, (__int64 *)v30, v14);
  *(_OWORD *)v30 = *(_OWORD *)&Microsoft::Diagnostics::WERLoggerBase::k_diagTrackGenericName;
  *(_DWORD *)a8 = Microsoft::Diagnostics::WERLoggerBase::CreateReportAndAddParameters(
                    v16,
                    (__m128i *)v30,
                    (__int64)v15,
                    &hReportHandle);
  `eh vector destructor iterator'(
    (char *)&v42,
    32LL,
    2LL,
    (void (*)(void *))Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties);
  v17 = *(_DWORD *)a8;
  if ( *(int *)a8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v17);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
    Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v32);
    return (unsigned int)v17;
  }
  v18 = *(_QWORD *)a3 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_NULL.Data1 )
    v18 = *(_QWORD *)(a3 + 8) - *(_QWORD *)GUID_NULL.Data4;
  if ( v18 )
  {
    Microsoft::Diagnostics::Utils::String::StringFromGuidW(&v39, a3, 0);
    v19 = &v39;
    if ( v41 >= 8 )
      v19 = (__int128 *)v39;
    v20 = WerpSetIntegratorReportId(hReportHandle, v19);
    if ( (int)(v20 + 0x80000000) >= 0 && v20 != -2147467263 )
    {
      *(_DWORD *)a8 = v20;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)v20);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v39);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
      Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v32);
      return v20;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v39);
  }
  v38[64] = 0;
  *(_QWORD *)&v39 = a1;
  *((_QWORD *)&v39 + 1) = a8;
  p_hReportHandle = &hReportHandle;
  v42 = off_180374328;
  v43 = v39;
  v44 = &hReportHandle;
  v46 = &v42;
  *(_QWORD *)v30 = L"*";
  *(_QWORD *)&v30[2] = 1LL;
  v37 = *(__m128i *)std::wstring::operator std::wstring_view(a1, &v39);
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
    &v37,
    (__int128 *)v30,
    (__int64)&v42,
    (__int64)v38);
  if ( v46 )
  {
    v21 = &v42;
    LOBYTE(v21) = v46 != &v42;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v46)[4])(v46, v21);
  }
  v22 = *(_DWORD *)a8;
  if ( *(int *)a8 >= 0 )
  {
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 4LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_18044C298,
        byte_1803E9FFF);
    v23 = (a5 != 0 ? 313348 : 264196) | 0x20000000;
    if ( !a6 )
      v23 = a5 != 0 ? 313348 : 264196;
    WerpSetReportOption(hReportHandle, 1000LL, a7 != 0);
    *(_DWORD *)a8 = WerReportSubmit(hReportHandle, (WER_CONSENT)(a6 + 1), v23, &pSubmitResult);
    *(_QWORD *)v30 = L"WerReportSubmit_0";
    *(_QWORD *)&v30[2] = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v47,
      (__int64)v30,
      0x1000000LL,
      0x800000000000LL,
      0,
      0);
    *(_QWORD *)v30 = L"ScenarioId";
    *(_QWORD *)&v30[2] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v47, v48, (__m128i *)v30, a2);
    *(_QWORD *)v30 = L"ScenarioInstanceId";
    *(_QWORD *)&v30[2] = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v47, v48, (__m128i *)v30, (char *)a3);
    v36 = pSubmitResult;
    *(_QWORD *)v30 = L"ReportResult";
    *(_QWORD *)&v30[2] = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v47,
      (__int64)v48,
      (__m128i *)v30,
      (char *)&v36);
    *(_QWORD *)v30 = L"HRESULT";
    *(_QWORD *)&v30[2] = 7LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v47, v48, (__m128i *)v30, a8);
    *(_OWORD *)v30 = 0LL;
    v24 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v34,
            (__int64)v30);
    v25 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v47,
            *v24);
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7B,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v25);
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 4LL) )
    {
      v31[0] = a6;
      v36 = *(_DWORD *)a8;
      v34 = pSubmitResult;
      v37.m128i_i64[0] = a3;
      *(_QWORD *)v30 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v26,
        (int)&unk_1803E9F98,
        v27,
        v28,
        (__int64 *)v30,
        v37.m128i_i64,
        (__int64)&v34,
        (__int64)&v36,
        (__int64)v31);
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v47);
    v29 = *(_DWORD *)a8;
    if ( *(int *)a8 >= 0 )
    {
      if ( pSubmitResult == WerReportFailed )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x89,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)0x80004005LL);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
        Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v32);
        return 2147500037LL;
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
        Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v32);
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x88,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v29);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
      Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v32);
      return (unsigned int)v29;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v22);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
    Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v32);
    return (unsigned int)v22;
  }
}
