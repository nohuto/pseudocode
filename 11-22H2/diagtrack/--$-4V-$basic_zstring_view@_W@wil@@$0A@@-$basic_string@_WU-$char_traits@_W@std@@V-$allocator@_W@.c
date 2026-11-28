/*
 * XREFs of ??$?4V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x180160730
 * Callers:
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180292F10 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::wstring::operator=<wil::basic_zstring_view<wchar_t>,0>(void **a1, void **a2)
{
  return std::wstring::assign(a1, *a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
}
