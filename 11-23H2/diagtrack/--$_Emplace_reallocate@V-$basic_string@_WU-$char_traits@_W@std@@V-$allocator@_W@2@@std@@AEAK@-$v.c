/*
 * XREFs of ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUXboxUser@Diagnostics@Microsoft@@QEAU234@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAK@Z @ 0x1801884B8
 * Callers:
 *     ?DeserializeXboxUsers@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801894C8 (-DeserializeXboxUsers@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800C0D14 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1800E88EC (-_Calculate_growth@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPath.c)
 *     ??$_Uninitialized_move@PEAUXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAPEAUXboxUser@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@0@@Z @ 0x1800E920C (--$_Uninitialized_move@PEAUXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Mi.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUXboxUser@Diagnostics@Microsoft@@_K1@Z @ 0x18014ADD4 (-_Change_array@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Micr.c)
 *     ??$construct@UXboxUser@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAK@?$_Default_allocator_traits@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@1@QEAUXboxUser@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAK@Z @ 0x180188770 (--$construct@UXboxUser@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_traits@_W@std@@V-$alloca.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::XboxUser>::_Emplace_reallocate<std::wstring,unsigned long &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // rax
  __int64 v8; // r13
  unsigned __int64 v9; // r15
  size_t size_of; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v11; // rdi
  __int64 v12; // rcx
  _QWORD *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-48h]
  char *v19; // [rsp+28h] [rbp-40h]
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v20; // [rsp+70h] [rbp+8h]

  v6 = (a2 - *a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v7 == 0x666666666666666LL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<40>(v9);
  v11 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = 5 * v6;
  v13 = (_QWORD *)((char *)v11 + 40 * v6);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::XboxUser>>::construct<Microsoft::Diagnostics::XboxUser,std::wstring,unsigned long &>(
      v12,
      v13,
      a3,
      a4,
      v9,
      v11);
    v20 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13;
    v14 = a1[1];
    v15 = (__int64)v11;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::XboxUser *>(v16, a2, (__int64)v11);
      v20 = v11;
      v15 = (__int64)(v13 + 5);
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::XboxUser *>(v16, v14, v15);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::XboxUser>>(
      v20,
      (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v13 + 5));
    std::_Deallocate<16,0>(v19, 40 * v18);
    throw;
  }
  std::vector<Microsoft::Diagnostics::XboxUser>::_Change_array((__int64)a1, (__int64)v11, v8, v9);
  return v13;
}
