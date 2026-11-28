/*
 * XREFs of ?DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x180161DC4
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18021CC9C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180020580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ @ 0x18004ECE0 (-GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180081930 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?push_back@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18008A548 (-push_back@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocato.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18008ACB0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A8F3C (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B2D20 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180140E3C (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x18022C558 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V-$al.c)
 *     ?StopHeapSnapshotByProcessNameOnScenarioExpiry@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18025C7EC (-StopHeapSnapshotByProcessNameOnScenarioExpiry@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$ba.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
int __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::DeleteExpiredScenarios(HKEY *a1, __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // r15
  int v5; // eax
  HRESULT v6; // eax
  DWORD i; // ebx
  WCHAR *v8; // r8
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  const OLECHAR *v11; // rcx
  __int64 v12; // rcx
  LPWSTR *v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  _QWORD *v16; // rax
  int Qword; // eax
  int v18; // eax
  _QWORD *v19; // rax
  int String; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // rcx
  _QWORD *v25; // rax
  int v26; // eax
  __int64 j; // rbx
  const WCHAR *v28; // rdx
  int v29; // eax
  int result; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  int lpcSubKeys; // [rsp+20h] [rbp-E0h]
  int lpcSubKeysa; // [rsp+20h] [rbp-E0h]
  DWORD cbMaxSubKeyLen; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cSubKeys; // [rsp+64h] [rbp-9Ch] BYREF
  DWORD cchName; // [rsp+68h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-90h] BYREF
  __int64 v39; // [rsp+78h] [rbp-88h] BYREF
  __int128 v40; // [rsp+80h] [rbp-80h] BYREF
  __int64 v41; // [rsp+90h] [rbp-70h]
  __m128i v42; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v43; // [rsp+B0h] [rbp-50h]
  __m128i v44; // [rsp+C0h] [rbp-40h]
  __m128i v45; // [rsp+D0h] [rbp-30h]
  __int64 v46; // [rsp+E0h] [rbp-20h]
  HKEY *v47; // [rsp+E8h] [rbp-18h]
  char v48; // [rsp+F0h] [rbp-10h]
  LPWSTR lpName[3]; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int64 v50; // [rsp+110h] [rbp+10h]
  _QWORD Src[2]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v52; // [rsp+128h] [rbp+28h]
  unsigned __int64 v53; // [rsp+130h] [rbp+30h]
  __m128i v54[2]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v55[2]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v56; // [rsp+170h] [rbp+70h]
  unsigned __int64 v57; // [rsp+178h] [rbp+78h]
  CLSID pclsid; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v46 = a2;
  v4 = (struct _Mtx_internal_imp_t *)(a1 + 1);
  v47 = a1 + 1;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1));
  v48 = 1;
  v5 = RegQueryInfoKeyW(*a1, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( v5 > 0 )
    v5 = (unsigned __int16)v5 | 0x80070000;
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D0,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
      (const char *)(unsigned int)v5,
      lpcSubKeys);
  std::wstring::wstring((__int64)lpName, cbMaxSubKeyLen + 1, 0);
  ppv = 0LL;
  v6 = CoCreateInstance(&CLSID_FlightClientAPI, 0LL, 1u, &GUID_79588f37_5be1_4a35_b23d_29832257cada, &ppv);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1DB,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
      (const char *)(unsigned int)v6);
  v40 = 0LL;
  v41 = 0LL;
  for ( i = 0; i < cSubKeys; ++i )
  {
    cchName = cbMaxSubKeyLen + 1;
    v8 = (WCHAR *)lpName;
    if ( v50 >= 8 )
      v8 = lpName[0];
    v9 = RegEnumKeyExW(*a1, i, v8, &cchName, 0LL, 0LL, 0LL, 0LL);
    if ( v9 > 0 )
      v9 = (unsigned __int16)v9 | 0x80070000;
    v10 = retaddr;
    if ( v9 < 0 )
      goto LABEL_41;
    v11 = (const OLECHAR *)lpName;
    if ( v50 >= 8 )
      v11 = lpName[0];
    if ( CLSIDFromString(v11, &pclsid) < 0 )
      goto LABEL_18;
    v12 = *(_QWORD *)(a2 + 56);
    if ( !v12 )
    {
      std::_Xbad_function_call();
      __debugbreak();
LABEL_41:
      wil::details::in1diag3::Throw_Hr(
        v10,
        (void *)0x1EB,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
        (const char *)(unsigned int)v9,
        lpcSubKeysa);
    }
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v12 + 16LL))(v12, &pclsid) )
    {
LABEL_18:
      v13 = lpName;
      if ( v50 >= 8 )
        v13 = (LPWSTR *)lpName[0];
      std::wstring::wstring(v54, v13);
      std::vector<std::wstring>::push_back((__int64)&v40, (__int64)v54, v14, v15);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::erase(
        a1 + 11,
        &pclsid);
      v39 = 0LL;
      std::wstring::wstring(Src, (__m128i *)&off_1803418D0);
      std::wstring::append(Src, L"\\");
      std::wstring::append(Src, lpName);
      v16 = Src;
      if ( v53 >= 8 )
        v16 = (_QWORD *)Src[0];
      v43.m128i_i64[0] = (__int64)v16;
      v43.m128i_i64[1] = v52;
      v42 = *(__m128i *)&off_180341850;
      v54[0] = v43;
      Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, v54, &v42, &v39);
      if ( Qword < 0 )
      {
        if ( Qword != -2147024894 )
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)0x21A,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
            (const char *)(unsigned int)Qword);
      }
      else if ( ppv )
      {
        v18 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 4LL, v39);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x215,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
            (const char *)(unsigned int)v18);
      }
      v56 = 0LL;
      v57 = 7LL;
      LOWORD(v55[0]) = 0;
      v19 = Src;
      if ( v53 >= 8 )
        v19 = (_QWORD *)Src[0];
      v44.m128i_i64[0] = (__int64)v19;
      v44.m128i_i64[1] = v52;
      v54[0] = *(__m128i *)&off_180341860;
      v42 = v44;
      String = Microsoft::Diagnostics::Utils::Registry::GetString(
                 HKEY_LOCAL_MACHINE,
                 (__int128 *)v42.m128i_i8,
                 v54,
                 (__int64)v55);
      if ( String < 0 )
      {
        if ( String != -2147024894 )
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)0x22E,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
            (const char *)(unsigned int)String);
      }
      else
      {
        Microsoft::Diagnostics::LifetimeManager::GetEscalationEngine(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v21,
          v22,
          v23);
        v25 = v55;
        if ( v57 >= 8 )
          v25 = (_QWORD *)v55[0];
        v45.m128i_i64[0] = (__int64)v25;
        v45.m128i_i64[1] = v56;
        v54[0] = v45;
        v26 = Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByProcessNameOnScenarioExpiry(v24, v54);
        if ( v26 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x22A,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
            (const char *)(unsigned int)v26);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    }
  }
  for ( j = v40; j != *((_QWORD *)&v40 + 1); j += 32LL )
  {
    v28 = (const WCHAR *)j;
    if ( *(_QWORD *)(j + 24) >= 8uLL )
      v28 = *(const WCHAR **)j;
    v29 = RegDeleteTreeW(*a1, v28);
    if ( v29 > 0 )
      v29 = (unsigned __int16)v29 | 0x80070000;
    if ( v29 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x236,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
        (const char *)(unsigned int)v29);
  }
  std::vector<std::wstring>::_Tidy((char **)&v40);
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpName);
  result = _Mtx_unlock(v4);
  v32 = *(_QWORD *)(a2 + 56);
  if ( v32 )
  {
    LOBYTE(v31) = v32 != a2;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v32 + 32LL))(v32, v31);
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  return result;
}
