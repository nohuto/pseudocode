/*
 * XREFs of ?LoadCountersFromRegistry@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAA?AUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18002D354
 * Callers:
 *     ?CanPerformEscalationDiagnosis@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@K@Z @ 0x18002D1B4 (-CanPerformEscalationDiagnosis@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenario.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18002D2B0 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetScenarioCounter@ScenarioCounterStorage@Diagnostics@Microsoft@@AEBAKPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022BC78 (-GetScenarioCounter@ScenarioCounterStorage@Diagnostics@Microsoft@@AEBAKPEAUHKEY__@@V-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::LoadCountersFromRegistry(
        HKEY *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rax
  __int64 v6; // rax
  bool v7; // bl
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  HKEY hKey; // [rsp+30h] [rbp-40h] BYREF
  _OWORD v16[2]; // [rsp+40h] [rbp-30h] BYREF

  v3 = a3;
  *(_DWORD *)a2 = 0;
  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)(a2 + 8) = 0;
  *(_DWORD *)(a2 + 12) = 0;
  *(_DWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 20) = 0;
  *(_DWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  hKey = 0LL;
  LOBYTE(a3) = 1;
  v6 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v16, v3, a3);
  if ( *(_QWORD *)(v6 + 24) >= 8uLL )
    v6 = *(_QWORD *)v6;
  v7 = RegOpenKeyExW(*a1, (LPCWSTR)v6, 0, 0x20019u, &hKey) == 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  if ( v7 )
  {
    v16[0] = *(_OWORD *)&off_1803418B0;
    *(_DWORD *)a2 = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v8, hKey, v16);
    v16[0] = *(_OWORD *)&off_1803418C0;
    *(_DWORD *)(a2 + 4) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v9, hKey, v16);
    v16[0] = *(_OWORD *)&off_180341890;
    *(_DWORD *)(a2 + 8) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v10, hKey, v16);
    v16[0] = *(_OWORD *)&off_1803418A0;
    *(_DWORD *)(a2 + 12) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v11, hKey, v16);
    v16[0] = *(_OWORD *)&off_180341870;
    *(_DWORD *)(a2 + 16) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v12, hKey, v16);
    v16[0] = *(_OWORD *)&off_180341880;
    *(_DWORD *)(a2 + 20) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v13, hKey, v16);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return a2;
}
