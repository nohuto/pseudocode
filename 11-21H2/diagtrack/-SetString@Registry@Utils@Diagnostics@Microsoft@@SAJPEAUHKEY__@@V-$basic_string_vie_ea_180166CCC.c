/*
 * XREFs of ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180166CCC
 * Callers:
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18021BFDC (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$unique_any_.c)
 *     ?SetProcessNameForSnapshotScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022C2E8 (-SetProcessNameForSnapshotScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBU_GUID.c)
 *     ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802A8F50 (-WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800BADDC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetString(HKEY a1, __int128 *a2, __int128 *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  int v8[4]; // [rsp+30h] [rbp-38h] BYREF
  int v9[4]; // [rsp+40h] [rbp-28h] BYREF
  int v10[4]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !a1 )
  {
    v3 = -2147024809;
    v4 = 182LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v3);
    return v3;
  }
  v5 = *a3;
  *(_QWORD *)&v8[2] = 0LL;
  v6 = *a2;
  *(_QWORD *)v8 = &LocaleName;
  *(_OWORD *)v9 = v5;
  *(_OWORD *)v10 = v6;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetString(a1, (__int128 *)v8, (__m128i *)v10, (__int64)v9, 0);
  if ( (v3 & 0x80000000) != 0 )
  {
    v4 = 185LL;
    goto LABEL_5;
  }
  return v3;
}
