/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@N@Z @ 0x180251F68
 * Callers:
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x180074AC8 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic__ea_180074AC8.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180020580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     swprintf_s @ 0x18017A3FC (swprintf_s.c)
 *     _scwprintf @ 0x18017A4B4 (_scwprintf.c)
 */

wchar_t *__fastcall std::to_wstring(wchar_t *a1, double a2)
{
  unsigned __int64 v3; // rdi
  wchar_t *v4; // rcx

  v3 = scwprintf(L"%f", a2);
  std::wstring::wstring((__int64)a1, v3, 0);
  v4 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v4 = *(wchar_t **)a1;
  swprintf_s(v4, v3 + 1, L"%f", a2);
  return a1;
}
