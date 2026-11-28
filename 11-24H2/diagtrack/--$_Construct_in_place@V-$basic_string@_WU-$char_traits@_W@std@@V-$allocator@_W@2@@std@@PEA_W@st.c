/*
 * XREFs of ??$_Construct_in_place@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEA_W@std@@YAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAPEA_W@Z @ 0x180181050
 * Callers:
 *     ??$make_shared@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEA_W@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@$$QEAPEA_W@Z @ 0x180180FBC (--$make_shared@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEA_W@std@@Y.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<std::wstring,wchar_t *>(__int64 a1, __int64 *a2)
{
  return std::wstring::wstring(a1, *a2);
}
