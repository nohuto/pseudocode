/*
 * XREFs of ?_Clear_and_reserve_geometric@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAX_K@Z @ 0x18004A56C
 * Callers:
 *     ?_Copy_assign@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x18004A6A8 (-_Copy_assign@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x18002D210 (--1-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 */

char *__fastcall std::vector<std::pair<std::wstring,std::wstring>>::_Clear_and_reserve_geometric(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdx
  char *v5; // rdi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rsi
  char *v9; // rbp
  size_t v10; // rsi
  _QWORD *v11; // rax
  char *result; // rax

  if ( a2 > 0x3FFFFFFFFFFFFFFLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength(a1, a2, a2);
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(char **)a1;
  v6 = (v4 - *(_QWORD *)a1) >> 6;
  v7 = v6 >> 1;
  if ( v6 <= 0x3FFFFFFFFFFFFFFLL - (v6 >> 1) )
  {
    v8 = v7 + v6;
    if ( v7 + v6 < a2 )
      v8 = a2;
  }
  else
  {
    v8 = 0x3FFFFFFFFFFFFFFLL;
  }
  if ( v5 )
  {
    v9 = *(char **)(a1 + 8);
    if ( v5 != v9 )
    {
      do
      {
        std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)v5);
        v5 += 64;
      }
      while ( v5 != v9 );
      v4 = *(_QWORD *)(a1 + 16);
      v5 = *(char **)a1;
    }
    std::_Deallocate<16,0>(v5, (v4 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFC0uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  if ( v8 > 0x3FFFFFFFFFFFFFFLL )
    __scrt_throw_std_bad_array_new_length();
  v10 = v8 << 6;
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
  *(_QWORD *)a1 = v11;
  *(_QWORD *)(a1 + 8) = v11;
  result = (char *)v11 + v10;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
