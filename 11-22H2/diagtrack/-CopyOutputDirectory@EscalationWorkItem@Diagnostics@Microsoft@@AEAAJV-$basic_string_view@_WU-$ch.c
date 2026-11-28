/*
 * XREFs of ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x1801569C0
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800B7B58 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180158984 (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x180244744 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180009E98 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18002CC30 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18002CC80 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180040FC0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180041790 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800438E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180051698 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180051CA0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800525AC (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x1800526C8 (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180052708 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180076DE0 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180084ABC (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180096A30 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800972C0 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9790 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800DD6BC (-find_last_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801379D4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?GetCopyOutputDirectoryPath@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVScenarioInst@23@VReservedStateOrdinal@23@AEAVCopyOutputDirectorySource@EnumDetails@23@@Z @ 0x18015754C (-GetCopyOutputDirectoryPath@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA-AV-$basic_st.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022FFA4 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     wil::scope_exit__lambda_3586f2e4ad6f1009791b9f6212d489ec___ @ 0x18023FA00 (wil--scope_exit__lambda_3586f2e4ad6f1009791b9f6212d489ec___.c)
 *     wil::scope_exit__lambda_44f624020bebeff29820a0e1ca6688a4___ @ 0x18023FA28 (wil--scope_exit__lambda_44f624020bebeff29820a0e1ca6688a4___.c)
 *     _lambda_3586f2e4ad6f1009791b9f6212d489ec_::_lambda_3586f2e4ad6f1009791b9f6212d489ec_ @ 0x18023FA78 (_lambda_3586f2e4ad6f1009791b9f6212d489ec_--_lambda_3586f2e4ad6f1009791b9f6212d489ec_.c)
 *     _lambda_44f624020bebeff29820a0e1ca6688a4_::_lambda_44f624020bebeff29820a0e1ca6688a4_ @ 0x18023FA8C (_lambda_44f624020bebeff29820a0e1ca6688a4_--_lambda_44f624020bebeff29820a0e1ca6688a4_.c)
 *     wil::details::lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___::_lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___ @ 0x18023FB58 (wil--details--lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___--_lambda_call__lambda_3586.c)
 *     wil::details::lambda_call__lambda_44f624020bebeff29820a0e1ca6688a4___::_lambda_call__lambda_44f624020bebeff29820a0e1ca6688a4___ @ 0x18023FBBC (wil--details--lambda_call__lambda_44f624020bebeff29820a0e1ca6688a4___--_lambda_call__lambda_44f6.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1802411AC (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory(
        __int64 a1,
        __m128i *a2,
        char a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rbx
  __int64 v8; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  _WORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  LPCWSTR *v17; // rax
  const WCHAR *v18; // rcx
  __int64 v19; // rcx
  unsigned __int64 last_of; // rax
  unsigned int v21; // ebx
  int Directory; // eax
  unsigned int v23; // r14d
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  Microsoft::Diagnostics::UserManager *v31; // r8
  __int64 UserContextForSid; // rdi
  _CONTEXT *v33; // rbx
  int UserToken; // eax
  unsigned int v35; // ebx
  char v36; // r8
  _QWORD *v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  int v40; // eax
  unsigned int v41; // ebx
  char v42; // [rsp+60h] [rbp-6B8h] BYREF
  char v43; // [rsp+61h] [rbp-6B7h] BYREF
  char v44; // [rsp+62h] [rbp-6B6h] BYREF
  char v45; // [rsp+63h] [rbp-6B5h] BYREF
  char v46; // [rsp+64h] [rbp-6B4h] BYREF
  __int16 v47; // [rsp+65h] [rbp-6B3h] BYREF
  int v48; // [rsp+68h] [rbp-6B0h] BYREF
  char v49; // [rsp+6Ch] [rbp-6ACh] BYREF
  __m128i v50; // [rsp+70h] [rbp-6A8h] BYREF
  int v51[4]; // [rsp+80h] [rbp-698h] BYREF
  _BYTE v52[32]; // [rsp+90h] [rbp-688h] BYREF
  _BYTE v53[96]; // [rsp+B0h] [rbp-668h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+110h] [rbp-608h] BYREF
  unsigned __int64 v55; // [rsp+128h] [rbp-5F0h]
  _OWORD v56[2]; // [rsp+130h] [rbp-5E8h] BYREF
  _QWORD v57[2]; // [rsp+150h] [rbp-5C8h] BYREF
  __m128i v58; // [rsp+160h] [rbp-5B8h]
  _QWORD v59[4]; // [rsp+170h] [rbp-5A8h] BYREF
  LPWSTR v60[4]; // [rsp+190h] [rbp-588h] BYREF
  _QWORD v61[2]; // [rsp+1B0h] [rbp-568h] BYREF
  __m128i si128; // [rsp+1C0h] [rbp-558h]
  LPWSTR v63[4]; // [rsp+1D0h] [rbp-548h] BYREF
  __int64 (__fastcall ***v64[148])(); // [rsp+1F0h] [rbp-528h] BYREF
  char v65; // [rsp+690h] [rbp-88h] BYREF
  _WORD v66[19]; // [rsp+6BAh] [rbp-5Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+718h] [rbp+0h]

  v4 = a4;
  v43 = 0;
  LOBYTE(a4) = *(_BYTE *)(a1 + 577);
  Microsoft::Diagnostics::EscalationWorkItemOverrides::GetCopyOutputDirectoryPath(
    *(_QWORD *)(a1 + 584),
    (unsigned int)lpFileName,
    *(_QWORD *)(a1 + 600),
    a4,
    (__int64)&v43);
  if ( !lpFileName[2] )
  {
    if ( (unsigned int)dword_18044F228 > 3 && tlgKeywordOn((__int64)&dword_18044F228, 4LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v8,
        byte_1803F1F5D);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
    return 0LL;
  }
  v61[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v44 = 0;
  v42 = 1;
  v45 = 0;
  v47 = 0;
  v46 = 0;
  v48 = 0;
  *(_QWORD *)v51 = L"CopyOutputDirectory_0";
  *(_QWORD *)&v51[2] = 21LL;
  v50 = *(__m128i *)v51;
  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v64,
    (__int64)&v50,
    0x1000000LL,
    0x800000000000LL,
    0,
    0);
  v10 = lambda_44f624020bebeff29820a0e1ca6688a4_::_lambda_44f624020bebeff29820a0e1ca6688a4_(
          (unsigned int)&v65,
          (unsigned int)lpFileName,
          (unsigned int)v64,
          (unsigned int)&v43,
          (__int64)&v44,
          (__int64)&v42,
          (__int64)&v47 + 1,
          (__int64)&v45,
          (__int64)&v47,
          (__int64)&v46,
          (__int64)&v48);
  wil::scope_exit__lambda_44f624020bebeff29820a0e1ca6688a4___(v53, v10);
  v57[0] = 0LL;
  v58 = _mm_load_si128((const __m128i *)&_xmm);
  v11 = lambda_3586f2e4ad6f1009791b9f6212d489ec_::_lambda_3586f2e4ad6f1009791b9f6212d489ec_(v56, &v48, v57);
  wil::scope_exit__lambda_3586f2e4ad6f1009791b9f6212d489ec___(v52, v11);
  if ( a3 )
    std::wstring::append(lpFileName, L"_selfdiagnosis");
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 584) + 42LL) )
  {
    std::wstring::append(lpFileName, L"_");
    v12 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v66, v4);
    std::wstring::wstring(v59, v12, v66);
    std::wstring::append(lpFileName, v59);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v59);
  }
  v50 = *(__m128i *)std::wstring::operator std::wstring_view(lpFileName, v51);
  v13 = Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(*(_QWORD *)(a1 + 600), v59, &v50);
  std::wstring::operator=((__int64)lpFileName, v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v59);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)lpFileName, 1, 0LL);
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 4LL) )
  {
    v17 = lpFileName;
    if ( v55 >= 8 )
      v17 = (LPCWSTR *)lpFileName[0];
    *(_QWORD *)v51 = v17;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      v14,
      byte_1803F1EDA,
      v15,
      v16,
      (const WCHAR **)v51);
  }
  v18 = (const WCHAR *)lpFileName;
  if ( v55 >= 8 )
    v18 = lpFileName[0];
  if ( GetFileAttributesW(v18) != -1 )
  {
    if ( (unsigned int)dword_18044F228 > 3 && tlgKeywordOn((__int64)&dword_18044F228, 4LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v19,
        byte_1803F1F1A);
    v44 = 1;
    wil::details::lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___::_lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___(v52);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
    wil::details::lambda_call__lambda_44f624020bebeff29820a0e1ca6688a4___::_lambda_call__lambda_44f624020bebeff29820a0e1ca6688a4___(v53);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v64);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
    return 0LL;
  }
  v48 = -2147467259;
  std::wstring::wstring((__int64)v63, (void **)&off_1803819A0);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v63, 1, 0LL);
  std::wstring::wstring((__int64)v60, (void **)&off_1803819B0);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v60, 1, 0LL);
  v50 = *(__m128i *)std::wstring::operator std::wstring_view(v63, v56);
  *(_OWORD *)v51 = *(_OWORD *)std::wstring::operator std::wstring_view(lpFileName, v59);
  if ( Microsoft::Diagnostics::Utils::String::IStartsWith((__m128i *)v51, &v50)
    || (v50 = *(__m128i *)std::wstring::operator std::wstring_view(v60, v59),
        *(_OWORD *)v51 = *(_OWORD *)std::wstring::operator std::wstring_view(lpFileName, v56),
        Microsoft::Diagnostics::Utils::String::IStartsWith((__m128i *)v51, &v50)) )
  {
    v42 = 0;
  }
  v50 = *(__m128i *)std::wstring::operator std::wstring_view(v60, v59);
  *(_OWORD *)v51 = *(_OWORD *)std::wstring::operator std::wstring_view(lpFileName, v56);
  if ( Microsoft::Diagnostics::Utils::String::IStartsWith((__m128i *)v51, &v50) )
  {
    last_of = std::wstring::find_last_of(lpFileName, 92);
    if ( last_of == -1LL )
    {
      v21 = v48;
      if ( v48 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x528,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v48);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
      wil::details::lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___::_lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___(v52);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
      wil::details::lambda_call__lambda_44f624020bebeff29820a0e1ca6688a4___::_lambda_call__lambda_44f624020bebeff29820a0e1ca6688a4___(v53);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v64);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
      return v21;
    }
    std::wstring::substr(lpFileName, v56, 0LL, last_of);
    v50 = *(__m128i *)&off_180372DB0;
    *(_OWORD *)v51 = *(_OWORD *)std::wstring::operator std::wstring_view(v56, v59);
    Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((__m128i *)v51, 0, (__int64)&v50);
    v23 = Directory;
    if ( Directory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52B,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)Directory);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
      wil::details::lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___::_lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___(v52);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
      wil::details::lambda_call__lambda_44f624020bebeff29820a0e1ca6688a4___::_lambda_call__lambda_44f624020bebeff29820a0e1ca6688a4___(v53);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v64);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
      return v23;
    }
    if ( GetLastError() != 183 )
      std::wstring::operator=((__int64)v57, (__int64)v56);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
  }
  *(_QWORD *)v51 = 0LL;
  std::wstring::operator std::wstring_view((_QWORD *)(*(_QWORD *)(a1 + 600) + 104LL), &v50);
  if ( v50.m128i_i64[1]
    && (Microsoft::Diagnostics::LifetimeManager::GetUserManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v24,
          v25,
          v26),
        std::wstring::operator std::wstring_view((_QWORD *)(*(_QWORD *)(a1 + 600) + 104LL), &v50),
        Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(v27, &v50))
    && (LOBYTE(v29) = v42) != 0 )
  {
    Microsoft::Diagnostics::LifetimeManager::GetUserManager(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      v28,
      v29,
      v30);
    std::wstring::operator std::wstring_view((_QWORD *)(*(_QWORD *)(a1 + 600) + 104LL), &v50);
    UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(v31, (__int128 *)v50.m128i_i8);
    v33 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
    RtlCaptureContext(v33);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)&v50, 0x3A980u, 2u, (const char *)v33);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)v51,
      0LL);
    UserToken = UMgrQueryUserToken(UserContextForSid, v51);
    v35 = UserToken;
    v48 = UserToken;
    if ( UserToken < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x540,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)UserToken);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)&v50);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v51);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
      wil::details::lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___::_lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___(v52);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
      wil::details::lambda_call__lambda_44f624020bebeff29820a0e1ca6688a4___::_lambda_call__lambda_44f624020bebeff29820a0e1ca6688a4___(v53);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v64);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
      return v35;
    }
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)&v50);
    v45 = 1;
  }
  else if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 4LL) )
  {
    v49 = v36;
    std::wstring::operator std::wstring_view((_QWORD *)(*(_QWORD *)(a1 + 600) + 104LL), v56);
    std::wstring::operator std::wstring_view(v37, &v50);
    v50.m128i_i16[4] = 2 * WORD4(v56[0]);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<1>>(
      v50.m128i_i64[0],
      (int)&unk_1803F1E73,
      v38,
      v39,
      v50.m128i_i64,
      (__int64)&v49);
  }
  v56[0] = *(_OWORD *)std::wstring::operator std::wstring_view(lpFileName, v59);
  v50 = *a2;
  v40 = Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory(
          (unsigned int)&v50,
          (unsigned int)v56,
          (unsigned int)v51,
          (unsigned int)&v47 + 1,
          (__int64)&v47,
          (__int64)&v46);
  v41 = v40;
  v48 = v40;
  if ( v40 >= 0 )
  {
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v51);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
    wil::details::lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___::_lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___(v52);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
    wil::details::lambda_call__lambda_44f624020bebeff29820a0e1ca6688a4___::_lambda_call__lambda_44f624020bebeff29820a0e1ca6688a4___(v53);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v64);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x555,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v40);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v51);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
    wil::details::lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___::_lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___(v52);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
    wil::details::lambda_call__lambda_44f624020bebeff29820a0e1ca6688a4___::_lambda_call__lambda_44f624020bebeff29820a0e1ca6688a4___(v53);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v64);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
    return v41;
  }
}
