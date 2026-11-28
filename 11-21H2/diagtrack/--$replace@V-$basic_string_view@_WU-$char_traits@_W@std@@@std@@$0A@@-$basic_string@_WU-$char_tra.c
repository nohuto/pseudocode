/*
 * XREFs of ??$replace@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@_K0AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801371B8
 * Callers:
 *     ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_WV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180025A54 (-FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$c.c)
 *     ?UpdateField@StringPattern@Diagnostics@Microsoft@@AEBAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_K_KV?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18027C498 (-UpdateField@StringPattern@Diagnostics@Microsoft@@AEBAXAEAV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x1801371E8 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z.c)
 */

__int64 __fastcall std::wstring::replace<std::wstring_view,0>(__int64 a1, __int64 a2, __int64 a3, __m128i *a4)
{
  return std::wstring::replace(a1, a2, a3, a4->m128i_i64[0], _mm_srli_si128(*a4, 8).m128i_u64[0]);
}
