/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z
 *     CreateCustomToolKeysData
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z
 */

__int64 *__fastcall std::wstring::append(__int64 *a1, _WORD *a2)
{
  unsigned __int64 v4; // rax

  v4 = std::char_traits<unsigned short>::length(a2);
  return std::wstring::append(a1, a2, v4);
}
