/*
 * XREFs of UtcSysprepGeneralize @ 0x18018ACD0
 * Callers:
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x18018A650 (-SysprepGeneralizeMain@@YAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180054E7C (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 *     ??1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x180075200 (--1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18008ACB0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800BA1E8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800BA1E8.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800BA718 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8AC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801515F0 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??$_Destroy_range@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@std@@@std@@YAXPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@0@QEAV10@AEAV?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@0@@Z @ 0x180187E88 (--$_Destroy_range@V-$allocator@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     ??$emplace_back@AEBVsz_wstring_view@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBVsz_wstring_view@@@Z @ 0x1801883AC (--$emplace_back@AEBVsz_wstring_view@@@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$alloc.c)
 *     ??$emplace_back@AEBVsz_wstring_view@@AEBV1@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAAAEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@AEBVsz_wstring_view@@0$$QEA_N$$QEAH@Z @ 0x1801883F0 (--$emplace_back@AEBVsz_wstring_view@@AEBV1@_NH@-$vector@V-$tuple@V-$basic_string@_WU-$char_trait.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801891A0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180189B5C (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x18018A2A8 (-StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18018A794 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018A7B4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18021BA54 (-CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18021BFDC (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$unique_any_.c)
 *     ?SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z @ 0x18026D6E0 (-SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z.c)
 *     _alloca_probe @ 0x18030A8B0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=7
__int64 UtcSysprepGeneralize()
{
  int v0; // eax
  wil *v1; // rcx
  int v2; // eax
  ULONG v3; // eax
  const WCHAR *v4; // rcx
  const char *v5; // r9
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  __int64 i; // rbx
  _QWORD *v10; // rcx
  HKEY v11; // rax
  HKEY v12; // rdx
  __int64 v13; // rax
  const WCHAR *v14; // rdx
  LPCWSTR j; // rbx
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  __int64 k; // rbx
  HKEY v20; // rcx
  __m128i v21; // rax
  HKEY v22; // rax
  int v24; // eax
  _BYTE v25[8]; // [rsp+30h] [rbp-1148h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-1140h] BYREF
  __m128i v27; // [rsp+40h] [rbp-1138h] BYREF
  HKEY v28[2]; // [rsp+50h] [rbp-1128h] BYREF
  __int128 v29; // [rsp+60h] [rbp-1118h] BYREF
  __int64 v30; // [rsp+70h] [rbp-1108h]
  int v31[4]; // [rsp+80h] [rbp-10F8h] BYREF
  int v32[4]; // [rsp+90h] [rbp-10E8h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+A0h] [rbp-10D8h] BYREF
  __int64 v34; // [rsp+B0h] [rbp-10C8h]
  unsigned __int64 v35; // [rsp+B8h] [rbp-10C0h]
  LPCWSTR lpSubKey[4]; // [rsp+C0h] [rbp-10B8h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+E0h] [rbp-1098h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1178h] [rbp+0h]

  try
  {
    v0 = Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables();
    if ( v0 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3C9,
        (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v0);
    if ( (int)Microsoft::Diagnostics::Utils::Os::StopDiagTrackService() >= 0 )
    {
      v27 = *(__m128i *)&off_18033F438;
      v2 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v27);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3CF,
          (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v2);
      memset_0(&Properties, 0, 0x1078uLL);
      Properties.Wnode.BufferSize = 4216;
      Properties.Wnode.Flags = 0x20000;
      Properties.LoggerNameOffset = 120;
      Properties.LogFileNameOffset = 2168;
      Properties.Wnode.Guid = Microsoft::Diagnostics::ETWConsumer::k_dtSessionGuid;
      v3 = StopTraceW(0LL, Microsoft::Diagnostics::ETWConsumer::k_dtSessionName, &Properties);
      if ( v3 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          983LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)v3);
      std::wstring::wstring(
        lpFileName,
        (__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerShutdownOutputLocation);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)lpFileName, 1, 0LL);
      v4 = (const WCHAR *)lpFileName;
      if ( v35 >= 8 )
        v4 = lpFileName[0];
      if ( !DeleteFileW(v4) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x3DC,
          (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          v5);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
      v6 = Microsoft::Diagnostics::ScenarioManager::CleanAutoLoggerRegistryState();
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3E8,
          (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v6);
      phkResult = 0LL;
      v7 = Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey(&phkResult);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3EB,
          (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v7);
      v27 = 0LL;
      Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        &Properties,
        (int)&s_microsoftTelemetryGroupId,
        0,
        255,
        (__int128 *)v27.m128i_i8,
        1);
      v28[0] = phkResult;
      Microsoft::Diagnostics::ETWForwarder::SerializeToRegistry(
        (Microsoft::Diagnostics::ETWForwarder *)&Properties,
        v28,
        0);
      Microsoft::Diagnostics::ETWForwarder::~ETWForwarder((Microsoft::Diagnostics::ETWForwarder *)&Properties);
      v27 = 0LL;
      Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        &Properties,
        (int)&s_microsoftWlanTelemetryGroupId,
        -536870912,
        255,
        (__int128 *)v27.m128i_i8,
        1);
      v28[0] = phkResult;
      Microsoft::Diagnostics::ETWForwarder::SerializeToRegistry(
        (Microsoft::Diagnostics::ETWForwarder *)&Properties,
        v28,
        0);
      Microsoft::Diagnostics::ETWForwarder::~ETWForwarder((Microsoft::Diagnostics::ETWForwarder *)&Properties);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
      v27 = *(__m128i *)&off_18033F418;
      *(_OWORD *)v28 = *(_OWORD *)&off_18033F408;
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(v8, v28, &v27);
      *(_OWORD *)lpFileName = 0LL;
      v34 = 0LL;
      std::vector<std::wstring>::emplace_back<sz_wstring_view const &>((__int64)lpFileName, (__m128i *)&off_18033F3F8);
      std::vector<std::wstring>::emplace_back<sz_wstring_view const &>((__int64)lpFileName, (__m128i *)&off_18033F3E8);
      std::vector<std::wstring>::emplace_back<sz_wstring_view const &>((__int64)lpFileName, (__m128i *)&off_18033F3D8);
      v29 = 0LL;
      v30 = 0LL;
      LODWORD(phkResult) = 0;
      v25[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<sz_wstring_view const &,sz_wstring_view const &,bool,int>(
        (__int64 *)&v29,
        (__m128i *)&off_18033F3F8,
        (__m128i *)&off_18033F3C8,
        v25,
        &phkResult);
      LODWORD(phkResult) = 0;
      v25[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<sz_wstring_view const &,sz_wstring_view const &,bool,int>(
        (__int64 *)&v29,
        (__m128i *)&off_18033F3D8,
        (__m128i *)&off_18033F3B8,
        v25,
        &phkResult);
      LODWORD(phkResult) = 0;
      v25[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<sz_wstring_view const &,sz_wstring_view const &,bool,int>(
        (__int64 *)&v29,
        (__m128i *)&off_18033F3E8,
        (__m128i *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotEnabledRegName,
        v25,
        &phkResult);
      LODWORD(phkResult) = 0;
      v25[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<sz_wstring_view const &,sz_wstring_view const &,bool,int>(
        (__int64 *)&v29,
        (__m128i *)&off_18033F3E8,
        (__m128i *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName,
        v25,
        &phkResult);
      for ( i = v29; i != *((_QWORD *)&v29 + 1); i += 72LL )
      {
        v10 = (_QWORD *)(i + 40);
        v11 = (HKEY)(i + 8);
        LODWORD(phkResult) = 0;
        v12 = *(HKEY *)(i + 24);
        if ( *(_QWORD *)(i + 32) >= 8uLL )
          v11 = *(HKEY *)v11;
        v28[0] = v11;
        v28[1] = v12;
        v13 = *(_QWORD *)(i + 56);
        if ( *(_QWORD *)(i + 64) >= 8uLL )
          v10 = (_QWORD *)*v10;
        v27.m128i_i64[0] = (__int64)v10;
        v27.m128i_i64[1] = v13;
        *(_OWORD *)v32 = *(_OWORD *)v28;
        *(__m128i *)v31 = v27;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v31, v32, &phkResult) >= 0 )
        {
          *(_BYTE *)(i + 4) = 1;
          *(_DWORD *)i = (_DWORD)phkResult;
        }
      }
      std::wstring::wstring(lpSubKey, (__m128i *)&off_18033F3F8);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)lpSubKey, 1, 0LL);
      v14 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v14 = lpSubKey[0];
      if ( !RegDeleteTreeW(HKEY_LOCAL_MACHINE, v14) )
      {
        for ( j = lpFileName[0]; j != lpFileName[1]; j += 16 )
        {
          phkResult = 0LL;
          v16 = *((_QWORD *)j + 2);
          v17 = (__int64)j;
          if ( *((_QWORD *)j + 3) >= 8uLL )
            v17 = *(_QWORD *)j;
          v27.m128i_i64[0] = v17;
          v27.m128i_i64[1] = v16;
          *(__m128i *)v31 = v27;
          v18 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
                  HKEY_LOCAL_MACHINE,
                  (__int128 *)v31,
                  &phkResult,
                  0LL,
                  0xF003Fu,
                  0);
          if ( v18 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x425,
              (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
              (const char *)(unsigned int)v18);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
        }
        for ( k = v29; k != *((_QWORD *)&v29 + 1); k += 72LL )
        {
          v20 = (HKEY)(k + 40);
          v21.m128i_i64[0] = k + 8;
          if ( *(_BYTE *)(k + 4) )
          {
            if ( *(_QWORD *)(k + 32) >= 8uLL )
              v21.m128i_i64[0] = *(_QWORD *)v21.m128i_i64[0];
            v21.m128i_i64[1] = *(_QWORD *)(k + 24);
            v27 = v21;
            v22 = *(HKEY *)(k + 56);
            if ( *(_QWORD *)(k + 64) >= 8uLL )
              v20 = *(HKEY *)v20;
            v28[0] = v20;
            v28[1] = v22;
            *(__m128i *)v31 = v27;
            *(_OWORD *)v32 = *(_OWORD *)v28;
            Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              (__int64)v32,
              (__m128i *)v31,
              *(_DWORD *)k,
              0);
          }
        }
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
      if ( (_QWORD)v29 )
      {
        std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
          v29,
          *((__int64 *)&v29 + 1));
        std::_Deallocate<16,0>((char *)v29, 8 * ((v30 - (__int64)v29) >> 3));
      }
      std::vector<std::wstring>::_Tidy((char **)lpFileName);
    }
  }
  catch ( ... )
  {
    v24 = wil::ResultFromCaughtException(v1);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x437,
        (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v24);
  }
  return 0LL;
}
