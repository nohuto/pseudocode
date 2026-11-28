/*
 * XREFs of ??$_Construct_n@AEBQEAUPropertyKey@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUPropertyKey@Diagnostics@Microsoft@@1@Z @ 0x180292718
 * Callers:
 *     ??0PropertySelector@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180292F1C (--0PropertySelector@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x180077FD0 (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKe.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??1?$_Tidy_guard@V?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180199888 (--1-$_Tidy_guard@V-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@M.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@AEA_K@Z @ 0x1801D3E28 (--$_Allocate_at_least_helper@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ??$construct@UPropertyKey@Diagnostics@Microsoft@@AEAU123@@?$_Default_allocator_traits@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@1@QEAUPropertyKey@Diagnostics@Microsoft@@AEAU345@@Z @ 0x180292E70 (--$construct@UPropertyKey@Diagnostics@Microsoft@@AEAU123@@-$_Default_allocator_traits@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Construct_n<Microsoft::Diagnostics::PropertyKey * const &,Microsoft::Diagnostics::PropertyKey * const &>(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties **a1,
        unsigned __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rbp
  __int64 i; // rdi
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties **v12; // [rsp+60h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    v12 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)a2;
    v8 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)std::_Allocate_at_least_helper<std::allocator<std::pair<std::wstring,unsigned long>>>(
                                                                        (__int64)a1,
                                                                        (unsigned __int64 *)&v12);
    *a1 = v8;
    a1[1] = v8;
    v9 = 5 * a2;
    a1[2] = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v8 + 40 * a2);
    v12 = a1;
    v10 = *a4;
    for ( i = *a3; i != v10; i += 40LL )
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::PropertyKey>>::construct<Microsoft::Diagnostics::PropertyKey,Microsoft::Diagnostics::PropertyKey &>(
        v9,
        v8,
        i);
      v8 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v8 + 40);
    }
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(v8, v8);
    a1[1] = v8;
    v12 = 0LL;
    std::_Tidy_guard<std::vector<Microsoft::Diagnostics::XboxUser>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::XboxUser>>((__int64 *)&v12);
  }
}
