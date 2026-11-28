/*
 * XREFs of ??$_Emplace_reallocate@V?$task@X@Concurrency@@@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAPEAV?$task@X@Concurrency@@QEAV23@$$QEAV23@@Z @ 0x1800E5794
 * Callers:
 *     ?push_back@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800E8E70 (-push_back@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@QEAAX.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800328DC (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x180075674 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@YAXPEAV?$task@X@Concurrency@@QEAV12@AEAV?$allocator@V?$task@X@Concurrency@@@0@@Z @ 0x1800E5644 (--$_Destroy_range@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@YAXPEAV-$task@X@Concurrency@@Q.c)
 *     ??$_Uninitialized_move@PEAV?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@YAPEAV?$task@X@Concurrency@@QEAV12@0PEAV12@AEAV?$allocator@V?$task@X@Concurrency@@@0@@Z @ 0x1800E5FF0 (--$_Uninitialized_move@PEAV-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@.c)
 *     ?_Change_array@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAXQEAV?$task@X@Concurrency@@_K1@Z @ 0x1800E78F8 (-_Change_array@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@A.c)
 */

_QWORD *__fastcall std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rdi
  _QWORD *v15; // r14
  _QWORD *v16; // r8
  _QWORD *v17; // r9
  _QWORD *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r9
  _QWORD *result; // rax
  _QWORD *v22; // [rsp+20h] [rbp-48h]
  void *v23; // [rsp+20h] [rbp-48h]
  __int64 v24; // [rsp+70h] [rbp+8h]

  v6 = (__int64)a2 - *a1;
  v7 = (__int64)(a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = (__int64)(a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v7 + 1;
  }
  size_of = std::_Get_size_of_n<16>(v8);
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  v22 = v13;
  v15 = (_QWORD *)((char *)v13 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
  try
  {
    *v15 = 0LL;
    v15[1] = 0LL;
    *v15 = *a3;
    v15[1] = a3[1];
    *a3 = 0LL;
    a3[1] = 0LL;
    v24 = (__int64)v15;
    v16 = (_QWORD *)a1[1];
    v17 = (_QWORD *)*a1;
    if ( a2 == v16 )
    {
      v18 = v13;
      while ( v17 != v16 )
      {
        std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
          v18,
          v17);
        v18 = (_QWORD *)(v19 + 16);
        v17 = (_QWORD *)(v20 + 16);
      }
      std::_Destroy_range<std::allocator<Concurrency::task<void>>>((__int64)v18, (__int64)v18);
    }
    else
    {
      std::_Uninitialized_move<Concurrency::task<void> *,std::allocator<Concurrency::task<void>>>(*a1, a2, v13);
      v24 = (__int64)v14;
      std::_Uninitialized_move<Concurrency::task<void> *,std::allocator<Concurrency::task<void>>>(a2, a1[1], v15 + 2);
    }
    std::vector<Concurrency::task<void>>::_Change_array(a1, v14, v9, v8, v22);
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Concurrency::task<void>>>(v24, (__int64)(v15 + 2));
    std::_Deallocate<16,0>(v23, 16 * v8);
    throw;
  }
  return result;
}
