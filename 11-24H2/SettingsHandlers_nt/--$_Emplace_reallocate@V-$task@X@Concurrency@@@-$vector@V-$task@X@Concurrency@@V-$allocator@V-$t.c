/*
 * XREFs of ??$_Emplace_reallocate@V?$task@X@Concurrency@@@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAPEAV?$task@X@Concurrency@@QEAV23@$$QEAV23@@Z @ 0x18013FFD8
 * Callers:
 *     ?push_back@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x180143290 (-push_back@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@QEAAX.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002E600 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800458C4 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@YAXPEAV?$task@X@Concurrency@@QEAV12@AEAV?$allocator@V?$task@X@Concurrency@@@0@@Z @ 0x18013FE60 (--$_Destroy_range@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@YAXPEAV-$task@X@Concurrency@@Q.c)
 *     ??$_Uninitialized_move@PEAV?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@YAPEAV?$task@X@Concurrency@@QEAV12@0PEAV12@AEAV?$allocator@V?$task@X@Concurrency@@@0@@Z @ 0x1801408D0 (--$_Uninitialized_move@PEAV-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@.c)
 */

_QWORD *__fastcall std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // r15
  __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // r14
  _QWORD *v15; // r15
  __int64 v16; // rdx
  _QWORD *v17; // r8
  __int64 v18; // rcx
  _QWORD *result; // rax
  void *v20; // [rsp+20h] [rbp-48h]
  __int64 v21; // [rsp+70h] [rbp+8h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = (a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  size_of = std::_Get_size_of_n<16>(v8);
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  v20 = v13;
  v15 = (_QWORD *)((char *)v13 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
  try
  {
    *v15 = 0LL;
    v15[1] = 0LL;
    *v15 = *a3;
    v15[1] = a3[1];
    *a3 = 0LL;
    a3[1] = 0LL;
    v21 = (__int64)v15;
    v16 = a1[1];
    v17 = v13;
    v18 = *a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<Concurrency::task<void> *,std::allocator<Concurrency::task<void>>>(v18, a2, v13);
      v21 = (__int64)v14;
      v17 = v15 + 2;
      v16 = a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<Concurrency::task<void> *,std::allocator<Concurrency::task<void>>>(v18, v16, v17);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Concurrency::task<void>>>(*a1, a1[1]);
      std::_Deallocate<16,0>((void *)*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    *a1 = (__int64)v14;
    a1[1] = (__int64)&v14[2 * v9];
    a1[2] = (__int64)&v14[2 * v8];
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Concurrency::task<void>>>(v21, (__int64)(v15 + 2));
    std::_Deallocate<16,0>(v20, 16 * v8);
    throw;
  }
  return result;
}
