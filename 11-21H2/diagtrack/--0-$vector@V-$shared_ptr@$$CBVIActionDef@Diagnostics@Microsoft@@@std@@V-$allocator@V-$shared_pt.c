/*
 * XREFs of ??0?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180234734
 * Callers:
 *     ?GetCompletionEscalationActions@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180239DC0 (-GetCompletionEscalationActions@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$vecto.c)
 * Callees:
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18008C404 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18011BF0C (--$_Destroy_range@V-$allocator@V-$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@std@@.c)
 *     ??$construct@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEAV12@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@1@QEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@AEAV31@@Z @ 0x18014D054 (--$construct@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEAV12@@-$_Default_alloc.c)
 *     ??1?$_Tidy_guard@V?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x1802347E8 (--1-$_Tidy_guard@V-$vector@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
        _QWORD *a1,
        char **a2)
{
  char *v3; // rbp
  char *v4; // r14
  size_t size_of; // rax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rdi
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = *a2;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    size_of = std::_Get_size_of_n<16>((v4 - v3) >> 4);
    v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v6;
    v8 = v6;
    a1[1] = v6;
    a1[2] = &v6[2 * ((v4 - v3) >> 4)];
    do
    {
      std::_Default_allocator_traits<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>>::construct<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>,std::shared_ptr<Microsoft::Diagnostics::IActionDef const> &>(
        v7,
        v8,
        v3);
      v8 += 2;
      v3 += 16;
    }
    while ( v3 != v4 );
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>>>(
      (__int64)v8,
      (__int64)v8);
    v10 = 0LL;
    a1[1] = v8;
    std::_Tidy_guard<std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>>::~_Tidy_guard<std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>>(&v10);
  }
  return a1;
}
