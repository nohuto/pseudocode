/*
 * XREFs of ??$_Range_construct_or_tidy@PEBUTargetingRule@Diagnostics@Microsoft@@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEBUTargetingRule@Diagnostics@Microsoft@@0Uforward_iterator_tag@1@@Z @ 0x1802288F8
 * Callers:
 *     ?AddScript@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VActionDestination@23@V?$span@$$CBUTargetingRule@Diagnostics@Microsoft@@$0?0@gsl@@UScenarioDbLookupPair@23@@Z @ 0x1802291AC (-AddScript@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VActionDestination@23@V-$span@$$.c)
 * Callees:
 *     ?_Buy_raw@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801698C8 (-_Buy_raw@-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Diagnostics.c)
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x18019C3C4 (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 *     ??0TargetingRule@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180228E50 (--0TargetingRule@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180228EC8 (--1-$_Tidy_guard@V-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Dia.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::vector<Microsoft::Diagnostics::TargetingRule>::_Range_construct_or_tidy<Microsoft::Diagnostics::TargetingRule const *>(
        Microsoft::Diagnostics::TargetingRule **a1,
        const struct Microsoft::Diagnostics::TargetingRule *a2,
        const struct Microsoft::Diagnostics::TargetingRule *a3)
{
  const struct Microsoft::Diagnostics::TargetingRule *v4; // rdi
  __int64 result; // rax
  unsigned __int64 v7; // rdx
  Microsoft::Diagnostics::TargetingRule *v8; // rbx
  Microsoft::Diagnostics::TargetingRule **v9; // [rsp+58h] [rbp+10h] BYREF

  v4 = a2;
  result = 0xCCCCCCCCCCCCCCCDuLL;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a3 - a2) >> 3);
  if ( v7 )
  {
    if ( v7 > 0x666666666666666LL )
      std::_Xlength_error("vector too long");
    std::vector<Microsoft::Diagnostics::TargetingRule>::_Buy_raw(a1, v7);
    v9 = a1;
    v8 = *a1;
    while ( v4 != a3 )
    {
      Microsoft::Diagnostics::TargetingRule::TargetingRule(v8, v4);
      v8 = (Microsoft::Diagnostics::TargetingRule *)((char *)v8 + 40);
      v4 = (const struct Microsoft::Diagnostics::TargetingRule *)((char *)v4 + 40);
    }
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>((__int64)v8, (__int64)v8);
    a1[1] = v8;
    v9 = 0LL;
    return std::_Tidy_guard<std::vector<Microsoft::Diagnostics::TargetingRule>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::TargetingRule>>(&v9);
  }
  return result;
}
