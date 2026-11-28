/*
 * XREFs of ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180228B14
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18022794C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x1800BF6D8 (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     memcpy_s @ 0x1800E241C (memcpy_s.c)
 *     ?_from_value_loop@ScenarioActivityState@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1800E775C (-_from_value_loop@ScenarioActivityState@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180119AA8 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ??$_Insert_or_assign@AEBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@?$unordered_map@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@@std@@AEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAUScenarioStateMapEntry@Diagnostics@Microsoft@@@Z @ 0x180136154 (--$_Insert_or_assign@AEBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@-$unordered_map@U.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801372A4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180144FAC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 *     _lambda_7aa5ad57e921be6d5cbea2341188c573_::operator() @ 0x180225368 (_lambda_7aa5ad57e921be6d5cbea2341188c573_--operator().c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults(
        struct Microsoft::Diagnostics::ScenarioStorageState *a1)
{
  __int64 v2; // rsi
  unsigned __int64 v3; // rbx
  const WCHAR *v4; // rcx
  __int64 v5; // rdi
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int16 v8; // ax
  char v9; // [rsp+20h] [rbp-79h] BYREF
  __int16 v10; // [rsp+21h] [rbp-78h]
  __int16 v11; // [rsp+23h] [rbp-76h]
  char v12; // [rsp+29h] [rbp-70h]
  __int64 v13; // [rsp+30h] [rbp-69h] BYREF
  __int64 v14; // [rsp+38h] [rbp-61h]
  __int64 v15; // [rsp+40h] [rbp-59h]
  __m128i pExceptionObject; // [rsp+50h] [rbp-49h] BYREF
  __int128 v17; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v18[16]; // [rsp+80h] [rbp-19h] BYREF
  __m128i v19; // [rsp+90h] [rbp-9h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+A0h] [rbp+7h] BYREF
  _QWORD Destination[2]; // [rsp+C0h] [rbp+27h] BYREF

  std::wstring::wstring(
    (__int64)lpFileName,
    (void **)&Microsoft::Diagnostics::ScenarioManager::k_scenarioParseStateFilename);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)lpFileName, 1, 0LL);
  v12 = 1;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v19 = *(__m128i *)std::wstring::operator std::wstring_view(lpFileName, Destination);
  if ( (int)Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(&v19, &v13) < 0 )
  {
LABEL_2:
    std::vector<unsigned char>::_Tidy((__int64)&v13);
    lambda_7aa5ad57e921be6d5cbea2341188c573_::operator()();
    goto LABEL_17;
  }
  v2 = v13;
  v3 = v14 - v13;
  if ( (unsigned __int64)(v14 - v13) > 0x6400000 )
  {
    v4 = (const WCHAR *)lpFileName;
    if ( lpFileName[3] >= (LPCWSTR)8 )
      v4 = lpFileName[0];
    DeleteFileW(v4);
    goto LABEL_2;
  }
  v5 = 0LL;
  while ( (unsigned int)v5 < (unsigned int)v3 )
  {
    if ( v5 + 17 > v3 )
      goto LABEL_2;
    memcpy_s(Destination, 0x10uLL, (const void *const)(v5 + v2), 0x10uLL);
    v6 = v5 + 16;
    memcpy_s(&v9, 1uLL, (const void *const)(v2 + v6), 1uLL);
    v5 = v6 + 1;
    LOBYTE(v7) = v9;
    pExceptionObject = *(__m128i *)Microsoft::Diagnostics::ScenarioActivityState::_from_value_loop(&v17, v7, 0LL);
    if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
    {
      LOBYTE(v10) = 1;
      HIBYTE(v10) = byte_1803976B0[pExceptionObject.m128i_i64[1]];
      v8 = v10;
    }
    else
    {
      v11 = 0;
      v8 = 0;
    }
    if ( !(_BYTE)v8 )
    {
      std::runtime_error::runtime_error(
        (std::runtime_error *)&pExceptionObject,
        "ScenarioActivityState::_from_integral: invalid argument");
      throw (std::runtime_error *)&pExceptionObject;
    }
    v19.m128i_i8[0] = HIBYTE(v8);
    v19.m128i_i32[1] = 0;
    std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry>::_Insert_or_assign<_GUID const &,Microsoft::Diagnostics::ScenarioStateMapEntry>(
      (__int64)a1,
      (__int64)v18,
      (char *)Destination,
      &v19);
  }
  std::vector<unsigned char>::_Tidy((__int64)&v13);
LABEL_17:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
}
