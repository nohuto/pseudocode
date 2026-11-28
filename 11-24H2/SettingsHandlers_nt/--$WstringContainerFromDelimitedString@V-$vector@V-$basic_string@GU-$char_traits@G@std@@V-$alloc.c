/*
 * XREFs of ??$WstringContainerFromDelimitedString@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@G@Z @ 0x180283FE8
 * Callers:
 *     ?VectorFromDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBGG@Z @ 0x1802844DC (-VectorFromDelimitedString@@YA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180059F10 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     __std_find_trivial_2 @ 0x180060FA0 (__std_find_trivial_2.c)
 *     ??$?0V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0AEBV?$allocator@G@1@@Z @ 0x180120E84 (--$-0V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@$0A@@-$basic_s.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall WstringContainerFromDelimitedString<std::vector<std::wstring>>(_QWORD *a1, __m128i *a2)
{
  __m128i *v2; // rbx
  __m128i *v4; // rcx
  const __m128i *v5; // rdi
  __m128i *trivial_2; // rax
  __m128i *v7; // rsi
  _QWORD *v8; // rax
  void *v10[4]; // [rsp+30h] [rbp-38h] BYREF

  v2 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = a2;
  if ( a2[1].m128i_i64[1] > 7uLL )
    v4 = (__m128i *)a2->m128i_i64[0];
  v5 = (__m128i *)((char *)v4 + 2 * a2[1].m128i_i64[0]);
  if ( a2[1].m128i_i64[1] > 7uLL )
    v2 = (__m128i *)a2->m128i_i64[0];
  while ( v2 != v5 )
  {
    trivial_2 = (__m128i *)_std_find_trivial_2(v2, v5, 59);
    v7 = trivial_2;
    if ( v2 != trivial_2 )
    {
      v8 = std::wstring::wstring(v10, v2, trivial_2);
      std::vector<std::wstring>::push_back((__int64)a1, (__int64)v8);
      std::wstring::_Tidy_deallocate(v10);
    }
    v2 = v7;
    if ( v7 != v5 )
      v2 = (__m128i *)&v7->m128i_i16[1];
  }
  return a1;
}
