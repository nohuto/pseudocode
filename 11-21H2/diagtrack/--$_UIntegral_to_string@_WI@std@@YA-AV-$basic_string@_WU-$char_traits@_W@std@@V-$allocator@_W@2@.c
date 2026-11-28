/*
 * XREFs of ??$_UIntegral_to_string@_WI@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@I@Z @ 0x1800BAD88
 * Callers:
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800BA9D8 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 * Callees:
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180060280 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??$_UIntegral_to_buff@_WI@std@@YAPEA_WPEA_WI@Z @ 0x1800B1CB4 (--$_UIntegral_to_buff@_WI@std@@YAPEA_WPEA_WI@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

_QWORD *__fastcall std::_UIntegral_to_string<wchar_t,unsigned int>(_QWORD *a1, unsigned int a2)
{
  _WORD *v3; // rax
  _WORD v5[3]; // [rsp+52h] [rbp-16h] BYREF

  v3 = std::_UIntegral_to_buff<wchar_t,unsigned int>(v5, a2);
  std::wstring::wstring(a1, v3, v5);
  return a1;
}
