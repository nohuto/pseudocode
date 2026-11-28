/*
 * XREFs of ??$_Construct_n@PEBJPEBJ@?$vector@JV?$allocator@J@std@@@std@@AEAAX_K$$QEAPEBJ1@Z @ 0x18018C5DC
 * Callers:
 *     ??0?$vector@JV?$allocator@J@std@@@std@@QEAA@V?$initializer_list@J@1@AEBV?$allocator@J@1@@Z @ 0x180144220 (--0-$vector@JV-$allocator@J@std@@@std@@QEAA@V-$initializer_list@J@1@AEBV-$allocator@J@1@@Z.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@KV?$allocator@K@std@@@std@@@std@@QEAA@XZ @ 0x180016D1C (--1-$_Tidy_guard@V-$vector@KV-$allocator@K@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_IN_TYPE@@AEAV?$allocator@W4_TDH_IN_TYPE@@@0@AEA_K@Z @ 0x18017E598 (--$_Allocate_at_least_helper@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_IN_TYPE@@AEAV-.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

void __fastcall std::vector<long>::_Construct_n<long const *,long const *>(
        _QWORD *a1,
        unsigned __int64 a2,
        const void **a3,
        _QWORD *a4)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  signed __int64 v10; // rbx
  unsigned __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    v11 = a2;
    v8 = std::_Allocate_at_least_helper<std::allocator<enum _TDH_IN_TYPE>>((__int64)a1, &v11);
    *a1 = v8;
    v9 = v8;
    a1[1] = v8;
    a1[2] = (char *)v8 + 4 * a2;
    v10 = *a4 - (_QWORD)*a3;
    memmove_0(v8, *a3, v10);
    v11 = 0LL;
    a1[1] = (char *)v9 + 4 * (v10 >> 2);
    std::_Tidy_guard<std::vector<unsigned long>>::~_Tidy_guard<std::vector<unsigned long>>((__int64 *)&v11);
  }
}
