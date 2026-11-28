/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@QEAU21@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x18022DDF4
 * Callers:
 *     ?GetCommandLineForPids@Os@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@KV?$allocator@K@std@@@std@@AEAV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@6@@Z @ 0x1802306F4 (-GetCommandLineForPids@Os@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@KV-$allocator@K@std@@@std.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800C0D14 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@0@@Z @ 0x1800C0D44 (--$_Uninitialized_move@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 *     ?_Calculate_growth@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1800E88EC (-_Calculate_growth@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPath.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@_K1@Z @ 0x1800F9A1C (-_Change_array@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$construct@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@AEBK@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@1@QEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x18022E400 (--$construct@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@AEA.c)
 */

_QWORD *__fastcall std::vector<std::pair<std::wstring,unsigned long>>::_Emplace_reallocate<std::wstring &,unsigned long const &>(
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
    std::_Default_allocator_traits<std::allocator<std::pair<std::wstring,unsigned long>>>::construct<std::pair<std::wstring,unsigned long>,std::wstring &,unsigned long const &>(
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
      std::_Uninitialized_move<std::pair<std::wstring,long> *,std::allocator<std::pair<std::wstring,long>>>(
        v16,
        a2,
        (__int64)v11);
      v20 = v11;
      v15 = (__int64)(v13 + 5);
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<std::pair<std::wstring,long> *,std::allocator<std::pair<std::wstring,long>>>(v16, v14, v15);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<std::wstring,long>>>(
      v20,
      (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v13 + 5));
    std::_Deallocate<16,0>(v19, 40 * v18);
    throw;
  }
  std::vector<std::pair<std::wstring,unsigned long>>::_Change_array((__int64)a1, (__int64)v11, v8, v9);
  return v13;
}
