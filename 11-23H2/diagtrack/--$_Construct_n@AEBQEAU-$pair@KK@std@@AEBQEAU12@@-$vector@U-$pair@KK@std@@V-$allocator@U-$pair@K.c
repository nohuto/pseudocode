/*
 * XREFs of ??$_Construct_n@AEBQEAU?$pair@KK@std@@AEBQEAU12@@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAX_KAEBQEAU?$pair@KK@1@1@Z @ 0x180145484
 * Callers:
 *     ?GetEventToTagCache@InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA?BV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@XZ @ 0x180119830 (-GetEventToTagCache@InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA-BV-.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800D2498 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??1?$_Tidy_guard@V?$vector@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x180143194 (--1-$_Tidy_guard@V-$vector@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall std::vector<std::pair<unsigned long,unsigned long>>::_Construct_n<std::pair<unsigned long,unsigned long> * const &,std::pair<unsigned long,unsigned long> * const &>(
        _QWORD *a1,
        unsigned __int64 a2,
        _QWORD **a3,
        _QWORD *a4)
{
  size_t size_of; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  _QWORD *v11; // r8
  _QWORD *i; // rcx
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    size_of = std::_Get_size_of_n<8>(a2);
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v9;
    v10 = v9;
    a1[1] = v9;
    a1[2] = &v9[a2];
    v11 = (_QWORD *)*a4;
    for ( i = *a3; i != v11; ++i )
      *v10++ = *i;
    v13 = 0LL;
    a1[1] = v10;
    std::_Tidy_guard<std::vector<unsigned __int64>>::~_Tidy_guard<std::vector<unsigned __int64>>(&v13);
  }
}
