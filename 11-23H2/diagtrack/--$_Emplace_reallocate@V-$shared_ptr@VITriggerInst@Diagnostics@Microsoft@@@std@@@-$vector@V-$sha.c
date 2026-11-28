/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x18029D1D4
 * Callers:
 *     ?RenderAggregateEvent@TriggerAggregator@Diagnostics@Microsoft@@CAXV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAV?$vector@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@5@_K_N@Z @ 0x1802A379C (-RenderAggregateEvent@TriggerAggregator@Diagnostics@Microsoft@@CAXV-$shared_ptr@VITriggerInst@Di.c)
 * Callees:
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x180066E64 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800BA944 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18029DB48 (--$_Uninitialized_move@PEAV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@2@_K1@Z @ 0x1802A5B34 (-_Change_array@-$vector@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r13
  unsigned __int64 v9; // r12
  size_t size_of; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // rsi
  __int64 v13; // rdx
  _QWORD *v14; // r8
  __int64 v15; // rcx

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v8 = v7 + 1;
  v9 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<16>(v9);
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = (_QWORD *)((char *)v11 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
  *v12 = 0LL;
  v12[1] = 0LL;
  *v12 = *a3;
  v12[1] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  v13 = a1[1];
  v14 = v11;
  v15 = *a1;
  if ( a2 != v13 )
  {
    std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>(
      v15,
      a2,
      v11);
    v14 = v12 + 2;
    v13 = a1[1];
    v15 = a2;
  }
  std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>(
    v15,
    v13,
    v14);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::_Change_array(a1, v11, v8, v9, v11);
  return v12;
}
