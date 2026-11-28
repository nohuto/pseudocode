/*
 * XREFs of ??$emplace_back@AEBV?$basic_zstring_view@_W@wil@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA?A_TAEBV?$basic_zstring_view@_W@wil@@@Z @ 0x180178F88
 * Callers:
 *     UtcSysprepGeneralize @ 0x18017C120 (UtcSysprepGeneralize.c)
 * Callees:
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801379D4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

__int64 __fastcall std::vector<std::wstring>::emplace_back<wil::basic_zstring_view<wchar_t> const &>(
        _QWORD *a1,
        void **a2)
{
  __int64 result; // rax

  if ( a1[1] == a1[2] )
    return std::vector<std::wstring>::_Emplace_reallocate<wil::basic_zstring_view<wchar_t> const &>(
             a1,
             (_QWORD *)a1[1],
             a2);
  std::wstring::wstring(a1[1], a2);
  result = a1[1];
  a1[1] = result + 32;
  return result;
}
