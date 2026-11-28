/*
 * XREFs of ?ThrottleProvidersByGuid@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180161CE0
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802CA280 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800DA78C (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@st.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::ThrottleMonitor::ThrottleProvidersByGuid(__int64 *a1, __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbp
  unsigned __int64 v5; // r15
  _OWORD *v6; // r14
  _OWORD *v7; // rsi
  _OWORD *v8; // rsi
  _OWORD *i; // rdi
  char v11[40]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1));
  v5 = a1[12];
  v6 = *(_OWORD **)(a2 + 8);
  v7 = *(_OWORD **)a2;
  if ( *(_OWORD **)a2 != v6 )
  {
    do
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::insert<0,0>(a1 + 11, (__int64)v11, v7++);
    while ( v7 != v6 );
    if ( v5 < a1[12] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 24LL))(*a1);
  }
  v8 = *(_OWORD **)(a2 + 8);
  for ( i = *(_OWORD **)a2; i != v8; ++i )
    (*(void (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)*a1 + 8LL))(*a1, i);
  return _Mtx_unlock(v4);
}
