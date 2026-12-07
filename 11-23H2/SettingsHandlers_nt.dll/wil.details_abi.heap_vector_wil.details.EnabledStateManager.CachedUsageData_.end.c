/*
 * XREFs of ?end@?$heap_vector@UCachedUsageData@EnabledStateManager@details@wil@@@details_abi@wil@@QEAA?AV?$heap_vector_iterator@UCachedUsageData@EnabledStateManager@details@wil@@@23@XZ
 * Callers:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ
 * Callees:
 *     ??0?$heap_vector_iterator@UCachedUsageData@EnabledStateManager@details@wil@@@details_abi@wil@@QEAA@PEAUCachedUsageData@EnabledStateManager@details@2@@Z
 */

__int64 __fastcall wil::details_abi::heap_vector<wil::details::EnabledStateManager::CachedUsageData>::end(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r8

  wil::details_abi::heap_vector_iterator<wil::details::EnabledStateManager::CachedUsageData>::heap_vector_iterator<wil::details::EnabledStateManager::CachedUsageData>(
    a2,
    *(_QWORD *)(a1 + 8));
  return v2;
}
