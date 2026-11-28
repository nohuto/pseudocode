/*
 * XREFs of ??$_Range_construct_or_tidy@PEBJ@?$vector@JV?$allocator@J@std@@@std@@AEAAXPEBJ0Uforward_iterator_tag@1@@Z @ 0x180144744
 * Callers:
 *     ??0?$vector@JV?$allocator@J@std@@@std@@QEAA@V?$initializer_list@J@1@AEBV?$allocator@J@1@@Z @ 0x180144710 (--0-$vector@JV-$allocator@J@std@@@std@@QEAA@V-$initializer_list@J@1@AEBV-$allocator@J@1@@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x180036C44 (--$_Get_size_of_n@$03@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

_UNKNOWN **__fastcall std::vector<long>::_Range_construct_or_tidy<long const *>(_QWORD *a1, const void *a2, __int64 a3)
{
  _UNKNOWN **result; // rax
  size_t v5; // rsi
  unsigned __int64 v7; // rdi
  size_t size_of; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v5 = a3 - (_QWORD)a2;
  v7 = (a3 - (__int64)a2) >> 2;
  if ( (unsigned __int64)(a3 - (_QWORD)a2) >= 4 )
  {
    if ( v7 > 0x3FFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    size_of = std::_Get_size_of_n<4>((a3 - (__int64)a2) >> 2);
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v9;
    a1[1] = v9;
    v10 = v9;
    a1[2] = (char *)v9 + 4 * v7;
    memmove_0(v9, a2, v5);
    result = (_UNKNOWN **)((char *)v10 + 4 * v7);
    a1[1] = result;
  }
  return result;
}
