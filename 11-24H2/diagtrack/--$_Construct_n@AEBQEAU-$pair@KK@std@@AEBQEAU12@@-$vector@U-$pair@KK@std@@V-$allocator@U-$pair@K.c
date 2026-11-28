/*
 * XREFs of ??$_Construct_n@AEBQEAU?$pair@KK@std@@AEBQEAU12@@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAX_KAEBQEAU?$pair@KK@1@1@Z @ 0x18017E344
 * Callers:
 *     ?GetEventToTagCache@InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA?BV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@XZ @ 0x180155750 (-GetEventToTagCache@InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA-BV-.c)
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x18017E1C4 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@NV?$allocator@N@std@@@std@@@std@@QEAA@XZ @ 0x180029A7C (--1-$_Tidy_guard@V-$vector@NV-$allocator@N@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAPEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@0@AEAV?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@0@AEA_K@Z @ 0x18018DDA8 (--$_Allocate_at_least_helper@V-$allocator@V-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$de.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

void __fastcall std::vector<std::pair<unsigned long,unsigned long>>::_Construct_n<std::pair<unsigned long,unsigned long> * const &,std::pair<unsigned long,unsigned long> * const &>(
        _QWORD *a1,
        unsigned __int64 a2,
        const void **a3,
        _QWORD *a4)
{
  char *v8; // rax
  char *v9; // rdi
  signed __int64 v10; // rbx
  unsigned __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    v11 = a2;
    v8 = (char *)std::_Allocate_at_least_helper<std::allocator<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>(
                   a1,
                   &v11);
    *a1 = v8;
    v9 = v8;
    a1[1] = v8;
    a1[2] = &v8[8 * a2];
    v10 = *a4 - (_QWORD)*a3;
    memmove_0(v8, *a3, v10);
    v11 = 0LL;
    a1[1] = &v9[8 * (v10 >> 3)];
    std::_Tidy_guard<std::vector<double>>::~_Tidy_guard<std::vector<double>>(&v11);
  }
}
