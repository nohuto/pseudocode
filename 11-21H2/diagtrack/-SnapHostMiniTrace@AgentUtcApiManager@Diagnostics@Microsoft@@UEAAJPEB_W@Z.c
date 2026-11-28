/*
 * XREFs of ?SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180200C40
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x1800208A0 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180021118 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x1800445D0 (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007EEA0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800889C0 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180095B80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180097CE4 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B0BCC (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800D9730 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F4CE0 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180143F3C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180143F3C.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801891A0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x18018E044 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801D45CC (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 *     ??$make_shared@UEscalationDataRequest@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@YA?AV?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1801FFFB8 (--$make_shared@UEscalationDataRequest@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits.c)
 *     ?WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z @ 0x180201F5C (-WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z.c)
 *     ?RegisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@6@@Z @ 0x180205AF8 (-RegisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V-$basic.c)
 *     ?UnregisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18020620C (-UnregisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basi.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x180235F0C (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802A017C (-GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$unique_any_t@V-$unique_sto.c)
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
  __int64 *v9; // r8
  _QWORD *v10; // rax
  int appended; // eax
  unsigned int v12; // ebx
  _QWORD *v13; // rax
  int Directory; // eax
  unsigned int v15; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // rax
  __int64 v23; // r10
  _QWORD *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  const char *v27; // r9
  struct Microsoft::Diagnostics::Agent *Agent; // rbx
  int v29; // eax
  __int64 v30; // rdx
  int v31; // ebx
  __int64 v32; // rdx
  __int64 v33; // r8
  const char *v34; // r9
  struct Microsoft::Diagnostics::Agent *v35; // rax
  _QWORD *v36; // rcx
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // r8
  const char *v40; // r9
  struct Microsoft::Diagnostics::Agent *v41; // rax
  void **v42; // rcx
  void *v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // r8
  const char *v47; // r9
  struct Microsoft::Diagnostics::Agent *v48; // rax
  _QWORD *v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // r8
  const char *v52; // r9
  struct Microsoft::Diagnostics::Agent *v53; // rax
  int RpcImpersonationToken; // eax
  __int64 v55; // rdx
  __int64 v56; // r8
  const char *v57; // r9
  __int64 v58; // rdx
  __int64 v59; // r8
  const char *v60; // r9
  struct Microsoft::Diagnostics::Agent *v61; // rax
  struct Microsoft::Diagnostics::UserManager *UserManager; // rax
  _QWORD *v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // r8
  const char *v66; // r9
  Microsoft::Diagnostics::UserManager *v67; // rax
  _QWORD *v68; // rcx
  __int64 UserContextForSid; // rbx
  int v70; // eax
  unsigned int v71; // ebx
  __int64 v72; // rdx
  __int64 v73; // r8
  const char *v74; // r9
  struct Microsoft::Diagnostics::Agent *v75; // rax
  _QWORD *v76; // rax
  __int64 v77; // rax
  _QWORD *v78; // rax
  int v79; // eax
  unsigned int v80; // ebx
  __int64 v81; // rdx
  __int64 v82; // r8
  const char *v83; // r9
  struct Microsoft::Diagnostics::Agent *v84; // rax
  _QWORD *v85; // rcx
  __int64 v86; // rdx
  __int64 v87; // r8
  const char *v88; // r9
  struct Microsoft::Diagnostics::Agent *v89; // rax
  _QWORD *v90; // rax
  __m128i v91; // [rsp+40h] [rbp-228h] BYREF
  char Src; // [rsp+50h] [rbp-218h] BYREF
  char v93; // [rsp+51h] [rbp-217h] BYREF
  int v94; // [rsp+52h] [rbp-216h] BYREF
  void *v95; // [rsp+58h] [rbp-210h] BYREF
  __m128i v96; // [rsp+60h] [rbp-208h]
  void *v97; // [rsp+70h] [rbp-1F8h] BYREF
  __int64 v98; // [rsp+78h] [rbp-1F0h] BYREF
  std::_Ref_count_base *v99; // [rsp+80h] [rbp-1E8h]
  void *lpMem; // [rsp+88h] [rbp-1E0h] BYREF
  __int64 v101; // [rsp+90h] [rbp-1D8h]
  char v102; // [rsp+98h] [rbp-1D0h]
  int v103[4]; // [rsp+A0h] [rbp-1C8h] BYREF
  __int128 v104; // [rsp+B0h] [rbp-1B8h] BYREF
  __m128i v105; // [rsp+C0h] [rbp-1A8h]
  __int128 v106; // [rsp+D0h] [rbp-198h] BYREF
  __m128i v107; // [rsp+E0h] [rbp-188h]
  __m128i v108; // [rsp+F0h] [rbp-178h]
  __m128i v109; // [rsp+100h] [rbp-168h] BYREF
  __int64 v110[2]; // [rsp+110h] [rbp-158h] BYREF
  __int128 v111; // [rsp+120h] [rbp-148h]
  __int64 v112[2]; // [rsp+130h] [rbp-138h] BYREF
  __m128i v113; // [rsp+140h] [rbp-128h]
  __int128 v114; // [rsp+150h] [rbp-118h]
  GUID *p_pguid; // [rsp+160h] [rbp-108h]
  char v116; // [rsp+168h] [rbp-100h]
  __int128 v117; // [rsp+170h] [rbp-F8h] BYREF
  __int128 v118; // [rsp+180h] [rbp-E8h] BYREF
  _QWORD v119[2]; // [rsp+190h] [rbp-D8h] BYREF
  __int64 v120; // [rsp+1A0h] [rbp-C8h]
  unsigned __int64 v121; // [rsp+1A8h] [rbp-C0h]
  GUID pguid; // [rsp+1B0h] [rbp-B8h] BYREF
  _QWORD v123[4]; // [rsp+1C0h] [rbp-A8h] BYREF
  _QWORD v124[2]; // [rsp+1E0h] [rbp-88h] BYREF
  __int64 v125; // [rsp+1F0h] [rbp-78h]
  unsigned __int64 v126; // [rsp+1F8h] [rbp-70h]
  _QWORD v127[4]; // [rsp+200h] [rbp-68h] BYREF
  __int64 v128[4]; // [rsp+220h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AF0 + 1, 0LL, 0LL) )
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
  Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v119);
  v9 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v128, (__int64)&pguid, 0);
  std::operator+<wchar_t>((__int64)v123, (char *)L"hostminitrace_", v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v128);
  v10 = v123;
  if ( v123[3] >= 8uLL )
    v10 = (_QWORD *)v123[0];
  *(_QWORD *)&v106 = v10;
  *((_QWORD *)&v106 + 1) = v123[2];
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(v119, (__int64)&v106);
  v12 = appended;
  if ( appended < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)(unsigned int)appended);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v123);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v119);
    return v12;
  }
  v13 = v119;
  if ( v121 >= 8 )
    v13 = (_QWORD *)v119[0];
  *(_QWORD *)&v104 = v13;
  *((_QWORD *)&v104 + 1) = v120;
  v106 = *(_OWORD *)&off_180340EF0;
  Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((__int64)&v104, 0, (__int64)&v106);
  v15 = Directory;
  if ( Directory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)(unsigned int)Directory);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v123);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v119);
    return v15;
  }
  v109.m128i_i64[0] = (__int64)v119;
  v109.m128i_i8[8] = 1;
  std::wstring::wstring(v127, (__int64)v119);
  v104 = *(_OWORD *)&off_180332130;
  v16 = Microsoft::Diagnostics::Utils::String::AppendPath(v127, (__int64)&v104);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v127);
    v18 = v119;
    if ( v121 >= 8 )
      v18 = (_QWORD *)v119[0];
    v105.m128i_i64[0] = (__int64)v18;
    v105.m128i_i64[1] = v120;
    v109 = v105;
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v109);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v123);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v119);
    return v17;
  }
  std::make_shared<Microsoft::Diagnostics::EscalationDataRequest,std::wstring &>(&v98, v127);
  Microsoft::Diagnostics::LifetimeManager::GetAgent(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v19,
    v20,
    v21);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v103,
    &v98);
  v104 = *(_OWORD *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
  if ( !(unsigned __int8)Microsoft::Diagnostics::IAgentIoReceiver::RegisterEscalationDataRequest(
                           v23,
                           &pguid,
                           &v104,
                           v22) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)0x800700B7LL);
    if ( v99 )
      std::_Ref_count_base::_Decref(v99);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v127);
    v24 = v119;
    if ( v121 >= 8 )
      v24 = (_QWORD *)v119[0];
    v105.m128i_i64[0] = (__int64)v24;
    v105.m128i_i64[1] = v120;
    *(__m128i *)v103 = v105;
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__m128i *)v103);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v123);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v119);
    return 2147942583LL;
  }
  p_pguid = &pguid;
  v116 = 1;
  lpMem = 0LL;
  v101 = 0LL;
  v102 = 1;
  Src = 2;
  v110[0] = (__int64)L"tslty";
  v110[1] = 5LL;
  v105.m128i_i64[0] = (__int64)&lpMem;
  v105.m128i_i32[2] = 0;
  *(__m128i *)v103 = v105;
  JsonBuilder::AddValue((char **)&lpMem, &v117, 0, (__int64)v103, (char **)v110, 0xF6u, 1u, &Src);
  v112[0] = (__int64)L"trid";
  v112[1] = 4LL;
  *(_QWORD *)&v111 = &lpMem;
  DWORD2(v111) = 0;
  *(_OWORD *)v103 = v111;
  JsonBuilder::AddValue((char **)&lpMem, &v118, 0, (__int64)v103, (char **)v112, 0xFBu, 0x10u, (char *)&pguid);
  Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v25,
            v26,
            v27);
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &v91,
    (__int64)lpMem,
    4LL * (unsigned int)v101);
  v29 = Microsoft::Diagnostics::Agent::SendAgentMessage((__int64)Agent, 13, (__int128 *)v91.m128i_i8);
  v31 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)(unsigned int)v29);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    v35 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v32,
            v33,
            v34);
    v91 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
    Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v35, &pguid, &v91);
    if ( v99 )
      std::_Ref_count_base::_Decref(v99);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v127);
    v36 = v119;
    if ( v121 >= 8 )
      v36 = (_QWORD *)v119[0];
LABEL_59:
    v96.m128i_i64[0] = (__int64)v36;
    v96.m128i_i64[1] = v120;
    v91 = v96;
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v91);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v123);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v119);
    return (unsigned int)v31;
  }
  LOBYTE(v30) = 13;
  v37 = Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent(this, v30);
  v31 = v37;
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)(unsigned int)v37);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    v41 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v38,
            v39,
            v40);
    v91 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
    Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v41, &pguid, &v91);
    if ( v99 )
      std::_Ref_count_base::_Decref(v99);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v127);
    v36 = v119;
    if ( v121 >= 8 )
      v36 = (_QWORD *)v119[0];
    goto LABEL_59;
  }
  v42 = *(void ***)(v98 + 32);
  if ( v42 )
    v43 = *v42;
  else
    v43 = 0LL;
  if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v43, 0xEA60u) )
  {
    v31 = *(_DWORD *)(v98 + 48);
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x49,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
        (const char *)(unsigned int)v31);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      v53 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v50,
              v51,
              v52);
      v91 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
      Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v53, &pguid, &v91);
      if ( v99 )
        std::_Ref_count_base::_Decref(v99);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v127);
      v36 = v119;
      if ( v121 >= 8 )
        v36 = (_QWORD *)v119[0];
      goto LABEL_59;
    }
    v95 = 0LL;
    v125 = 0LL;
    v126 = 7LL;
    LOWORD(v124[0]) = 0;
    v97 = 0LL;
    RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken(v44, &v97, v124);
    v31 = RpcImpersonationToken;
    if ( RpcImpersonationToken < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
        (const char *)(unsigned int)RpcImpersonationToken);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v97);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v124);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v95);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      v61 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v58,
              v59,
              v60);
      v91 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
      Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v61, &pguid, &v91);
      if ( v99 )
        std::_Ref_count_base::_Decref(v99);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v127);
      v36 = v119;
      if ( v121 >= 8 )
        v36 = (_QWORD *)v119[0];
      goto LABEL_59;
    }
    UserManager = Microsoft::Diagnostics::LifetimeManager::GetUserManager(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v55,
                    v56,
                    v57);
    v63 = v124;
    if ( v126 >= 8 )
      v63 = (_QWORD *)v124[0];
    v96.m128i_i64[0] = (__int64)v63;
    v96.m128i_i64[1] = v125;
    v91 = v96;
    if ( !Microsoft::Diagnostics::UserManager::IsSidALoggedInUser((__int64)UserManager, &v91) )
      goto LABEL_71;
    v67 = Microsoft::Diagnostics::LifetimeManager::GetUserManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v64,
            v65,
            v66);
    v68 = v124;
    if ( v126 >= 8 )
      v68 = (_QWORD *)v124[0];
    v113.m128i_i64[0] = (__int64)v68;
    v113.m128i_i64[1] = v125;
    v91 = v113;
    UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(v67, (__int128 *)v91.m128i_i8);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (__int64 *)&v95,
      0LL);
    v70 = UMgrQueryUserToken(UserContextForSid, &v95);
    v71 = v70;
    if ( v70 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x55,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
        (const char *)(unsigned int)v70);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v97);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v124);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v95);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      v75 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v72,
              v73,
              v74);
      v91 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
      Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v75, &pguid, &v91);
      if ( v99 )
        std::_Ref_count_base::_Decref(v99);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v127);
      v76 = v119;
      if ( v121 >= 8 )
        v76 = (_QWORD *)v119[0];
      v107.m128i_i64[0] = (__int64)v76;
      v107.m128i_i64[1] = v120;
      v91 = v107;
      Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v91);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v123);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v119);
      return v71;
    }
    else
    {
LABEL_71:
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v97);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v124);
      LOWORD(v94) = 0;
      v93 = 0;
      v107.m128i_i64[0] = (__int64)a2;
      v77 = -1LL;
      do
        ++v77;
      while ( a2[v77] );
      v107.m128i_i64[1] = v77;
      v78 = v119;
      if ( v121 >= 8 )
        v78 = (_QWORD *)v119[0];
      *(_QWORD *)&v114 = v78;
      *((_QWORD *)&v114 + 1) = v120;
      v91 = v107;
      *(_OWORD *)v103 = v114;
      v79 = Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory(
              (unsigned int)v103,
              (unsigned int)&v91,
              (unsigned int)&v95,
              (unsigned int)&v94 + 1,
              (__int64)&v94,
              (__int64)&v93);
      v80 = v79;
      if ( v79 >= 0 )
      {
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v95);
        JsonInternal::PodVectorBase::Deallocate(lpMem);
        v89 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v86,
                v87,
                v88);
        v91 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
        Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v89, &pguid, &v91);
        if ( v99 )
          std::_Ref_count_base::_Decref(v99);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v127);
        v90 = v119;
        if ( v121 >= 8 )
          v90 = (_QWORD *)v119[0];
        v108.m128i_i64[0] = (__int64)v90;
        v108.m128i_i64[1] = v120;
        v91 = v108;
        Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v91);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v123);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v119);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x61,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
          (const char *)(unsigned int)v79);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v95);
        JsonInternal::PodVectorBase::Deallocate(lpMem);
        v84 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v81,
                v82,
                v83);
        v91 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
        Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v84, &pguid, &v91);
        if ( v99 )
          std::_Ref_count_base::_Decref(v99);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v127);
        v85 = v119;
        if ( v121 >= 8 )
          v85 = (_QWORD *)v119[0];
        v108.m128i_i64[0] = (__int64)v85;
        v108.m128i_i64[1] = v120;
        v91 = v108;
        Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v91);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v123);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v119);
        return v80;
      }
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
    v48 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v45,
            v46,
            v47);
    v91 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
    Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v48, &pguid, &v91);
    if ( v99 )
      std::_Ref_count_base::_Decref(v99);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v127);
    v49 = v119;
    if ( v121 >= 8 )
      v49 = (_QWORD *)v119[0];
    v96.m128i_i64[0] = (__int64)v49;
    v96.m128i_i64[1] = v120;
    v91 = v96;
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v91);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v123);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v119);
    return 2147943860LL;
  }
}
