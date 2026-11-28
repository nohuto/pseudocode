/*
 * XREFs of UtcSysprepGeneralize @ 0x18017B9B0
 * Callers:
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x18017B090 (-SysprepGeneralizeMain@@YAXXZ.c)
 * Callees:
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18001ECF8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18001F2F8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18001F2F8.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18001FF00 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18003AB50 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F9960 (--1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800FBFA8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18010AB1C (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801372A4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18013EF68 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ??$_Destroy_range@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@std@@@std@@YAXPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@0@QEAV10@AEAV?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@0@@Z @ 0x1801782FC (--$_Destroy_range@V-$allocator@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     ??$emplace_back@AEBV?$basic_zstring_view@_W@wil@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA?A_TAEBV?$basic_zstring_view@_W@wil@@@Z @ 0x180178820 (--$emplace_back@AEBV-$basic_zstring_view@_W@wil@@@-$vector@V-$basic_string@_WU-$char_traits@_W@s.c)
 *     ??$emplace_back@AEBV?$basic_zstring_view@_W@wil@@AEBV12@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAA?A_TAEBV?$basic_zstring_view@_W@wil@@0$$QEA_N$$QEAH@Z @ 0x180178864 (--$emplace_back@AEBV-$basic_zstring_view@_W@wil@@AEBV12@_NH@-$vector@V-$tuple@V-$basic_string@_W.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801795B0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180179F9C (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x18017A704 (-StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017B1D0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18017B1F0 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1802266D4 (-CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180226964 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$unique_any_.c)
 *     ?SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z @ 0x18028C130 (-SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z.c)
 *     _alloca_probe @ 0x180345710 (_alloca_probe.c)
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
  int TopLevelAutoLoggerRegistryKey; // eax
  __int64 v8; // rcx
  __int64 i; // rdi
  const WCHAR *v10; // rdx
  WCHAR *j; // rdi
  int Key; // eax
  __int64 k; // rbx
  int v15; // eax
  _BYTE v16[16]; // [rsp+30h] [rbp-1158h] BYREF
  HKEY phkResult[2]; // [rsp+40h] [rbp-1148h] BYREF
  HKEY v18[2]; // [rsp+50h] [rbp-1138h] BYREF
  __int128 v19; // [rsp+60h] [rbp-1128h] BYREF
  __int64 v20; // [rsp+70h] [rbp-1118h]
  int v21[4]; // [rsp+80h] [rbp-1108h] BYREF
  _QWORD v22[2]; // [rsp+90h] [rbp-10F8h] BYREF
  LPCWSTR v23[2]; // [rsp+A0h] [rbp-10E8h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+B0h] [rbp-10D8h] BYREF
  __int64 v25; // [rsp+C0h] [rbp-10C8h]
  unsigned __int64 v26; // [rsp+C8h] [rbp-10C0h]
  LPCWSTR lpSubKey[4]; // [rsp+D0h] [rbp-10B8h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+F0h] [rbp-1098h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1188h] [rbp+0h]

  try
  {
    v0 = Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables();
    if ( v0 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3DA,
        (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v0);
    if ( (int)Microsoft::Diagnostics::Utils::Os::StopDiagTrackService() >= 0 )
    {
      *(_OWORD *)v18 = *(_OWORD *)&off_18037CA68;
      v2 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__m128i *)v18);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3E0,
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
          1000LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)v3);
      std::wstring::wstring(
        (__int64)lpFileName,
        (void **)&Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerShutdownOutputLocation);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)lpFileName, 1, 0LL);
      v4 = (const WCHAR *)lpFileName;
      if ( v26 >= 8 )
        v4 = lpFileName[0];
      if ( !DeleteFileW(v4) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x3ED,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          v5);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
      v6 = Microsoft::Diagnostics::ScenarioManager::CleanAutoLoggerRegistryState();
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3F9,
          (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v6);
      phkResult[0] = 0LL;
      TopLevelAutoLoggerRegistryKey = Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey(phkResult);
      if ( TopLevelAutoLoggerRegistryKey < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3FC,
          (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)TopLevelAutoLoggerRegistryKey);
      *(_OWORD *)v18 = 0LL;
      Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        &Properties,
        (int)&s_microsoftTelemetryGroupId,
        0,
        255,
        (__int128 *)v18,
        1);
      v18[0] = phkResult[0];
      Microsoft::Diagnostics::ETWForwarder::SerializeToRegistry(
        (Microsoft::Diagnostics::ETWForwarder *)&Properties,
        v18,
        0);
      Microsoft::Diagnostics::ETWForwarder::~ETWForwarder((Microsoft::Diagnostics::ETWForwarder *)&Properties);
      *(_OWORD *)v18 = 0LL;
      Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        &Properties,
        (int)&s_microsoftWlanTelemetryGroupId,
        -536870912,
        255,
        (__int128 *)v18,
        1);
      v18[0] = phkResult[0];
      Microsoft::Diagnostics::ETWForwarder::SerializeToRegistry(
        (Microsoft::Diagnostics::ETWForwarder *)&Properties,
        v18,
        0);
      Microsoft::Diagnostics::ETWForwarder::~ETWForwarder((Microsoft::Diagnostics::ETWForwarder *)&Properties);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(phkResult);
      *(_OWORD *)v18 = *(_OWORD *)&off_18037CA48;
      *(_OWORD *)phkResult = *(_OWORD *)&off_18037CA38;
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(v8, phkResult, (__m128i *)v18);
      *(_OWORD *)lpFileName = 0LL;
      v25 = 0LL;
      std::vector<std::wstring>::emplace_back<wil::basic_zstring_view<wchar_t> const &>(
        lpFileName,
        (void **)&off_18037CA28);
      std::vector<std::wstring>::emplace_back<wil::basic_zstring_view<wchar_t> const &>(
        lpFileName,
        (void **)&off_18037CA18);
      std::vector<std::wstring>::emplace_back<wil::basic_zstring_view<wchar_t> const &>(
        lpFileName,
        (void **)&off_18037CA08);
      v19 = 0LL;
      v20 = 0LL;
      LODWORD(phkResult[0]) = 0;
      v16[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
        (__int64 *)&v19,
        (void **)&off_18037CA28,
        (void **)&off_18037C9F8,
        v16,
        phkResult);
      LODWORD(phkResult[0]) = 0;
      v16[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
        (__int64 *)&v19,
        (void **)&off_18037CA08,
        (void **)&off_18037C9E8,
        v16,
        phkResult);
      LODWORD(phkResult[0]) = 0;
      v16[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
        (__int64 *)&v19,
        (void **)&off_18037CA18,
        (void **)&Microsoft::Diagnostics::MiniSlot::k_miniSlotEnabledRegName,
        v16,
        phkResult);
      LODWORD(phkResult[0]) = 0;
      v16[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
        (__int64 *)&v19,
        (void **)&off_18037CA18,
        (void **)&Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName,
        v16,
        phkResult);
      for ( i = v19; i != *((_QWORD *)&v19 + 1); i += 72LL )
      {
        LODWORD(phkResult[0]) = 0;
        *(_OWORD *)v18 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(i + 8), v23);
        *(_OWORD *)v21 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(i + 40), v22);
        if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v21, v18, phkResult) >= 0 )
        {
          *(_BYTE *)(i + 4) = 1;
          *(_DWORD *)i = phkResult[0];
        }
      }
      std::wstring::wstring((__int64)lpSubKey, (void **)&off_18037CA28);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)lpSubKey, 1, 0LL);
      v10 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v10 = lpSubKey[0];
      if ( !RegDeleteTreeW(HKEY_LOCAL_MACHINE, v10) )
      {
        for ( j = (WCHAR *)lpFileName[0]; j != lpFileName[1]; j += 16 )
        {
          phkResult[0] = 0LL;
          *(_OWORD *)v21 = *(_OWORD *)std::wstring::operator std::wstring_view(j, v22);
          Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(
                  HKEY_LOCAL_MACHINE,
                  (__int128 *)v21,
                  phkResult,
                  0LL,
                  0xF003Fu,
                  0);
          if ( Key < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x436,
              (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
              (const char *)(unsigned int)Key);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(phkResult);
        }
        for ( k = v19; k != *((_QWORD *)&v19 + 1); k += 72LL )
        {
          if ( *(_BYTE *)(k + 4) )
          {
            *(_OWORD *)v21 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(k + 8), v22);
            *(_OWORD *)v18 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(k + 40), v23);
            Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              (__int64)v18,
              (__int64)v21,
              *(_DWORD *)k,
              0);
          }
        }
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
      if ( (_QWORD)v19 )
      {
        std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
          v19,
          *((__int64 *)&v19 + 1));
        std::_Deallocate<16,0>((char *)v19, 8 * ((v20 - (__int64)v19) >> 3));
      }
      std::vector<std::wstring>::_Tidy(lpFileName);
    }
  }
  catch ( ... )
  {
    v15 = wil::ResultFromCaughtException(v1);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x448,
        (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v15);
  }
  return 0LL;
}
