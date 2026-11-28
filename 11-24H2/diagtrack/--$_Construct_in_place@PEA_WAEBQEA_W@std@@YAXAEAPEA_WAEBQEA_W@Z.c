/*
 * XREFs of ??$_Construct_in_place@PEA_WAEBQEA_W@std@@YAXAEAPEA_WAEBQEA_W@Z @ 0x1801C69A8
 * Callers:
 *     ??$_Construct_from_iter@PEADPEAD_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXPEADQEAD_K@Z @ 0x1802170B4 (--$_Construct_from_iter@PEADPEAD_K@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<wchar_t *,wchar_t * const &>(__int64 *a1, __int64 *a2)
{
  __int64 result; // rax

  result = *a2;
  *a1 = *a2;
  return result;
}
