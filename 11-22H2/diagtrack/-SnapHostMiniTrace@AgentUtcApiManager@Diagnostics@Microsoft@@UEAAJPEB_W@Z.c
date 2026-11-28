/*
 * XREFs of ?SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x18020AFE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180020C4C (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800525AC (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x1800526C8 (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180052708 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180084ABC (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800972C0 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1800FEEC4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800FEEC4.c)
 *     ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801478B0 (-GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18016030C (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180179D20 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x18017F9A4 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801E0E60 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 *     ??$make_shared@UEscalationDataRequest@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@YA?AV?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x18020A34C (--$make_shared@UEscalationDataRequest@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits.c)
 *     ?WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z @ 0x18020C100 (-WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z.c)
 *     ?RegisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@6@@Z @ 0x18020FE90 (-RegisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V-$basic.c)
 *     ?UnregisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021058C (-UnregisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basi.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1802411AC (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 */

// Hidden C++ exception states: #wind=14 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AgentUtcApiManager::SnapHostMiniTrace(
        Microsoft::Diagnostics::AgentUtcApiManager *this,
        const wchar_t *a2,
        __int64 a3,
        const char *a4)
{
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  _QWORD *v9; // r8
  int appended; // eax
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // rax
  __int64 v20; // r10
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  struct Microsoft::Diagnostics::Agent *Agent; // rbx
  int v25; // eax
  __int64 v26; // rdx
  int v27; // ebx
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  struct Microsoft::Diagnostics::Agent *v31; // rax
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // r8
  const char *v35; // r9
  struct Microsoft::Diagnostics::Agent *v36; // rax
  void **v37; // rcx
  void *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // r8
  const char *v42; // r9
  struct Microsoft::Diagnostics::Agent *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  const char *v46; // r9
  struct Microsoft::Diagnostics::Agent *v47; // rax
  int RpcImpersonationToken; // eax
  __int64 v49; // rdx
  __int64 v50; // r8
  const char *v51; // r9
  __int64 v52; // rdx
  __int64 v53; // r8
  const char *v54; // r9
  struct Microsoft::Diagnostics::Agent *v55; // rax
  __int64 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // r8
  const char *v59; // r9
  Microsoft::Diagnostics::UserManager *v60; // r8
  __int64 UserContextForSid; // rbx
  int v62; // eax
  __int64 v63; // rdx
  __int64 v64; // r8
  const char *v65; // r9
  struct Microsoft::Diagnostics::Agent *v66; // rax
  __int64 v67; // rax
  int v68; // eax
  unsigned int v69; // ebx
  __int64 v70; // rdx
  __int64 v71; // r8
  const char *v72; // r9
  struct Microsoft::Diagnostics::Agent *v73; // rax
  __int64 v74; // rdx
  __int64 v75; // r8
  const char *v76; // r9
  struct Microsoft::Diagnostics::Agent *v77; // rax
  __m128i v78; // [rsp+40h] [rbp-238h] BYREF
  char Src; // [rsp+50h] [rbp-228h] BYREF
  char v80; // [rsp+51h] [rbp-227h] BYREF
  int v81; // [rsp+52h] [rbp-226h] BYREF
  void *v82; // [rsp+58h] [rbp-220h] BYREF
  __int64 v83; // [rsp+60h] [rbp-218h] BYREF
  std::_Ref_count_base *v84; // [rsp+68h] [rbp-210h]
  void *lpMem; // [rsp+70h] [rbp-208h] BYREF
  __int64 v86; // [rsp+78h] [rbp-200h]
  char v87; // [rsp+80h] [rbp-1F8h]
  __int128 v88; // [rsp+90h] [rbp-1E8h] BYREF
  int v89[4]; // [rsp+A0h] [rbp-1D8h] BYREF
  __m128i v90; // [rsp+B0h] [rbp-1C8h] BYREF
  __m128i v91; // [rsp+C0h] [rbp-1B8h] BYREF
  __m128i v92; // [rsp+D0h] [rbp-1A8h] BYREF
  __int128 v93; // [rsp+E0h] [rbp-198h]
  __int64 v94[2]; // [rsp+F0h] [rbp-188h] BYREF
  __int128 v95; // [rsp+100h] [rbp-178h]
  __int64 v96[3]; // [rsp+110h] [rbp-168h] BYREF
  char v97; // [rsp+128h] [rbp-150h]
  _QWORD v98[2]; // [rsp+130h] [rbp-148h] BYREF
  __int64 v99; // [rsp+140h] [rbp-138h] BYREF
  __int128 v100; // [rsp+150h] [rbp-128h] BYREF
  __int128 v101; // [rsp+160h] [rbp-118h] BYREF
  __int64 v102; // [rsp+170h] [rbp-108h] BYREF
  __int64 v103; // [rsp+180h] [rbp-F8h] BYREF
  __int64 v104; // [rsp+190h] [rbp-E8h] BYREF
  GUID pguid; // [rsp+1A0h] [rbp-D8h] BYREF
  void *v106[4]; // [rsp+1B0h] [rbp-C8h] BYREF
  _QWORD v107[4]; // [rsp+1D0h] [rbp-A8h] BYREF
  _QWORD v108[4]; // [rsp+1F0h] [rbp-88h] BYREF
  _QWORD v109[2]; // [rsp+210h] [rbp-68h] BYREF
  __m128i si128; // [rsp+220h] [rbp-58h]
  _QWORD v111[4]; // [rsp+230h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459210, 0LL, 0LL) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)0x80070015LL);
    return 2147942421LL;
  }
  if ( !*((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAgent(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     (__int64)a2,
                     a3,
                     a4)
        + 192) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)0x80070032LL);
    return 2147942450LL;
  }
  pguid = GUID_NULL;
  v7 = CoCreateGuid(&pguid);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v106);
  v9 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v111, (__int64)&pguid, 0);
  std::operator+<wchar_t>(v107, (__int64)L"hostminitrace_", v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v111);
  v88 = *(_OWORD *)std::wstring::operator std::wstring_view(v107, &v91);
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(v106, (__int64)&v88);
  v11 = appended;
  if ( appended < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)(unsigned int)appended);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v107);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v106);
    return v11;
  }
  v88 = *(_OWORD *)&off_180380B50;
  v91 = *(__m128i *)std::wstring::operator std::wstring_view(v106, &v99);
  v12 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v91, 0, (__int64)&v88);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)(unsigned int)v12);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v107);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v106);
    return v13;
  }
  v92.m128i_i64[0] = (__int64)v106;
  v92.m128i_i8[8] = 1;
  std::wstring::wstring(v108, (__int64)v106);
  v91 = *(__m128i *)&off_180373DC0;
  v14 = Microsoft::Diagnostics::Utils::String::AppendPath(v108, (__int64)&v91);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v108);
    v92 = *(__m128i *)std::wstring::operator std::wstring_view(v106, &v78);
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v92);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v107);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v106);
    return v15;
  }
  std::make_shared<Microsoft::Diagnostics::EscalationDataRequest,std::wstring &>(&v83, v108);
  Microsoft::Diagnostics::LifetimeManager::GetAgent(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v16,
    v17,
    v18);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v89,
    &v83);
  v91 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
  if ( !(unsigned __int8)Microsoft::Diagnostics::IAgentIoReceiver::RegisterEscalationDataRequest(v20, &pguid, &v91, v19) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)0x800700B7LL);
    if ( v84 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v84);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v108);
    *(_OWORD *)v89 = *(_OWORD *)std::wstring::operator std::wstring_view(v106, &v78);
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__m128i *)v89);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v107);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v106);
    return 2147942583LL;
  }
  v96[2] = (__int64)&pguid;
  v97 = 1;
  lpMem = 0LL;
  v86 = 0LL;
  v87 = 1;
  Src = 2;
  v94[0] = (__int64)L"tslty";
  v94[1] = 5LL;
  *(_QWORD *)&v93 = &lpMem;
  DWORD2(v93) = 0;
  *(_OWORD *)v89 = v93;
  JsonBuilder::AddValue((unsigned __int64 *)&lpMem, &v100, 0, (__int64)v89, (char *)v94, 0xF6u, 1u, &Src);
  v96[0] = (__int64)L"trid";
  v96[1] = 4LL;
  *(_QWORD *)&v95 = &lpMem;
  DWORD2(v95) = 0;
  *(_OWORD *)v89 = v95;
  JsonBuilder::AddValue((unsigned __int64 *)&lpMem, &v101, 0, (__int64)v89, (char *)v96, 0xFBu, 0x10u, (char *)&pguid);
  Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v21,
            v22,
            v23);
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &v78,
    (__int64)lpMem,
    4LL * (unsigned int)v86);
  v25 = Microsoft::Diagnostics::Agent::SendAgentMessage((__int64)Agent, 13, (__int128 *)v78.m128i_i8);
  v27 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)(unsigned int)v25);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    v31 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v28,
            v29,
            v30);
    v78 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
    Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v31, &pguid, &v78);
    if ( v84 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v84);
