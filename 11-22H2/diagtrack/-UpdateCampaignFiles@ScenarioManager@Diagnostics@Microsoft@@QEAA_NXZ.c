/*
 * XREFs of ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180150E34
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180052988 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x1800622CC (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180038974 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180040FC0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180041BE0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180041BE0.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800451C4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800451C4.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x1800526C8 (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180086FC0 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC278 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAHPEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@PEAV?$function@$$A6AJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@6@@Z @ 0x18010B100 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x18010ECD4 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801379D4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D994 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180145698 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180164D68 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_d3e28b0f6129b43b10e1ee9c0452c1ea__0_ @ 0x180223630 (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFi_ea_180223630.c)
 *     _lambda_631c538ed0699d727b94aacdea9ff1fb_::operator() @ 0x180226088 (_lambda_631c538ed0699d727b94aacdea9ff1fb_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=14
bool __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  bool v2; // di
  _QWORD *v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  _QWORD *v7; // rdx
  __int32 v8; // ecx
  _WORD **v9; // rbx
  _WORD *v10; // rax
  char IsTestHookEnabled; // r14
  _WORD *v13; // rax
  bool v14; // dl
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  void *v18; // r8
  __int128 v19; // xmm6
  _QWORD *v20; // rax
  int v21; // eax
  _BYTE *v22; // rdx
  bool v23; // bl
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  int v28; // [rsp+68h] [rbp-A0h] BYREF
  int v29; // [rsp+6Ch] [rbp-9Ch]
  int SoftLandingFolderForUser; // [rsp+70h] [rbp-98h] BYREF
  int v31; // [rsp+74h] [rbp-94h] BYREF
  _DWORD v32[4]; // [rsp+78h] [rbp-90h] BYREF
  int v33[4]; // [rsp+88h] [rbp-80h] BYREF
  int v34[4]; // [rsp+98h] [rbp-70h] BYREF
  int v35[4]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v36; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v37[2]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v38[2]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v39[64]; // [rsp+E8h] [rbp-20h] BYREF
  char v40; // [rsp+128h] [rbp+20h]
  _QWORD v41[3]; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v42[7]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD *v43; // [rsp+180h] [rbp+78h]
  char *v44[2]; // [rsp+188h] [rbp+80h] BYREF
  __m128i si128; // [rsp+198h] [rbp+90h]
  LPWSTR v46[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  LPWSTR v47[4]; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v48[7]; // [rsp+1E8h] [rbp+E0h] BYREF
  _QWORD *v49; // [rsp+220h] [rbp+118h]
  _QWORD v50[4]; // [rsp+228h] [rbp+120h] BYREF
  _QWORD v51[4]; // [rsp+248h] [rbp+140h] BYREF
  int v52; // [rsp+268h] [rbp+160h]
  __int64 v53; // [rsp+270h] [rbp+168h]
  _QWORD v54[4]; // [rsp+278h] [rbp+170h] BYREF
  int v55; // [rsp+298h] [rbp+190h]
  __int64 v56; // [rsp+2A0h] [rbp+198h]
  _QWORD v57[4]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _BYTE v58[56]; // [rsp+2C8h] [rbp+1C0h] BYREF
  _BYTE *v59; // [rsp+300h] [rbp+1F8h]
  char v60; // [rsp+308h] [rbp+200h]
  wchar_t Src[264]; // [rsp+318h] [rbp+210h] BYREF

  v2 = 0;
  if ( !RtlIsMultiSessionSku() || Microsoft::Diagnostics::Utils::Os::IsWindowsServer() )
    return 0;
  std::wstring::wstring((__int64)v46, (void **)&off_1803811D0);
  std::wstring::wstring((__int64)v47, (void **)&off_180381260);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v46, 1, 0LL);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v47, 1, 0LL);
  std::wstring::append(v46, L"\\");
  std::wstring::append(v47, L"\\");
  v42[0] = off_180378CE8;
  v43 = v42;
  v60 = 0;
  v36 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  *(_OWORD *)v35 = *(_OWORD *)std::wstring::operator std::wstring_view(v46, v37);
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int128 *)v35, &v36, (__int64)v42, (__int64)v58);
  if ( v43 )
  {
    v3 = v42;
    LOBYTE(v3) = v43 != v42;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v43 + 32LL))(v43, v3);
  }
  v48[0] = off_180378D18;
  v49 = v48;
  v40 = 0;
  *(_OWORD *)v34 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  *(_OWORD *)v33 = *(_OWORD *)std::wstring::operator std::wstring_view(v47, v38);
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
    (__int128 *)v33,
    (__int128 *)v34,
    (__int64)v48,
    (__int64)v39);
  if ( v49 )
  {
    v7 = v48;
    LOBYTE(v7) = v49 != v48;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v49 + 32LL))(v49, v7);
  }
  v8 = *((_DWORD *)Microsoft::Diagnostics::LifetimeManager::GetUserManager(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v4,
                     v5,
                     v6)
       + 70);
  v9 = (_WORD **)((char *)this + 808);
  if ( v8 != *((_DWORD *)this + 200) )
  {
    v10 = (_WORD *)((char *)this + 808);
    if ( *((_QWORD *)this + 104) >= 8uLL )
      v10 = *v9;
    *((_QWORD *)this + 103) = 0LL;
    *v10 = 0;
    _InterlockedExchange((volatile __int32 *)this + 200, v8);
  }
  if ( *((_DWORD *)this + 200) == -1 )
  {
LABEL_12:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
    return 0;
  }
  LOBYTE(v28) = 0;
  v29 = 0;
  std::wstring::wstring(v54, &LocaleName);
  v55 = 0x200000;
  v56 = 0LL;
  std::wstring::wstring(v51, &LocaleName);
  v52 = 0x200000;
  v53 = 0LL;
  SoftLandingFolderForUser = 0;
  v31 = 0;
  v32[0] = 0;
  v42[0] = v46;
  v42[1] = &v28;
  v42[2] = v54;
  v42[3] = v51;
  v42[4] = &v31;
  v42[5] = v32;
  v42[6] = &SoftLandingFolderForUser;
  LOBYTE(v43) = 1;
  v44[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_OWORD *)v33 = *(_OWORD *)&off_1803812B0;
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v33, (__int64)v44);
  if ( IsTestHookEnabled )
  {
    std::wstring::operator=((char **)this + 101, v44);
  }
  else
  {
    v13 = (_WORD *)((char *)this + 808);
    if ( *((_QWORD *)this + 104) >= 8uLL )
      v13 = *v9;
    *((_QWORD *)this + 103) = 0LL;
    *v13 = 0;
  }
  *(_OWORD *)v33 = *(_OWORD *)&off_180381280;
  v14 = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v33);
  if ( !v14 && ((v15 = *((unsigned int *)this + 200), (_DWORD)v15) || IsTestHookEnabled) )
  {
    if ( *((_QWORD *)this + 103) )
      goto LABEL_27;
    memset_0(Src, 0, 0x208uLL);
    SoftLandingFolderForUser = GetSoftLandingFolderForUser(*((_DWORD *)this + 200), Src, v18);
    if ( SoftLandingFolderForUser < 0 )
    {
      LOBYTE(v28) = 1;
      v29 = 2;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
      LOBYTE(v43) = 0;
      lambda_631c538ed0699d727b94aacdea9ff1fb_::operator()(v42);
LABEL_25:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
      goto LABEL_12;
    }
    std::wstring::assign((void **)this + 101, Src);
    if ( *((_QWORD *)this + 103) )
    {
LABEL_27:
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)this + 101, 1, 0LL);
      std::operator+<wchar_t>(v50, (_QWORD *)this + 101, L"\\");
      *(_OWORD *)v33 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
      Microsoft::Diagnostics::operator+(v57, v50, v33);
      v19 = *(_OWORD *)std::wstring::operator std::wstring_view(v46, v38);
      v20 = std::wstring::operator std::wstring_view(v50, v37);
      *(_OWORD *)v33 = v19;
      *(_OWORD *)v35 = *(_OWORD *)v20;
      *(_OWORD *)v34 = *(_OWORD *)std::wstring::operator std::wstring_view(v57, &v36);
      v21 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
              (__m128i *)v34,
              (__m128i *)v35,
              (__m128i *)v33,
              0LL,
              0,
              0xFFFFFFFF,
              0LL,
              1u,
              0,
              0LL,
              0LL,
              0LL);
      SoftLandingFolderForUser = v21;
      if ( v21 == -2147024894 )
      {
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
        LOBYTE(v43) = 0;
        lambda_631c538ed0699d727b94aacdea9ff1fb_::operator()(v42);
        goto LABEL_25;
      }
      if ( v21 >= 0 )
      {
        *(_QWORD *)v34 = v39;
        v40 = 0;
        v48[0] = this;
        v48[1] = v47;
        v48[2] = &v31;
        v48[3] = v51;
        v48[4] = &v28;
        v48[5] = v32;
        v48[6] = v54;
        std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_d3e28b0f6129b43b10e1ee9c0452c1ea__0_(
          v58,
          v48);
        *(_OWORD *)v33 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
        *(_OWORD *)v35 = *(_OWORD *)std::wstring::operator std::wstring_view(v46, v41);
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
          (__int128 *)v35,
          (__int128 *)v33,
          (__int64)v58,
          (__int64)v39);
        if ( v59 )
        {
          v22 = v58;
          LOBYTE(v22) = v59 != v58;
          (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v59 + 32LL))(v59, v22);
        }
        v23 = v31 != 0;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
        LOBYTE(v43) = 0;
        lambda_631c538ed0699d727b94aacdea9ff1fb_::operator()(v42);
        v2 = v23;
      }
      else
      {
        LOBYTE(v28) = 1;
        v29 = 4;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
        LOBYTE(v43) = 0;
        lambda_631c538ed0699d727b94aacdea9ff1fb_::operator()(v42);
      }
    }
    else
    {
      LOBYTE(v28) = 1;
      v29 = 3;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
      LOBYTE(v43) = 0;
      lambda_631c538ed0699d727b94aacdea9ff1fb_::operator()(v42);
    }
  }
  else if ( *((_DWORD *)this + 200) )
  {
    if ( v14 )
    {
      LOBYTE(v28) = 1;
      v29 = 0;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
      LOBYTE(v43) = 0;
      lambda_631c538ed0699d727b94aacdea9ff1fb_::operator()(v42);
    }
    else
    {
      if ( (unsigned int)dword_18044F228 > 2 )
      {
        *(_QWORD *)&v36 = "UpdateCampaignFiles";
        *(_QWORD *)v34 = "FALSE";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v15,
          (int)&unk_1803E353E,
          v16,
          v17,
          (const wchar_t **)v34,
          (const wchar_t **)&v36);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v24,
                            v25,
                            v26);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
      LOBYTE(v43) = 0;
      lambda_631c538ed0699d727b94aacdea9ff1fb_::operator()(v42);
    }
  }
  else
  {
    LOBYTE(v28) = 1;
    v29 = 1;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
    LOBYTE(v43) = 0;
    lambda_631c538ed0699d727b94aacdea9ff1fb_::operator()(v42);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
  return v2;
}
