/*
 * XREFs of ??$_Construct_n@PEBV?$vector@NV?$allocator@N@std@@@std@@PEBV12@@?$vector@V?$vector@NV?$allocator@N@std@@@std@@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@2@@std@@AEAAX_K$$QEAPEBV?$vector@NV?$allocator@N@std@@@1@1@Z @ 0x1802374EC
 * Callers:
 *     ??0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180237A28 (--0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x180106CA8 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_copy@PEBV?$vector@NV?$allocator@N@std@@@std@@PEBV12@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@2@@std@@YAPEAV?$vector@NV?$allocator@N@std@@@0@PEBV10@0PEAV10@AEAV?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@0@@Z @ 0x1802375D0 (--$_Uninitialized_copy@PEBV-$vector@NV-$allocator@N@std@@@std@@PEBV12@V-$allocator@V-$vector@NV-.c)
 *     ??1?$_Tidy_guard@V?$vector@V?$vector@NV?$allocator@N@std@@@std@@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x180237CB0 (--1-$_Tidy_guard@V-$vector@V-$vector@NV-$allocator@N@std@@@std@@V-$allocator@V-$vector@NV-$alloc.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<std::vector<double>>::_Construct_n<std::vector<double> const *,std::vector<double> const *>(
        _QWORD *a1,
        unsigned __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  size_t size_of; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    size_of = std::_Get_size_of_n<24>(a2);
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v9;
    a1[1] = v9;
    a1[2] = &v9[3 * a2];
    v10 = a1;
    a1[1] = std::_Uninitialized_copy<std::vector<double> const *,std::vector<double> const *,std::allocator<std::vector<double>>>(
              *a3,
              *a4,
              v9,
              a1);
    v10 = 0LL;
    std::_Tidy_guard<std::vector<std::vector<double>>>::~_Tidy_guard<std::vector<std::vector<double>>>(&v10);
  }
}
