/*
 * XREFs of ??$_Range_construct_or_tidy@PEA_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXPEA_W0Uforward_iterator_tag@1@@Z @ 0x1801D139C
 * Callers:
 *     ??$transform_primary@PEA_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_W0@Z @ 0x1801D1764 (--$transform_primary@PEA_W@-$_Regex_traits@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@1@0@Z @ 0x1801D1978 (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@@-$.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@_WV?$allocator@_W@std@@@std@@@std@@QEAA@XZ @ 0x1801D1D6C (--1-$_Tidy_guard@V-$vector@_WV-$allocator@_W@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Buy_nonzero@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x1801D5B64 (-_Buy_nonzero@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

__int64 __fastcall std::vector<wchar_t>::_Range_construct_or_tidy<wchar_t *>(void **a1, const void *a2, __int64 a3)
{
  size_t v4; // rsi
  __int64 v6; // rdi
  char *v7; // rbx
  __int64 result; // rax
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v4 = a3 - (_QWORD)a2;
  v6 = (a3 - (__int64)a2) >> 1;
  if ( v6 )
  {
    std::vector<wchar_t>::_Buy_nonzero(a1, (a3 - (__int64)a2) >> 1);
    v7 = (char *)*a1;
    memmove_0(*a1, a2, v4);
    v9 = 0LL;
    a1[1] = &v7[2 * v6];
    return std::_Tidy_guard<std::vector<wchar_t>>::~_Tidy_guard<std::vector<wchar_t>>(&v9);
  }
  return result;
}
