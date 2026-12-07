/*
 * XREFs of ?EmptyIfNull@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callers:
 *     ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEBUFeatureResult@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 */

_QWORD *__fastcall EmptyIfNull(_QWORD *a1, WCHAR *a2)
{
  bool v4; // zf
  WCHAR *v5; // rdx

  v4 = a2 == 0LL;
  v5 = (WCHAR *)&LocaleName;
  if ( !v4 )
  {
    v5 = a2;
  }
  std::wstring::wstring(a1, v5);
  return a1;
}
