/*
 * XREFs of ??$_Construct_n@AEBQEAUPropertyKey@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUPropertyKey@Diagnostics@Microsoft@@1@Z @ 0x18024FEB8
 * Callers:
 *     ??0PropertySelector@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180250654 (--0PropertySelector@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18003C4D0 (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKe.c)
 *     ?allocate@?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@_K@Z @ 0x1800DCEA0 (-allocate@-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@QEAAPEAUPropertyKey@Diagnostics@.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??1?$_Tidy_guard@V?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180167790 (--1-$_Tidy_guard@V-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnos.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Construct_n<Microsoft::Diagnostics::PropertyKey * const &,Microsoft::Diagnostics::PropertyKey * const &>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v8; // rbx
  __int64 v9; // rbp
  __int64 i; // rdi
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties **v11; // [rsp+60h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    v8 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)std::allocator<Microsoft::Diagnostics::PropertyKey>::allocate(
                                                                        a1,
                                                                        a2);
    *(_QWORD *)a1 = v8;
    *(_QWORD *)(a1 + 8) = v8;
    *(_QWORD *)(a1 + 16) = (char *)v8 + 40 * a2;
    v11 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)a1;
    v9 = *a4;
    for ( i = *a3; i != v9; i += 40LL )
    {
      std::wstring::wstring(v8, i);
      *((_QWORD *)v8 + 4) = *(_QWORD *)(i + 32);
      v8 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v8 + 40);
    }
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(v8, v8);
    *(_QWORD *)(a1 + 8) = v8;
    v11 = 0LL;
    std::_Tidy_guard<std::vector<Microsoft::Diagnostics::PropertyKey>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::PropertyKey>>(&v11);
  }
}
