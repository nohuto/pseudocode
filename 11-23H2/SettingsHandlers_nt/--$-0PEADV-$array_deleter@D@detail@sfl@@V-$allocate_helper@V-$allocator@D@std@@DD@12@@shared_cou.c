/*
 * XREFs of ??$?0PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@12@@shared_count@detail@boost@@QEAA@PEADV?$array_deleter@D@1sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@14@@Z @ 0x1800D527C
 * Callers:
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800D6B94 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall boost::detail::shared_count::shared_count(void **a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // r15
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  void **result; // rax
  __int64 v15; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v8 = *(_QWORD **)(a4 + 16);
  try
  {
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(*(_QWORD *)(a4 + 8) + 64LL);
    *v8 = v9 + 8;
    *a1 = v9;
    v10 = *(_QWORD *)(a4 + 8);
    v11 = *(_QWORD *)(a4 + 16);
    *((_DWORD *)v9 + 2) = 1;
    *((_DWORD *)v9 + 3) = 1;
    *v9 = &boost::detail::sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>::`vftable';
    v9[2] = a2;
    *(_OWORD *)(v9 + 3) = *(_OWORD *)a3;
    v9[6] = v10;
    v9[7] = v11;
    if ( *(_QWORD *)(a3 + 8) )
      *(_QWORD *)(a3 + 8) = 0LL;
    result = a1;
  }
  catch ( ... )
  {
    if ( *(_QWORD *)(a3 + 8) )
      *(_QWORD *)(a3 + 8) = 0LL;
    if ( *a1 )
      std::_Deallocate<16,0>(*a1, v15 + 64);
    throw;
  }
  return result;
}
