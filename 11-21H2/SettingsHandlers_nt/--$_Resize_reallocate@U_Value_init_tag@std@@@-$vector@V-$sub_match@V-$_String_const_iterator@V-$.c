/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800CB448
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x1800C9FE4 (--$_Match@V-$allocator@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 */

_QWORD *__fastcall std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::_Resize_reallocate<std::_Value_init_tag>(
        char **a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  __int64 v8; // r15
  _QWORD *v9; // rsi
  unsigned __int64 v10; // rax
  _BYTE *v11; // rcx
  char *v12; // rdx
  char *v13; // rax
  _QWORD *v14; // rcx
  _QWORD *result; // rax

  if ( a2 > 0xAAAAAAAAAAAAAAALL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v4 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v6 = v5 >> 1;
  if ( v5 <= 0xAAAAAAAAAAAAAAALL - (v5 >> 1) )
  {
    v7 = v6 + v5;
    if ( v6 + v5 >= a2 )
    {
      if ( v7 > 0xAAAAAAAAAAAAAAALL )
        __scrt_throw_std_bad_array_new_length();
    }
    else
    {
      v7 = a2;
    }
  }
  else
  {
    v7 = 0xAAAAAAAAAAAAAAALL;
  }
  v8 = 3 * v7;
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(24 * v7);
  v10 = a2 - v4;
  if ( a2 != v4 )
  {
    v11 = &v9[2 * v4 + 2 + v4];
    do
    {
      *((_QWORD *)v11 - 2) = 0LL;
      *((_QWORD *)v11 - 1) = 0LL;
      *v11 = 0;
      v11 += 24;
      --v10;
    }
    while ( v10 );
  }
  v12 = a1[1];
  v13 = *a1;
  v14 = v9;
  while ( v13 != v12 )
  {
    *(_OWORD *)v14 = *(_OWORD *)v13;
    v14[2] = *((_QWORD *)v13 + 2);
    v14 += 3;
    v13 += 24;
  }
  if ( *a1 )
    std::_Deallocate<16,0>(*a1, 8 * ((a1[2] - *a1) >> 3));
  *a1 = (char *)v9;
  a1[1] = (char *)&v9[3 * a2];
  result = &v9[v8];
  a1[2] = (char *)&v9[v8];
  return result;
}
