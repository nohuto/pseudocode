/*
 * XREFs of ??$_Construct_n@AEBQEAUTargetingRule@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUTargetingRule@Diagnostics@Microsoft@@1@Z @ 0x18027BEE0
 * Callers:
 *     ??$?0V?$span_iterator@$$CBUTargetingRule@Diagnostics@Microsoft@@@details@gsl@@$0A@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$span_iterator@$$CBUTargetingRule@Diagnostics@Microsoft@@@details@gsl@@0AEBV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@1@@Z @ 0x18027B930 (--$-0V-$span_iterator@$$CBUTargetingRule@Diagnostics@Microsoft@@@details@gsl@@$0A@@-$vector@UTar.c)
 *     ??0ScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x18027C9B8 (--0ScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x1800781B4 (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 *     ?_Buy_nonzero@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x18012BEA8 (-_Buy_nonzero@-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Diagnos.c)
 *     ??$construct@UTargetingRule@Diagnostics@Microsoft@@AEAU123@@?$_Default_allocator_traits@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@1@QEAUTargetingRule@Diagnostics@Microsoft@@AEAU345@@Z @ 0x18027C92C (--$construct@UTargetingRule@Diagnostics@Microsoft@@AEAU123@@-$_Default_allocator_traits@V-$alloc.c)
 *     ??1?$_Tidy_guard@V?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x18027CA90 (--1-$_Tidy_guard@V-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Dia.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::vector<Microsoft::Diagnostics::TargetingRule>::_Construct_n<Microsoft::Diagnostics::TargetingRule * const &,Microsoft::Diagnostics::TargetingRule * const &>(
        __int64 *a1,
        unsigned __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rbp
  __int64 i; // rdi
  __int64 result; // rax
  __int64 *v12; // [rsp+50h] [rbp+8h] BYREF

  if ( a2 )
  {
    std::vector<Microsoft::Diagnostics::TargetingRule>::_Buy_nonzero(a1, a2);
    v12 = a1;
    v8 = *a1;
    v9 = *a4;
    for ( i = *a3; i != v9; i += 40LL )
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::TargetingRule>>::construct<Microsoft::Diagnostics::TargetingRule,Microsoft::Diagnostics::TargetingRule &>(
        v7,
        v8,
        i);
      v8 += 40LL;
    }
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(v8, v8);
    a1[1] = v8;
    v12 = 0LL;
    return std::_Tidy_guard<std::vector<Microsoft::Diagnostics::TargetingRule>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::TargetingRule>>(&v12);
  }
  return result;
}
