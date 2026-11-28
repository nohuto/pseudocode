/*
 * XREFs of ??$?0PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@12@@shared_count@detail@boost@@QEAA@PEADV?$array_deleter@D@1sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@14@@Z @ 0x1800DAC3C
 * Callers:
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800DBC58 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall boost::detail::shared_count::shared_count(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // r14
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  _QWORD *result; // rax
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h]
  _QWORD *v15; // [rsp+30h] [rbp-28h]

  *a1 = 0LL;
  v14 = *(_QWORD *)(a4 + 8);
  v8 = *(_QWORD **)(a4 + 16);
  v15 = v8;
  try
  {
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(v14 + 64);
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
    sfl::detail::array_deleter<char>::operator()(a3);
    if ( *a1 )
      sfl::detail::allocate_helper<std::allocator<char>,char,boost::detail::sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>>::deallocate(&v13);
    throw;
  }
  return result;
}
