/*
 * XREFs of ??1StoredTipReportingInfo@details@tip2@@QEAA@XZ @ 0x1800D1BE0
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAXXZ @ 0x1800DDA00 (-_Destroy@-$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U-$allocator@VStoredTipR.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@QEAA@XZ @ 0x1800D1A00 (--1-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip2@@@std@@QEAA@XZ.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

void __fastcall tip2::details::StoredTipReportingInfo::~StoredTipReportingInfo(
        tip2::details::StoredTipReportingInfo *this,
        void *a2)
{
  void *v3; // rdx
  void *v4; // rdx
  void *v5; // rdx
  void *v6; // rdx
  void *v7; // rcx

  std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::~basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>(
    (__int64)this + 232,
    a2);
  std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::~basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>(
    (__int64)this + 200,
    v3);
  std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::~basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>(
    (__int64)this + 168,
    v4);
  std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::~basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>(
    (__int64)this + 136,
    v5);
  v7 = (void *)*((_QWORD *)this + 16);
  if ( v7 )
    tip2::details_abi::RtlFreeFastFailOnErr(v7, v6);
}
