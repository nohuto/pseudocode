/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@QEAA@QEBD@Z @ 0x1800D10C0
 * Callers:
 *     ??0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x1800D1340 (--0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@QEAAAEAV12@QEBD@Z @ 0x1800DDF58 (-assign@-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip2@@@std@@QEAAAEAV12@.c)
 */

_QWORD *__fastcall std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>(
        _QWORD *a1)
{
  *a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 15LL;
  std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::assign(a1);
  return a1;
}
