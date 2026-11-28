/*
 * XREFs of ?SetScenarioFlightId@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18022C3DC
 * Callers:
 *     ?RegisterScenarioFlightId@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@@Z @ 0x18021DD64 (-RegisterScenarioFlightId@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180098DDC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::SetScenarioFlightId(__int64 a1, _OWORD *a2, __int64 *a3)
{
  int v6; // eax
  int v8; // [rsp+20h] [rbp-48h]
  int v9[4]; // [rsp+30h] [rbp-38h] BYREF
  int v10[4]; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v11[24]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v11,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  *(_OWORD *)v9 = *(_OWORD *)&off_180341850;
  *(_OWORD *)v10 = *a2;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetQword(*(HKEY *)a1, (__int64)v10, (__m128i *)v9, *a3, 0);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x244,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
      (const char *)(unsigned int)v6,
      v8);
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
}
