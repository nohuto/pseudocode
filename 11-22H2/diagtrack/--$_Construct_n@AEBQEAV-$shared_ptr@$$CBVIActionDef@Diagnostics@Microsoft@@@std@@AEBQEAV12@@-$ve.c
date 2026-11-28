/*
 * XREFs of ??$_Construct_n@AEBQEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBQEAV12@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_KAEBQEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@1@Z @ 0x18023F264
 * Callers:
 *     ?GetCompletionEscalationActions@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180243A60 (-GetCompletionEscalationActions@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$vecto.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ?allocate@?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@2@_K@Z @ 0x1800E95D8 (-allocate@-$allocator@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAV-.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$construct@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEAV12@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@1@QEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@AEAV31@@Z @ 0x180160754 (--$construct@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEAV12@@-$_Default_alloc.c)
 *     ??1?$_Tidy_guard@V?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x18017F6B0 (--1-$_Tidy_guard@V-$vector@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Construct_n<std::shared_ptr<Microsoft::Diagnostics::IActionDef const> * const &,std::shared_ptr<Microsoft::Diagnostics::IActionDef const> * const &>(
        _QWORD *a1,
        unsigned __int64 a2,
        _QWORD **a3,
        __int64 *a4)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  _QWORD *i; // r8
  __int64 v12; // r8
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    v8 = std::allocator<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::allocate((__int64)a1, a2);
    *a1 = v8;
    v9 = v8;
    a1[1] = v8;
    a1[2] = &v8[2 * a2];
    v10 = *a4;
    for ( i = *a3; i != (_QWORD *)v10; i = (_QWORD *)(v12 + 16) )
    {
      std::_Default_allocator_traits<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>>::construct<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>,std::shared_ptr<Microsoft::Diagnostics::IActionDef const> &>(
        v10,
        v9,
        i);
      v9 += 2;
    }
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      (__int64)v9,
      (__int64)v9);
    v13 = 0LL;
    a1[1] = v9;
    std::_Tidy_guard<std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>>::~_Tidy_guard<std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>>(&v13);
  }
}
