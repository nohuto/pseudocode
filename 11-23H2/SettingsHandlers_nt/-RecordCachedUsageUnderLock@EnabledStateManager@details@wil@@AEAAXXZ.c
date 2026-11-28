/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18001BA14
 * Callers:
 *     ??1EnabledStateManager@details@wil@@QEAA@XZ @ 0x1800121AC (--1EnabledStateManager@details@wil@@QEAA@XZ.c)
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ @ 0x18001B2F4 (-OnTimer@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x18027A910 (wil--details--_dynamic_atexit_destructor_for__g_enabledStateManager__.c)
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180020FFC (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?begin@?$heap_vector@UCachedUsageData@EnabledStateManager@details@wil@@@details_abi@wil@@QEAA?AV?$heap_vector_iterator@UCachedUsageData@EnabledStateManager@details@wil@@@23@XZ @ 0x180021528 (-begin@-$heap_vector@UCachedUsageData@EnabledStateManager@details@wil@@@details_abi@wil@@QEAA-AV.c)
 *     ?end@?$heap_vector@UCachedUsageData@EnabledStateManager@details@wil@@@details_abi@wil@@QEAA?AV?$heap_vector_iterator@UCachedUsageData@EnabledStateManager@details@wil@@@23@XZ @ 0x180021670 (-end@-$heap_vector@UCachedUsageData@EnabledStateManager@details@wil@@@details_abi@wil@@QEAA-AV-$.c)
 *     wil_details_RecordCachedUsage @ 0x180022CC8 (wil_details_RecordCachedUsage.c)
 */

void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(wil::details::EnabledStateManager *this)
{
  _QWORD *v1; // rdi
  unsigned int *i; // rbx
  const char *v3; // [rsp+20h] [rbp-8h]
  unsigned int *v4; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = (_QWORD *)((char *)this + 48);
  if ( *((_QWORD *)this + 7) - *((_QWORD *)this + 6) >= 0x10uLL )
  {
    wil::details_abi::heap_vector<wil::details::EnabledStateManager::CachedUsageData>::begin((char *)this + 48, &v4);
    wil::details_abi::heap_vector<wil::details::EnabledStateManager::CachedUsageData>::end(v1, &v5);
    for ( i = v4; i != v5; i += 4 )
      wil_details_RecordCachedUsage((wil::details *)*i);
    v1[1] = *v1;
    wil::details::WilApi_RecordFeatureUsage(0LL, 0xFEu, 0, 0, v3);
  }
}
