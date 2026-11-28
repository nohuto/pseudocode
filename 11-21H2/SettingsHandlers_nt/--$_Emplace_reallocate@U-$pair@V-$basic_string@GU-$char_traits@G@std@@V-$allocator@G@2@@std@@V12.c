/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@QEAU21@$$QEAU21@@Z @ 0x180027E9C
 * Callers:
 *     ?push_back@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@2@@Z @ 0x18004D974 (-push_back@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@s.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@0@@Z @ 0x180029108 (--$_Uninitialized_move@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocat_ea_180029108.c)
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x18002D210 (--1-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 */

char *__fastcall std::vector<std::pair<std::wstring,std::wstring>>::_Emplace_reallocate<std::pair<std::wstring,std::wstring>>(
        char **a1,
        char *a2,
        __int64 a3)
{
  signed __int64 v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rsi
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  size_t v12; // rsi
  _QWORD *v13; // r14
  char *v14; // r13
  char *v15; // rdx
  _QWORD *v16; // r8
  char *v17; // rcx
  char *v18; // rdi
  char *v19; // r12

  v5 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 6;
  v7 = 0x3FFFFFFFFFFFFFFLL;
  if ( v6 == 0x3FFFFFFFFFFFFFFLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v6 + 1;
  v9 = (a1[2] - *a1) >> 6;
  if ( v9 <= 0x3FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v10 = (v9 >> 1) + v9;
    v11 = v8;
    if ( v10 >= v8 )
      v11 = v10;
    if ( v11 > 0x3FFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_array_new_length();
    v7 = v11;
  }
  v12 = v7 << 6;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = (char *)v13 + (v5 & 0xFFFFFFFFFFFFFFC0uLL);
  *((_QWORD *)v14 + 2) = 0LL;
  *((_QWORD *)v14 + 3) = 0LL;
  *(_OWORD *)v14 = *(_OWORD *)a3;
  *((_OWORD *)v14 + 1) = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  *((_QWORD *)v14 + 6) = 0LL;
  *((_QWORD *)v14 + 7) = 0LL;
  *((_OWORD *)v14 + 2) = *(_OWORD *)(a3 + 32);
  *((_OWORD *)v14 + 3) = *(_OWORD *)(a3 + 48);
  *(_QWORD *)(a3 + 48) = 0LL;
  *(_QWORD *)(a3 + 56) = 7LL;
  *(_WORD *)(a3 + 32) = 0;
  v15 = a1[1];
  v16 = v13;
  v17 = *a1;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<std::pair<std::wstring,std::wstring> *,std::allocator<std::pair<std::wstring,std::wstring>>>(
      v17,
      a2,
      v13);
    v16 = v14 + 64;
    v15 = a1[1];
    v17 = a2;
  }
  std::_Uninitialized_move<std::pair<std::wstring,std::wstring> *,std::allocator<std::pair<std::wstring,std::wstring>>>(
    v17,
    v15,
    v16);
  v18 = *a1;
  if ( *a1 )
  {
    v19 = a1[1];
    if ( v18 != v19 )
    {
      do
      {
        std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(v18);
        v18 += 64;
      }
      while ( v18 != v19 );
      v18 = *a1;
    }
    std::_Deallocate<16,0>(v18, (a1[2] - v18) & 0xFFFFFFFFFFFFFFC0uLL);
  }
  *a1 = (char *)v13;
  a1[1] = (char *)&v13[8 * v8];
  a1[2] = (char *)v13 + v12;
  return v14;
}
