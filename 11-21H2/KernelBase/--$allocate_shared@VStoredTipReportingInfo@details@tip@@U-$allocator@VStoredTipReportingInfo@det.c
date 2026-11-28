/*
 * XREFs of ??$allocate_shared@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@AEBUTipReportingInfo@@HAEBI@std@@YA?AV?$shared_ptr@VStoredTipReportingInfo@details@tip@@@0@AEBU?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@tip@@AEBUTipReportingInfo@@$$QEAHAEBI@Z @ 0x18013F670
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x180032B44 (-TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x180034F64 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     ??0StoredTipReportingInfo@details@tip@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x18013F798 (--0StoredTipReportingInfo@details@tip@@QEAA@AEBUTipReportingInfo@@II@Z.c)
 */

_QWORD *__fastcall std::allocate_shared<tip::details::StoredTipReportingInfo,tip::details_abi::allocator<tip::details::StoredTipReportingInfo>,TipReportingInfo const &,int,unsigned int const &>(
        _QWORD *a1,
        __int64 a2,
        const struct TipReportingInfo *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  _DWORD *FastFailOnErr; // rdi
  _QWORD *result; // rax

  FastFailOnErr = tip::details_abi::RtlAllocateFastFailOnErr(0x110uLL);
  FastFailOnErr[2] = 1;
  FastFailOnErr[3] = 1;
  *(_QWORD *)FastFailOnErr = &std::_Ref_count_obj_alloc3<tip::details::StoredTipReportingInfo,tip::details_abi::allocator<tip::details::StoredTipReportingInfo>>::`vftable';
  tip::details::StoredTipReportingInfo::StoredTipReportingInfo(
    (tip::details::StoredTipReportingInfo *)(FastFailOnErr + 4),
    a3,
    *a4,
    *a5);
  result = a1;
  *a1 = FastFailOnErr + 4;
  a1[1] = FastFailOnErr;
  return result;
}
