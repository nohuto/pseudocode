/*
 * XREFs of ??$_Emplace@AEBV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@@?$list@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@U?$allocator@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@@details_abi@tip2@@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@1@QEAU21@AEBV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@1@@Z @ 0x180084254
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x18011D150 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800829BC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ??1?$_List_node_emplace_op2@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@@std@@QEAA@XZ @ 0x180084314 (--1-$_List_node_emplace_op2@U-$allocator@U-$_List_node@V-$shared_ptr@VStoredTipReportingInfo@det.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18011EF08 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

_QWORD *__fastcall std::list<std::shared_ptr<tip2::details::StoredTipReportingInfo>,tip2::details_abi::allocator<std::shared_ptr<tip2::details::StoredTipReportingInfo>>>::_Emplace<std::shared_ptr<tip2::details::StoredTipReportingInfo> const &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *FastFailOnErr; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // rax
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v13; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 8) == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error((const char *)a1);
  v12 = a1;
  FastFailOnErr = tip2::details_abi::RtlAllocateFastFailOnErr(0x20uLL);
  v13 = FastFailOnErr;
  v7 = FastFailOnErr;
  v8 = FastFailOnErr;
  FastFailOnErr[2] = 0LL;
  FastFailOnErr[3] = 0LL;
  v9 = a3[1];
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    v8 = v13;
  }
  v7[2] = *a3;
  v7[3] = a3[1];
  ++*(_QWORD *)(a1 + 8);
  v10 = *(_QWORD **)(a2 + 8);
  *v8 = a2;
  v7[1] = v10;
  *(_QWORD *)(a2 + 8) = v7;
  *v10 = v7;
  v13 = 0LL;
  std::_List_node_emplace_op2<tip2::details_abi::allocator<std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>>>::~_List_node_emplace_op2<tip2::details_abi::allocator<std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>>>(&v12);
  return v7;
}
