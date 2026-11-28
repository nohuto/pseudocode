/*
 * XREFs of ?end@?$heap_vector@UCachedUsageData@EnabledStateManager@details@wil@@@details_abi@wil@@QEAA?AV?$heap_vector_iterator@UCachedUsageData@EnabledStateManager@details@wil@@@23@XZ @ 0x180021670
 * Callers:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18001BA14 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 * Callees:
 *     ??0?$heap_vector_iterator@UCachedUsageData@EnabledStateManager@details@wil@@@details_abi@wil@@QEAA@PEAUCachedUsageData@EnabledStateManager@details@2@@Z @ 0x180011990 (--0-$heap_vector_iterator@UCachedUsageData@EnabledStateManager@details@wil@@@details_abi@wil@@QE.c)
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
