/*
 * XREFs of ?end@?$heap_vector@UCachedFeaturePropertyData@EnabledStateManager@details@wil@@@details_abi@wil@@QEAA?AV?$heap_vector_iterator@UCachedFeaturePropertyData@EnabledStateManager@details@wil@@@23@XZ
 * Callers:
 *     ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ
 * Callees:
 *     ??0?$heap_vector_iterator@UCachedFeaturePropertyData@EnabledStateManager@details@wil@@@details_abi@wil@@QEAA@PEAUCachedFeaturePropertyData@EnabledStateManager@details@2@@Z
 */

__int64 __fastcall wil::details_abi::heap_vector<wil::details::EnabledStateManager::CachedFeaturePropertyData>::end(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r8

  wil::details_abi::heap_vector_iterator<wil::details::EnabledStateManager::CachedFeaturePropertyData>::heap_vector_iterator<wil::details::EnabledStateManager::CachedFeaturePropertyData>(
    a2,
    *(_QWORD *)(a1 + 8));
  return v2;
}
