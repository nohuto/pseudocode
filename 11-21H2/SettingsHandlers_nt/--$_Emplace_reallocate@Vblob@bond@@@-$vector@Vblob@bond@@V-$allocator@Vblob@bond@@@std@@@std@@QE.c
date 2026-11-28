/*
 * XREFs of ??$_Emplace_reallocate@Vblob@bond@@@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAAPEAVblob@bond@@QEAV23@$$QEAV23@@Z @ 0x1800DB998
 * Callers:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800E0058 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18005CBAC (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

char *__fastcall std::vector<bond::blob>::_Emplace_reallocate<bond::blob>(__int64 *a1, char *a2, __int64 a3)
{
  char *v6; // r12
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r14
  size_t v12; // r14
  _QWORD *v13; // rsi
  unsigned __int64 v14; // r12
  char *v15; // rdx
  __int64 v16; // rax
  char *v17; // r8
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  __int64 v20; // rax
  _QWORD *v21; // rdx
  __int64 v22; // rax
  char *v23; // rcx
  unsigned __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // r12
  char *v29; // [rsp+88h] [rbp+20h]

  v6 = &a2[-*a1];
  v7 = (a1[1] - *a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) >> 5;
  v10 = v9 >> 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v7 + 1;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0x7FFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_array_new_length();
  }
  else
  {
    v11 = 0x7FFFFFFFFFFFFFFLL;
  }
  v12 = 4 * v11;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12 * 8);
  v14 = (unsigned __int64)v6 & 0xFFFFFFFFFFFFFFE0uLL;
  v15 = (char *)v13 + v14;
  v29 = v15;
  *(_QWORD *)v15 = *(_QWORD *)a3;
  *((_QWORD *)v15 + 1) = 0LL;
  v16 = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a3 + 8) = 0LL;
  *((_QWORD *)v15 + 1) = v16;
  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)v15 + 2) = *(_QWORD *)(a3 + 16);
  *((_DWORD *)v15 + 6) = *(_DWORD *)(a3 + 24);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_DWORD *)(a3 + 24) = 0;
  v17 = (char *)a1[1];
  v18 = *a1;
  if ( a2 == v17 )
  {
    if ( (char *)v18 != v17 )
    {
      v19 = v13 + 2;
      do
      {
        *(v19 - 2) = *(_QWORD *)v18;
        v20 = *(_QWORD *)(v18 + 8);
        *(v19 - 1) = v20;
        if ( v20 )
          _InterlockedIncrement((volatile signed __int32 *)(v20 + 8));
        *v19 = *(_QWORD *)(v18 + 16);
        *((_DWORD *)v19 + 2) = *(_DWORD *)(v18 + 24);
        v19 += 4;
        v18 += 32LL;
      }
      while ( (char *)v18 != v17 );
    }
  }
  else
  {
    if ( (char *)v18 != a2 )
    {
      v21 = v13 + 1;
      do
      {
        *(v21 - 1) = *(_QWORD *)v18;
        *v21 = 0LL;
        v22 = *(_QWORD *)(v18 + 8);
        *(_QWORD *)(v18 + 8) = 0LL;
        *v21 = v22;
        *(_QWORD *)v18 = 0LL;
        v21[1] = *(_QWORD *)(v18 + 16);
        *((_DWORD *)v21 + 4) = *(_DWORD *)(v18 + 24);
        *(_QWORD *)(v18 + 16) = 0LL;
        *(_DWORD *)(v18 + 24) = 0;
        v21 += 4;
        v18 += 32LL;
      }
      while ( (char *)v18 != a2 );
      v17 = (char *)a1[1];
      v15 = (char *)v13 + v14;
    }
    if ( a2 != v17 )
    {
      v23 = v15 + 40;
      v24 = &a2[-v14] - (char *)v13;
      do
      {
        *((_QWORD *)v23 - 1) = *(_QWORD *)&v23[v24 - 40];
        *(_QWORD *)v23 = 0LL;
        v25 = *(_QWORD *)&v23[v24 - 32];
        *(_QWORD *)&v23[v24 - 32] = 0LL;
        *(_QWORD *)v23 = v25;
        *(_QWORD *)&v23[v24 - 40] = 0LL;
        *((_QWORD *)v23 + 1) = *(_QWORD *)&v23[v24 - 24];
        *((_DWORD *)v23 + 4) = *(_DWORD *)&v23[v24 - 16];
        *(_QWORD *)&v23[v24 - 24] = 0LL;
        *(_DWORD *)&v23[v24 - 16] = 0;
        v23 += 32;
      }
      while ( &v23[v24 - 40] != v17 );
    }
  }
  v26 = *a1;
  if ( *a1 )
  {
    v27 = a1[1];
    if ( v26 != v27 )
    {
      do
      {
        boost::detail::shared_count::~shared_count((volatile signed __int32 **)(v26 + 8));
        v26 += 32LL;
      }
      while ( v26 != v27 );
      v26 = *a1;
    }
    std::_Deallocate<16,0>((char *)v26, (a1[2] - v26) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  *a1 = (__int64)v13;
  a1[1] = (__int64)&v13[4 * v8];
  a1[2] = (__int64)&v13[v12];
  return v29;
}
