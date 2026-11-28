/*
 * XREFs of ?try_lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ @ 0x18015B734
 * Callers:
 *     ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x18010E67C (-TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18012D090 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 *     ?TryGetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBU_GUID@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18014CCF8 (-TryGetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBU_GUID@@KAEAV-$shared_ptr@$$C.c)
 *     ?TryGetScenarioByStableId@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18022B028 (-TryGetScenarioByStableId@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBV-$basic_string_view@_W.c)
 * Callees:
 *     ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x1800380D0 (-_Validate@-$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::unique_lock<std::recursive_mutex>::try_lock(__int64 a1)
{
  int v2; // ecx
  char result; // al

  std::unique_lock<std::recursive_mutex>::_Validate(a1);
  v2 = _Mtx_trylock(*(_Mtx_t *)a1);
  result = 0;
  if ( !v2 )
    goto LABEL_4;
  if ( v2 != 3 )
  {
    std::_Throw_C_error(v2);
    __debugbreak();
LABEL_4:
    result = 1;
  }
  *(_BYTE *)(a1 + 8) = result;
  return result;
}
