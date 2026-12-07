/*
 * XREFs of ??$?8GU?$char_traits@G@std@@@std@@YA_NV?$basic_string_view@GU?$char_traits@G@std@@@0@0@Z
 * Callers:
 *     ?AreEquivalentPinOperations@@YA_NV?$shared_ptr@VPinOperationContext@@@std@@0@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 */

bool __fastcall std::operator==<unsigned short,std::char_traits<unsigned short>>(__int64 a1, char **a2)
{
  return std::_Traits_equal<std::char_traits<unsigned short>>(
           *(char **)a1,
           *(_QWORD *)(a1 + 8),
           *a2,
           _mm_srli_si128(*(__m128i *)a2, 8).m128i_i64[0]);
}
