/*
 * XREFs of ??$_Construct_n@PEBJPEBJ@?$vector@JV?$allocator@J@std@@@std@@AEAAX_K$$QEAPEBJ1@Z @ 0x180152360
 * Callers:
 *     ??0?$vector@JV?$allocator@J@std@@@std@@QEAA@V?$initializer_list@J@1@AEBV?$allocator@J@1@@Z @ 0x180106CCC (--0-$vector@JV-$allocator@J@std@@@std@@QEAA@V-$initializer_list@J@1@AEBV-$allocator@J@1@@Z.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@KV?$allocator@K@std@@@std@@@std@@QEAA@XZ @ 0x180058710 (--1-$_Tidy_guard@V-$vector@KV-$allocator@K@std@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x180058730 (--$_Get_size_of_n@$03@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

void __fastcall std::vector<long>::_Construct_n<long const *,long const *>(
        _QWORD *a1,
        unsigned __int64 a2,
        const void **a3,
        _QWORD *a4)
{
  size_t size_of; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  signed __int64 v11; // rbx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    size_of = std::_Get_size_of_n<4>(a2);
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v9;
    v10 = v9;
    a1[1] = v9;
    a1[2] = (char *)v9 + 4 * a2;
    v11 = *a4 - (_QWORD)*a3;
    memmove_0(v9, *a3, v11);
    v12 = 0LL;
    a1[1] = (char *)v10 + 4 * (v11 >> 2);
    std::_Tidy_guard<std::vector<unsigned long>>::~_Tidy_guard<std::vector<unsigned long>>(&v12);
  }
}
