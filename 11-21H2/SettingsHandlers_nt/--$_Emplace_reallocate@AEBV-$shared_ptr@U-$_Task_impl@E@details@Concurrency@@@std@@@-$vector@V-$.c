/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@1@QEAV21@AEBV21@@Z @ 0x1800EE72C
 * Callers:
 *     ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z @ 0x1800F1FFC (-_RegisterTask@-$task_completion_event@E@Concurrency@@AEAAXAEBV-$shared_ptr@U-$_Task_impl@E@deta.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Emplace_reallocate<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>> const &>(
        char **a1,
        char *a2,
        _QWORD *a3)
{
  signed __int64 v5; // r12
  __int64 v6; // rax
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r14
  size_t v11; // r14
  _QWORD *v12; // rsi
  unsigned __int64 v13; // r12
  _QWORD *v14; // r13
  _QWORD *v15; // rdx
  __int64 v16; // rax
  char *v17; // r9
  char *v18; // rcx
  _QWORD *v19; // rdx
  _QWORD *v20; // r8
  unsigned __int64 v21; // rbx
  char *v22; // rbx
  char *v23; // r12

  v5 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v7 = v6 + 1;
  v8 = (a1[2] - *a1) >> 4;
  v9 = v8 >> 1;
  if ( v8 <= 0xFFFFFFFFFFFFFFFLL - (v8 >> 1) )
  {
    v10 = v6 + 1;
    if ( v9 + v8 >= v7 )
      v10 = v9 + v8;
    if ( v10 > 0xFFFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_array_new_length();
  }
  else
  {
    v10 = 0xFFFFFFFFFFFFFFFLL;
  }
  v11 = 2 * v10;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v11 * 8);
  v13 = v5 & 0xFFFFFFFFFFFFFFF0uLL;
  v14 = (_QWORD *)((char *)v12 + v13);
  v15 = (_QWORD *)((char *)v12 + v13 + 16);
  *v14 = 0LL;
  v14[1] = 0LL;
  v16 = a3[1];
  if ( v16 )
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
  *v14 = *a3;
  v14[1] = a3[1];
  v17 = a1[1];
  v18 = *a1;
  if ( a2 == v17 )
  {
    v19 = v12;
    while ( v18 != v17 )
    {
      *v19 = 0LL;
      v19[1] = 0LL;
      *v19 = *(_QWORD *)v18;
      v19[1] = *((_QWORD *)v18 + 1);
      *(_QWORD *)v18 = 0LL;
      *((_QWORD *)v18 + 1) = 0LL;
      v19 += 2;
      v18 += 16;
    }
  }
  else
  {
    v20 = v12;
    if ( v18 != a2 )
    {
      do
      {
        *v20 = 0LL;
        v20[1] = 0LL;
        *v20 = *(_QWORD *)v18;
        v20[1] = *((_QWORD *)v18 + 1);
        *(_QWORD *)v18 = 0LL;
        *((_QWORD *)v18 + 1) = 0LL;
        v20 += 2;
        v18 += 16;
      }
      while ( v18 != a2 );
      v17 = a1[1];
    }
    if ( a2 != v17 )
    {
      v21 = &a2[-v13] - (char *)v12;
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
      while ( (char *)v15 + v21 - 16 != v17 );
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
  *a1 = (char *)v12;
  a1[1] = (char *)&v12[2 * v7];
  a1[2] = (char *)&v12[v11];
  return v14;
}
