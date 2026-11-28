/*
 * XREFs of ??$assign@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@$0A@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0@Z @ 0x1800D5A58
 * Callers:
 *     ?RuntimeClassInitialize@VoicePackageInstallEventListener@Speech@SystemSettings@@QEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D5D80 (-RuntimeClassInitialize@VoicePackageInstallEventListener@Speech@SystemSettings@@QEAAJAEBV-$vecto.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<std::wstring>::assign<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,0>(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3)
{
  unsigned __int64 *v4; // rdi
  unsigned __int64 v6; // r15
  char **v7; // rsi
  char **v8; // r14
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r13
  size_t v13; // r13
  __int64 v14; // rbp
  signed __int64 v15; // rsi
  char *v16; // r14
  char **v17; // rcx
  void *v18; // rdx
  __int64 v19; // r15
  void *v20; // rdx

  v4 = a2;
  v6 = ((char *)a3 - (char *)a2) >> 5;
  v7 = *(char ***)(a1 + 8);
  v8 = *(char ***)a1;
  v9 = ((__int64)v7 - *(_QWORD *)a1) >> 5;
  if ( v6 <= v9 )
  {
    v19 = (__int64)&v8[4 * v6];
    if ( a2 != a3 )
    {
      do
      {
        if ( v8 != (char **)v4 )
        {
          v20 = v4;
          if ( v4[3] >= 8 )
            v20 = (void *)*v4;
          std::wstring::assign(v8, v20, v4[2]);
        }
        v8 += 4;
        v4 += 4;
      }
      while ( v4 != a3 );
      v7 = *(char ***)(a1 + 8);
    }
    std::_Destroy_range<std::allocator<std::wstring>>(v19, (__int64)v7);
    *(_QWORD *)(a1 + 8) = v19;
  }
  else
  {
    v10 = (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v8) >> 5;
    if ( v6 > v10 )
    {
      if ( v6 > 0x7FFFFFFFFFFFFFFLL )
        std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
      v11 = v10 >> 1;
      if ( v10 <= 0x7FFFFFFFFFFFFFFLL - (v10 >> 1) )
      {
        v12 = v11 + v10;
        if ( v11 + v10 < v6 )
          v12 = v6;
      }
      else
      {
        v12 = 0x7FFFFFFFFFFFFFFLL;
      }
      v9 = 0LL;
      if ( v8 )
      {
        std::_Destroy_range<std::allocator<std::wstring>>((__int64)v8, (__int64)v7);
        std::_Deallocate<16,0>(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFE0uLL);
        *(_QWORD *)a1 = 0LL;
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_QWORD *)(a1 + 16) = 0LL;
      }
      if ( v12 > 0x7FFFFFFFFFFFFFFLL )
        __scrt_throw_std_bad_array_new_length();
      v13 = 4 * v12;
      v8 = (char **)std::_Allocate<16,std::_Default_allocate_traits,0>(v13 * 8);
      *(_QWORD *)a1 = v8;
      *(_QWORD *)(a1 + 8) = v8;
      *(_QWORD *)(a1 + 16) = &v8[v13];
      v7 = v8;
    }
    v14 = (__int64)&v4[4 * v9];
    if ( v4 != (unsigned __int64 *)v14 )
    {
      v15 = (char *)v4 - (char *)v8;
      v16 = (char *)((char *)v8 - (char *)v4);
      do
      {
        v17 = (char **)((char *)v4 + (_QWORD)v16);
        if ( (unsigned __int64 *)((char *)v4 + (_QWORD)v16) != v4 )
        {
          v18 = v4;
          if ( *(unsigned __int64 *)((char *)v17 + v15 + 24) >= 8 )
            v18 = (void *)*v4;
          std::wstring::assign(v17, v18, *(unsigned __int64 *)((char *)v17 + v15 + 16));
        }
        v4 += 4;
      }
      while ( v4 != (unsigned __int64 *)v14 );
      v7 = *(char ***)(a1 + 8);
    }
    while ( (unsigned __int64 *)v14 != a3 )
    {
      std::wstring::wstring(v7, v14);
      v7 += 4;
      v14 += 32LL;
    }
    std::_Destroy_range<std::allocator<std::wstring>>((__int64)v7, (__int64)v7);
    *(_QWORD *)(a1 + 8) = v7;
  }
}
