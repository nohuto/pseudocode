/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@N@Z @ 0x1802674E8
 * Callers:
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x1800B34E0 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180084200 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     swprintf_s @ 0x180169C7C (swprintf_s.c)
 *     _scwprintf @ 0x180169D34 (_scwprintf.c)
 */

wchar_t *__fastcall std::to_wstring(wchar_t *a1, double a2)
{
  unsigned __int64 v3; // rdi
  wchar_t *v4; // rcx

  v3 = scwprintf(L"%f", a2);
  std::wstring::wstring(a1, v3, 0);
  v4 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v4 = *(wchar_t **)a1;
  swprintf_s(v4, v3 + 1, L"%f", a2);
  return a1;
}
