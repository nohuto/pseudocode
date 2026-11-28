/*
 * XREFs of ??$emplace_back@AEBVsz_wstring_view@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBVsz_wstring_view@@@Z @ 0x1801883AC
 * Callers:
 *     UtcSysprepGeneralize @ 0x18018ACD0 (UtcSysprepGeneralize.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 */

char *__fastcall std::vector<std::wstring>::emplace_back<sz_wstring_view const &>(__int64 a1, __m128i *a2)
{
  char *result; // rax

  if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(a1 + 16) )
    return std::vector<std::wstring>::_Emplace_reallocate<sz_wstring_view const &>((char **)a1, *(char **)(a1 + 8), a2);
  std::wstring::wstring(*(_QWORD **)(a1 + 8), a2);
  result = *(char **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 32;
  return result;
}