LABEL_46:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v108);
    v78 = *(__m128i *)std::wstring::operator std::wstring_view(v106, &v90);
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v78);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v107);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v106);
    return (unsigned int)v27;
  }
  LOBYTE(v26) = 13;
  v32 = Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent(this, v26);
  v27 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)(unsigned int)v32);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    v36 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v33,
            v34,
            v35);
    v78 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
    Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v36, &pguid, &v78);
    if ( v84 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v84);
    goto LABEL_46;
  }
  v37 = *(void ***)(v83 + 32);
  if ( v37 )
    v38 = *v37;
  else
    v38 = 0LL;
  if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v38, 0xEA60u) )
  {
    v27 = *(_DWORD *)(v83 + 48);
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x49,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
        (const char *)(unsigned int)v27);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      v47 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v44,
              v45,
              v46);
      v78 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
      Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v47, &pguid, &v78);
      if ( v84 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v84);
      goto LABEL_46;
    }
    v82 = 0LL;
    v109[0] = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_QWORD *)&v88 = 0LL;
    RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken(v39, (void **)&v88, v109);
    v27 = RpcImpersonationToken;
    if ( RpcImpersonationToken < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
        (const char *)(unsigned int)RpcImpersonationToken);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v88);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v109);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v82);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      v55 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v52,
              v53,
              v54);
      v78 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
      Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v55, &pguid, &v78);
      if ( v84 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v84);
      goto LABEL_46;
    }
    Microsoft::Diagnostics::LifetimeManager::GetUserManager(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      v49,
      v50,
      v51);
    v78 = *(__m128i *)std::wstring::operator std::wstring_view(v109, &v102);
    if ( Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(v56, &v78) )
    {
      Microsoft::Diagnostics::LifetimeManager::GetUserManager(
        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
        v57,
        v58,
        v59);
      v78 = *(__m128i *)std::wstring::operator std::wstring_view(v109, &v103);
      UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(v60, (__int128 *)v78.m128i_i8);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &v82,
        0LL);
      v62 = UMgrQueryUserToken(UserContextForSid, &v82);
      v27 = v62;
      if ( v62 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x55,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
          (const char *)(unsigned int)v62);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v88);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v109);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v82);
        JsonInternal::PodVectorBase::Deallocate(lpMem);
        v66 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v63,
                v64,
                v65);
        v78 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
        Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v66, &pguid, &v78);
        if ( v84 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v84);
        goto LABEL_46;
      }
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v88);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v109);
    LOWORD(v81) = 0;
    v80 = 0;
    v90.m128i_i64[0] = (__int64)a2;
    v67 = -1LL;
    do
      ++v67;
    while ( a2[v67] );
    v90.m128i_i64[1] = v67;
    v78 = v90;
    *(_OWORD *)v89 = *(_OWORD *)std::wstring::operator std::wstring_view(v106, &v104);
    v68 = Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory(
            (unsigned int)v89,
            (unsigned int)&v78,
            (unsigned int)&v82,
            (unsigned int)&v81 + 1,
            (__int64)&v81,
            (__int64)&v80);
    v69 = v68;
    if ( v68 >= 0 )
    {
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v82);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      v77 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v74,
              v75,
              v76);
      v78 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
      Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v77, &pguid, &v78);
      if ( v84 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v84);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v108);
      v78 = *(__m128i *)std::wstring::operator std::wstring_view(v106, v98);
      Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v78);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v107);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v106);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x61,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
        (const char *)(unsigned int)v68);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v82);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      v73 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v70,
              v71,
              v72);
      v78 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
      Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v73, &pguid, &v78);
      if ( v84 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v84);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v108);
      v78 = *(__m128i *)std::wstring::operator std::wstring_view(v106, v98);
      Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v78);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v107);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v106);
      return v69;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)0x800705B4LL);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    v43 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v40,
            v41,
            v42);
    v78 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
    Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v43, &pguid, &v78);
    if ( v84 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v84);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v108);
    v78 = *(__m128i *)std::wstring::operator std::wstring_view(v106, &v90);
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v78);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v107);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v106);
    return 2147943860LL;
  }
}
