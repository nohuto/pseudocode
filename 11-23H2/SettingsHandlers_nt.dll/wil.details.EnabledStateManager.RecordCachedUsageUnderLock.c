/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ
 * Callers:
 *     ??1EnabledStateManager@details@wil@@QEAA@XZ
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__
 * Callees:
 *     ?begin@?$heap_vector@UCachedUsageData@EnabledStateManager@details@wil@@@details_abi@wil@@QEAA?AV?$heap_vector_iterator@UCachedUsageData@EnabledStateManager@details@wil@@@23@XZ
 *     ?end@?$heap_vector@UCachedUsageData@EnabledStateManager@details@wil@@@details_abi@wil@@QEAA?AV?$heap_vector_iterator@UCachedUsageData@EnabledStateManager@details@wil@@@23@XZ
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     wil_details_RecordCachedUsage
 */

void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(wil::details::EnabledStateManager *this)
{
  _QWORD *v1; // rdi
  unsigned int *i; // rbx
  unsigned int *v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = (_QWORD *)((char *)this + 48);
  if ( *((_QWORD *)this + 7) - *((_QWORD *)this + 6) >= 0x10uLL )
  {
    wil::details_abi::heap_vector<wil::details::EnabledStateManager::CachedUsageData>::begin((__int64 *)this + 6, &v3);
    wil::details_abi::heap_vector<wil::details::EnabledStateManager::CachedUsageData>::end((__int64)v1, &v4);
    for ( i = v3; i != v4; i += 4 )
    {
      wil_details_RecordCachedUsage((wil::details *)*i, *((_QWORD *)i + 1));
    }
    v1[1] = *v1;
    wil::details::WilApi_RecordFeatureUsage(0LL);
  }
}
