/*
 * XREFs of ??1TestReportingCache@details@tip2@@QEAA@XZ @ 0x1800D1C38
 * Callers:
 *     ??$InitGlobalWithStorage@VTestReportingCache@details@tip2@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestReportingCache@0tip2@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x1800BC574 (--$InitGlobalWithStorage@VTestReportingCache@details@tip2@@PEAUTestRecoveryContext@23@@details@w.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008A8A0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Freenode@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@@?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@SAXAEAU?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@PEAU01@@Z @ 0x1800CF404 (--$_Freenode@U-$allocator@U-$_List_node@V-$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

void __fastcall tip2::details::TestReportingCache::~TestReportingCache(tip2::details::TestReportingCache *this)
{
  std::_Ref_count_base *v2; // rcx
  _QWORD **v3; // rdx
  _QWORD *v4; // rdx
  _QWORD *v5; // rbx
  void *v6; // rdx
  void *v7; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 11);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (_QWORD **)*((_QWORD *)this + 8);
  *v3[1] = 0LL;
  v4 = *v3;
  if ( v4 )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>::_Freenode<tip2::details_abi::allocator<std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>>>(
        (__int64)v2,
        v4);
      v4 = v5;
    }
    while ( v5 );
  }
  tip2::details_abi::RtlFreeFastFailOnErr(*((PVOID *)this + 8), v4);
  v7 = (void *)*((_QWORD *)this + 5);
  if ( v7 )
  {
    tip2::details_abi::RtlFreeFastFailOnErr(v7, v6);
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
  }
  fc::vector_nothrow<fc::change_sequence>::clear((char *)this + 16);
}
