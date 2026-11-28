/*
 * XREFs of ??$_Range_construct_or_tidy@PEAG@?$vector@GV?$allocator@G@std@@@std@@AEAAXPEAG0Uforward_iterator_tag@1@@Z @ 0x1800CADE4
 * Callers:
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x1800CBBFC (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$_.c)
 *     ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x1800D0320 (-_Add_equiv@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

_UNKNOWN **__fastcall std::vector<unsigned short>::_Range_construct_or_tidy<unsigned short *>(
        _QWORD *a1,
        const void *a2,
        __int64 a3)
{
  _UNKNOWN **result; // rax
  size_t v5; // rsi
  unsigned __int64 v7; // rdi
  size_t v8; // rdi
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v5 = a3 - (_QWORD)a2;
  v7 = (a3 - (__int64)a2) >> 1;
  if ( (unsigned __int64)(a3 - (_QWORD)a2) >= 2 )
  {
    if ( v7 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
    v8 = 2 * v7;
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8);
    *a1 = v9;
    a1[1] = v9;
    v10 = v9;
    a1[2] = (char *)v9 + v8;
    memmove_0(v9, a2, v5);
    result = (_UNKNOWN **)((char *)v10 + v8);
    a1[1] = (char *)v10 + v8;
  }
  return result;
}
