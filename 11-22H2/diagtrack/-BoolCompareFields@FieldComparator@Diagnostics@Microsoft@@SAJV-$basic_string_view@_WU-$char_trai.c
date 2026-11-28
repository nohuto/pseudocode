/*
 * XREFs of ?BoolCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18010F204
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800E3388 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_1800E3388.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::BoolCompareFields(__int128 *a1, __m128i *a2)
{
  __m128i v2; // xmm1
  int v3; // edx
  BOOL v4; // ecx
  __int128 v6; // [rsp+0h] [rbp-28h]

  v2 = *a2;
  v3 = 1;
  v6 = *a1;
  v4 = _mm_srli_si128(v2, 8).m128i_u64[0]
    && (*(_WORD *)v2.m128i_i64[0] == 116 || *(_WORD *)v2.m128i_i64[0] == 49 || *(_WORD *)v2.m128i_i64[0] == 84);
  if ( !*((_QWORD *)&v6 + 1) || *(_WORD *)v6 != 116 && *(_WORD *)v6 != 49 && *(_WORD *)v6 != 84 )
    v3 = 0;
  return v3 ^ (unsigned int)v4;
}
