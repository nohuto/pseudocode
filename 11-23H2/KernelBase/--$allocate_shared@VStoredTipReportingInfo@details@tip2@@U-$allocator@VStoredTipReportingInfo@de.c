/*
 * XREFs of ??$allocate_shared@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@AEBUTipReportingInfo@@HAEBI@std@@YA?AV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@0@AEBU?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@tip2@@AEBUTipReportingInfo@@$$QEAHAEBI@Z @ 0x1800D0184
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x1800DC40C (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ??0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x1800D1340 (--0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z.c)
 *     ??1?$_Alloc_construct_ptr@U?$allocator@V?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@@details_abi@tip2@@@std@@QEAA@XZ @ 0x1800D198C (--1-$_Alloc_construct_ptr@U-$allocator@V-$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800DFEFC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::allocate_shared<tip2::details::StoredTipReportingInfo,tip2::details_abi::allocator<tip2::details::StoredTipReportingInfo>,TipReportingInfo const &,int,unsigned int const &>(
        _QWORD *a1,
        unsigned __int64 a2,
        const struct TipReportingInfo *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  _DWORD *FastFailOnErr; // rax
  unsigned int *v9; // rdx
  _DWORD *v10; // rdi
  char *v11; // rbx
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = a2;
  v13[0] = &v14;
  FastFailOnErr = tip2::details_abi::RtlAllocateFastFailOnErr(0x118uLL, a2);
  v9 = a5;
  v10 = FastFailOnErr;
  FastFailOnErr[2] = 1;
  v11 = (char *)(FastFailOnErr + 4);
  FastFailOnErr[3] = 1;
  *(_QWORD *)FastFailOnErr = &std::_Ref_count_obj_alloc3<tip2::details::StoredTipReportingInfo,tip2::details_abi::allocator<tip2::details::StoredTipReportingInfo>>::`vftable';
  tip2::details::StoredTipReportingInfo::StoredTipReportingInfo(
    (tip2::details::StoredTipReportingInfo *)(FastFailOnErr + 4),
    a3,
    *a4,
    *v9);
  v13[1] = 0LL;
  *a1 = v11;
  a1[1] = v10;
  std::_Alloc_construct_ptr<tip2::details_abi::allocator<std::_Ref_count_obj_alloc3<tip2::details::StoredTipReportingInfo,tip2::details_abi::allocator<tip2::details::StoredTipReportingInfo>>>>::~_Alloc_construct_ptr<tip2::details_abi::allocator<std::_Ref_count_obj_alloc3<tip2::details::StoredTipReportingInfo,tip2::details_abi::allocator<tip2::details::StoredTipReportingInfo>>>>(v13);
  return a1;
}
