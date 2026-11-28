/*
 * XREFs of ??$_Emplace_reallocate@PEBW4byte@gsl@@_J@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@$$QEAPEBW4byte@3@$$QEA_J@Z @ 0x1801D0FD8
 * Callers:
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801D4704 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x18001C8E4 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800889C0 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18008C404 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Uninitialized_move@PEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@YAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV12@0PEAV12@AEAV?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@0@@Z @ 0x180177E74 (--$_Uninitialized_move@PEAV-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@.c)
 *     ?_Change_array@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@AEAAXQEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_K1@Z @ 0x1801D5BB0 (-_Change_array@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$.c)
 */

_QWORD *__fastcall std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<enum gsl::byte const *,__int64>(
        _QWORD *a1,
        _OWORD *a2,
        __int64 *a3,
        __int64 *a4)
{
  unsigned __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // r12
  unsigned __int64 v10; // r15
  size_t size_of; // rax
  _QWORD *v12; // rax
  _OWORD *v13; // rdi
  _QWORD *v14; // rsi
  _OWORD *v15; // rdx
  _OWORD *v16; // r8
  _OWORD *v17; // rcx
  _QWORD *result; // rax
  char *v19; // [rsp+68h] [rbp+10h]

  v7 = (unsigned __int64)a2 - *a1;
  v8 = (__int64)(a1[1] - *a1) >> 4;
  if ( v8 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v9 = v8 + 1;
  v10 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v8 + 1);
  size_of = std::_Get_size_of_n<16>(v10);
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v19 = (char *)v12;
  try
  {
    v14 = (_QWORD *)((char *)v12 + (v7 & 0xFFFFFFFFFFFFFFF0uLL));
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      v14,
      *a3,
      *a4);
    v15 = (_OWORD *)a1[1];
    v16 = v13;
    v17 = (_OWORD *)*a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<gsl::span<enum gsl::byte const,-1> *,std::allocator<gsl::span<enum gsl::byte const,-1>>>(
        v17,
        a2,
        v13);
      v16 = v14 + 2;
      v15 = (_OWORD *)a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<gsl::span<enum gsl::byte const,-1> *,std::allocator<gsl::span<enum gsl::byte const,-1>>>(
      v17,
      v15,
      v16);
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Change_array(a1, v13, v9, v10);
    result = v14;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v19, 16 * v10);
    throw;
  }
  return result;
}
