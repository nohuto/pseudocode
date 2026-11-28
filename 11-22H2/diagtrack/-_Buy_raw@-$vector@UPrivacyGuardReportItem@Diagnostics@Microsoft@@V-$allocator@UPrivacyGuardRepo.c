/*
 * XREFs of ?_Buy_raw@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x18027D1A8
 * Callers:
 *     ??0?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180145D20 (--0-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGuardReportItem@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EA@@std@@YA_K_K@Z @ 0x1800DEA08 (--$_Get_size_of_n@$0EA@@std@@YA_K_K@Z.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Buy_raw(
        _QWORD *a1,
        unsigned __int64 a2)
{
  size_t size_of; // rax
  _QWORD *result; // rax

  size_of = std::_Get_size_of_n<64>(a2);
  result = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *a1 = result;
  a1[1] = result;
  a1[2] = &result[8 * a2];
  return result;
}
