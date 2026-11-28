/*
 * XREFs of ?ThrottleProvidersByGuid@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180116968
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801519C0 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18006975C (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@st.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::ThrottleMonitor::ThrottleProvidersByGuid(__int64 *a1, __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbp
  unsigned __int64 v5; // r12
  _OWORD *v6; // r15
  _OWORD *i; // rsi
  _OWORD *v8; // rsi
  _OWORD *j; // rbx
  char v11[40]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1));
  v5 = a1[12];
  v6 = *(_OWORD **)(a2 + 8);
  for ( i = *(_OWORD **)a2; i != v6; ++i )
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::insert<0,0>(a1 + 11, (__int64)v11, i);
  if ( v5 < a1[12] )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 24LL))(*a1);
  v8 = *(_OWORD **)(a2 + 8);
  for ( j = *(_OWORD **)a2; j != v8; ++j )
    (*(void (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)*a1 + 8LL))(*a1, j);
  return _Mtx_unlock(v4);
}
