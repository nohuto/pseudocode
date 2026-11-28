/*
 * XREFs of ?UpdateField@StringPattern@Diagnostics@Microsoft@@AEBAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_K_KV?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18027C498
 * Callers:
 *     ?Update@StringPattern@Diagnostics@Microsoft@@QEBAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VPiiScrubbingMode@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18027C234 (-Update@StringPattern@Diagnostics@Microsoft@@QEBAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ??$replace@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@_K0AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801371B8 (--$replace@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_tra.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StringPattern::UpdateField(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __m128i *a5)
{
  __int64 result; // rax

  *a3 -= a4;
  std::wstring::replace<std::wstring_view,0>(a2, *a3, a4, a5);
  result = a5->m128i_i64[1];
  *a3 += result;
  return result;
}
