/*
 * XREFs of ??1?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@QEAA@XZ @ 0x1800D1A00
 * Callers:
 *     ??1StoredTipReportingInfo@details@tip2@@QEAA@XZ @ 0x1800D1BE0 (--1StoredTipReportingInfo@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

void __fastcall std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::~basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>(
        __int64 a1,
        void *a2)
{
  if ( *(_QWORD *)(a1 + 24) >= 0x10uLL )
    tip2::details_abi::RtlFreeFastFailOnErr(*(PVOID *)a1, a2);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 15LL;
  *(_BYTE *)a1 = 0;
}
