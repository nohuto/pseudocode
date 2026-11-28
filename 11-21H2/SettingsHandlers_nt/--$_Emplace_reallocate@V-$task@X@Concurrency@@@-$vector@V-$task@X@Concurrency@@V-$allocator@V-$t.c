/*
 * XREFs of ??$_Emplace_reallocate@V?$task@X@Concurrency@@@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAPEAV?$task@X@Concurrency@@QEAV23@$$QEAV23@@Z @ 0x1800EE938
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800F021C (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800F3980 (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 */

_QWORD *__fastcall std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
        char **a1,
        char *a2,
        _QWORD *a3)
{
  signed __int64 v6; // r12
  __int64 v7; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r15
  size_t v12; // r15
  _QWORD *v13; // rsi
  unsigned __int64 v14; // r12
  _QWORD *v15; // rdx
  char *v16; // r9
  char *v17; // rcx
  _QWORD *v18; // rdx
  __int64 v19; // rax
  _QWORD *v20; // r8
  unsigned __int64 v21; // rbx
  char *v22; // rbx
  char *v23; // r12
  _QWORD *v25; // [rsp+88h] [rbp+20h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v7 + 1;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0xFFFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_array_new_length();
  }
  else
  {
    v11 = 0xFFFFFFFFFFFFFFFLL;
  }
  v12 = 2 * v11;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12 * 8);
  v14 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v25 = (_QWORD *)((char *)v13 + v14);
  v15 = (_QWORD *)((char *)v13 + v14 + 16);
  *v25 = 0LL;
  v25[1] = 0LL;
  *v25 = *a3;
  v25[1] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  v16 = a1[1];
  v17 = *a1;
  if ( a2 == v16 )
  {
    v18 = v13;
    while ( v17 != v16 )
    {
      *v18 = 0LL;
      v18[1] = 0LL;
      v19 = *((_QWORD *)v17 + 1);
      if ( v19 )
        _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
      *v18 = *(_QWORD *)v17;
      v18[1] = *((_QWORD *)v17 + 1);
      v18 += 2;
      v17 += 16;
    }
  }
  else
  {
    v20 = v13;
    if ( v17 != a2 )
    {
      do
      {
        *v20 = 0LL;
        v20[1] = 0LL;
        *v20 = *(_QWORD *)v17;
        v20[1] = *((_QWORD *)v17 + 1);
        *(_QWORD *)v17 = 0LL;
        *((_QWORD *)v17 + 1) = 0LL;
        v20 += 2;
        v17 += 16;
      }
      while ( v17 != a2 );
      v16 = a1[1];
    }
    if ( a2 != v16 )
    {
      v21 = &a2[-v14] - (char *)v13;
      do
      {
        *v15 = 0LL;
        v15[1] = 0LL;
        *v15 = *(_QWORD *)((char *)v15 + v21 - 16);
        v15[1] = *(_QWORD *)((char *)v15 + v21 - 8);
        *(_QWORD *)((char *)v15 + v21 - 16) = 0LL;
        *(_QWORD *)((char *)v15 + v21 - 8) = 0LL;
        v15 += 2;
      }
      while ( (char *)v15 + v21 - 16 != v16 );
    }
  }
  v22 = *a1;
  if ( *a1 )
  {
    v23 = a1[1];
    if ( v22 != v23 )
    {
      do
      {
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v22);
        v22 += 16;
      }
      while ( v22 != v23 );
      v22 = *a1;
    }
    std::_Deallocate<16,0>(v22, (a1[2] - v22) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  *a1 = (char *)v13;
  a1[1] = (char *)&v13[2 * v8];
  a1[2] = (char *)&v13[v12];
  return v25;
}
