/*
 * XREFs of ??1TestReportingCache@details@tip@@QEAA@XZ @ 0x180032E84
 * Callers:
 *     ??$InitGlobalWithStorage@VTestReportingCache@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestReportingCache@0tip@@@Z @ 0x180034478 (--$InitGlobalWithStorage@VTestReportingCache@details@tip@@$$V@details@wil@@YAXW4WilInitializeCom.c)
 * Callees:
 *     ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@1@@Z @ 0x1800331B4 (--$_Erase_tree@U-$allocator@U-$_Tree_node@U-$pair@$$CBUAggregateReportId@details@tip@@UAggregate.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x180075F48 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180140984 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall tip::details::TestReportingCache::~TestReportingCache(tip::details::TestReportingCache *this)
{
  std::_Ref_count_base *v2; // rcx
  _QWORD **v3; // rdx
  _QWORD *v4; // rsi
  void *v5; // rdx
  void *v6; // rcx
  void *v7; // rdx
  volatile signed __int32 *v8; // rdi
  _QWORD *v9; // rbp

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 10);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (_QWORD **)*((_QWORD *)this + 7);
  *v3[1] = 0LL;
  v4 = *v3;
  if ( *v3 )
  {
    do
    {
      v8 = (volatile signed __int32 *)v4[3];
      v9 = (_QWORD *)*v4;
      if ( v8 )
      {
        if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
          if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
        }
      }
      tip::details_abi::RtlFreeFastFailOnErr(v4, v3);
      v4 = v9;
    }
    while ( v9 );
  }
  tip::details_abi::RtlFreeFastFailOnErr(*((PVOID *)this + 7), v3);
  v6 = (void *)*((_QWORD *)this + 4);
  if ( v6 )
  {
    tip::details_abi::RtlFreeFastFailOnErr(v6, v5);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>::_Erase_tree<tip::details_abi::allocator<std::_Tree_node<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>,void *>>>(
    (char *)this + 16,
    (char *)this + 16,
    *(_QWORD *)(*((_QWORD *)this + 2) + 8LL));
  tip::details_abi::RtlFreeFastFailOnErr(*((PVOID *)this + 2), v7);
}
