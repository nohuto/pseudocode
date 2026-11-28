/*
 * XREFs of ??$_Emplace_reallocate@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAV234@$$QEAV234@@Z @ 0x1801770DC
 * Callers:
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x180177A5C (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 */

_QWORD *__fastcall std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Emplace_reallocate<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        char **a1,
        char *a2,
        __int64 *a3)
{
  __int64 v6; // r15
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // r13
  _QWORD *v12; // rsi
  __int64 v13; // r9
  _QWORD *v14; // r15
  __int64 v15; // rax
  char *v16; // r8
  char *v17; // rcx
  _QWORD *v18; // rdx
  __int64 v19; // rax
  unsigned __int64 v20; // rax
  _QWORD *v21; // rdx
  __int64 v22; // rax
  _QWORD *v23; // rcx
  char *v24; // rdx
  __int64 v25; // rax
  char *v26; // rbx
  char *v27; // r14

  v6 = (a2 - *a1) / 24;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  if ( v7 == 0xAAAAAAAAAAAAAAALL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v7 + 1;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  if ( v9 <= 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v20 = (v9 >> 1) + v9;
    v10 = v8;
    if ( v20 >= v8 )
      v10 = v20;
    if ( v10 > 0xAAAAAAAAAAAAAAALL )
      __scrt_throw_std_bad_array_new_length();
  }
  else
  {
    v10 = 0xAAAAAAAAAAAAAAALL;
  }
  v11 = 3 * v10;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(24 * v10);
  v13 = 24 * v6;
  v14 = &v12[3 * v6];
  v14[1] = a3[1];
  v14[2] = a3[2];
  v15 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *v14 = v15;
  v16 = a1[1];
  v17 = *a1;
  if ( a2 == v16 )
  {
    if ( v17 != v16 )
    {
      v18 = v12 + 2;
      do
      {
        *(v18 - 1) = *((_QWORD *)v17 + 1);
        *v18 = *((_QWORD *)v17 + 2);
        v19 = *(_QWORD *)v17;
        *(_QWORD *)v17 = 0LL;
        *((_QWORD *)v17 + 2) = 0LL;
        *((_QWORD *)v17 + 1) = 0LL;
        *(v18 - 2) = v19;
        v18 += 3;
        v17 += 24;
      }
      while ( v17 != v16 );
    }
  }
  else
  {
    if ( v17 != a2 )
    {
      v21 = v12 + 2;
      do
      {
        *(v21 - 1) = *((_QWORD *)v17 + 1);
        *v21 = *((_QWORD *)v17 + 2);
        v22 = *(_QWORD *)v17;
        *(_QWORD *)v17 = 0LL;
        *((_QWORD *)v17 + 2) = 0LL;
        *((_QWORD *)v17 + 1) = 0LL;
        *(v21 - 2) = v22;
        v21 += 3;
        v17 += 24;
      }
      while ( v17 != a2 );
      v16 = a1[1];
    }
    if ( a2 != v16 )
    {
      v23 = a2 + 16;
      v24 = (char *)v12 + v13 - (_QWORD)a2;
      do
      {
        *(_QWORD *)((char *)v23 + (_QWORD)v24 + 16) = *(v23 - 1);
        *(_QWORD *)((char *)v23 + (_QWORD)v24 + 24) = *v23;
        v25 = *(v23 - 2);
        *(v23 - 2) = 0LL;
        *v23 = 0LL;
        *(v23 - 1) = 0LL;
        *(_QWORD *)((char *)v23 + (_QWORD)v12 + v13 - (_QWORD)a2 + 8) = v25;
        v23 += 3;
      }
      while ( v23 - 2 != (_QWORD *)v16 );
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
        if ( *(_QWORD *)v26 )
        {
          CoTaskMemFree(*(LPVOID *)v26);
          *(_QWORD *)v26 = 0LL;
        }
        *((_QWORD *)v26 + 1) = 0LL;
        *((_QWORD *)v26 + 2) = 0LL;
        v26 += 24;
      }
      while ( v26 != v27 );
      v26 = *a1;
    }
    std::_Deallocate<16,0>(v26, 8 * ((a1[2] - v26) >> 3));
  }
  *a1 = (char *)v12;
  a1[1] = (char *)&v12[3 * v8];
  a1[2] = (char *)&v12[v11];
  return v14;
}
