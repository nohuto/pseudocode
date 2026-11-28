/*
 * XREFs of ??$_Construct_n@PEA_WPEA_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K$$QEAPEA_W1@Z @ 0x1801DD8A8
 * Callers:
 *     ??$transform_primary@PEA_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_W0@Z @ 0x1801DE3E0 (--$transform_primary@PEA_W@-$_Regex_traits@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@1@0@Z @ 0x1801DE4E0 (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@@-$.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@_WV?$allocator@_W@std@@@std@@@std@@QEAA@XZ @ 0x1801539E4 (--1-$_Tidy_guard@V-$vector@_WV-$allocator@_W@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Buy_nonzero@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x180153A04 (-_Buy_nonzero@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

void __fastcall std::vector<wchar_t>::_Construct_n<wchar_t *,wchar_t *>(
        void **a1,
        unsigned __int64 a2,
        const void **a3,
        _QWORD *a4)
{
  signed __int64 v7; // rbx
  char *v8; // rdi
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    std::vector<wchar_t>::_Buy_nonzero(a1, a2);
    v7 = *a4 - (_QWORD)*a3;
    v8 = (char *)*a1;
    memmove_0(*a1, *a3, v7);
    v9 = 0LL;
    a1[1] = &v8[2 * (v7 >> 1)];
    std::_Tidy_guard<std::vector<wchar_t>>::~_Tidy_guard<std::vector<wchar_t>>(&v9);
  }
}
