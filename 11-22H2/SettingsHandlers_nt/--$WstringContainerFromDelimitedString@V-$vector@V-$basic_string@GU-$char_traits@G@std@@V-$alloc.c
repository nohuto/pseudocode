/*
 * XREFs of ??$WstringContainerFromDelimitedString@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@G@Z @ 0x18022F218
 * Callers:
 *     ?VectorFromDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBGG@Z @ 0x18022F700 (-VectorFromDelimitedString@@YA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?A_T$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180031044 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 *     ??$?0V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0AEBV?$allocator@G@1@@Z @ 0x1800C8188 (--$-0V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@$0A@@-$basic_s.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall WstringContainerFromDelimitedString<std::vector<std::wstring>>(__int64 *a1, _BYTE *a2)
{
  _BYTE *v3; // rcx
  _BYTE *v4; // rbx
  _BYTE *v5; // rdi
  __int64 v6; // rax
  _BYTE v8[32]; // [rsp+30h] [rbp-38h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v3 = *(_BYTE **)a2;
  v4 = &v3[2 * *((_QWORD *)a2 + 2)];
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(_BYTE **)a2;
  while ( a2 != v4 )
  {
    v5 = a2;
    do
    {
      if ( *(_WORD *)v5 == 59 )
        break;
      v5 += 2;
    }
    while ( v5 != v4 );
    if ( a2 != v5 )
    {
      v6 = std::wstring::wstring((__int64)v8, a2, v5);
      std::vector<std::wstring>::emplace_back<std::wstring>(a1, v6);
      std::wstring::_Tidy_deallocate((__int64)v8);
    }
    a2 = v5;
    if ( v5 != v4 )
      a2 = v5 + 2;
  }
  return a1;
}
