/*
 * XREFs of ?do_falsename@?$numpunct@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEB_W@Z
 */

__int64 __fastcall std::numpunct<wchar_t>::do_falsename(__int64 a1, __int64 a2)
{
  std::wstring::wstring(a2, *(_WORD **)(a1 + 32));
  return a2;
}
