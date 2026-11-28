/*
 * XREFs of ??1?$basic_string@GU?$char_traits@G@std@@U?$allocator@G@details_abi@tip2@@@std@@QEAA@XZ @ 0x180172444
 * Callers:
 *     ??1StoredTipReportingInfo@details@tip2@@QEAA@XZ @ 0x18010D0AC (--1StoredTipReportingInfo@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18008297C (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

__int64 __fastcall std::basic_string<unsigned short,std::char_traits<unsigned short>,tip2::details_abi::allocator<unsigned short>>::~basic_string<unsigned short,std::char_traits<unsigned short>,tip2::details_abi::allocator<unsigned short>>(
        __int64 a1,
        void *a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 24) > 7uLL )
    tip2::details_abi::RtlFreeFastFailOnErr(*(PVOID *)a1, a2);
  result = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  return result;
}
