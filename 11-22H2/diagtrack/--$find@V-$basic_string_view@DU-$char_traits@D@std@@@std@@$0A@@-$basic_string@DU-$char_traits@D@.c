/*
 * XREFs of ??$find@V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV?$basic_string_view@DU?$char_traits@D@std@@@1@_K@Z @ 0x1802B6844
 * Callers:
 *     ??$ReplaceAllImpl@D@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1_N@Z @ 0x1802B678C (--$ReplaceAllImpl@D@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@DU-$char_traits@D@.c)
 * Callees:
 *     ??$_Traits_find@U?$char_traits@D@std@@@std@@YA_KQEBD_K101@Z @ 0x1801054C0 (--$_Traits_find@U-$char_traits@D@std@@@std@@YA_KQEBD_K101@Z.c)
 */

__int64 __fastcall std::string::find<std::string_view,0>(_QWORD *a1, __int128 *a2, size_t a3)
{
  __int128 v3; // xmm0
  size_t v4; // rdx

  v3 = *a2;
  v4 = a1[2];
  if ( a1[3] >= 0x10uLL )
    a1 = (_QWORD *)*a1;
  return std::_Traits_find<std::char_traits<char>>((__int64)a1, v4, a3, (char *)v3, *((size_t *)&v3 + 1));
}
