/*
 * XREFs of ??0?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180228D58
 * Callers:
 *     ??0ScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x180228E18 (--0ScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 * Callees:
 *     ?_Buy_raw@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801698C8 (-_Buy_raw@-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Diagnostics.c)
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x18019C3C4 (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 *     ??0TargetingRule@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180228E50 (--0TargetingRule@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180228EC8 (--1-$_Tidy_guard@V-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Dia.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::TargetingRule **__fastcall std::vector<Microsoft::Diagnostics::TargetingRule>::vector<Microsoft::Diagnostics::TargetingRule>(
        Microsoft::Diagnostics::TargetingRule **a1,
        const struct Microsoft::Diagnostics::TargetingRule **a2)
{
  const struct Microsoft::Diagnostics::TargetingRule *v3; // rsi
  const struct Microsoft::Diagnostics::TargetingRule *v4; // rbp
  Microsoft::Diagnostics::TargetingRule *v5; // rdi
  Microsoft::Diagnostics::TargetingRule **v7; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = *a2;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    std::vector<Microsoft::Diagnostics::TargetingRule>::_Buy_raw(a1, 0xCCCCCCCCCCCCCCCDuLL * ((v4 - v3) >> 3));
    v7 = a1;
    v5 = *a1;
    do
    {
      Microsoft::Diagnostics::TargetingRule::TargetingRule(v5, v3);
      v5 = (Microsoft::Diagnostics::TargetingRule *)((char *)v5 + 40);
      v3 = (const struct Microsoft::Diagnostics::TargetingRule *)((char *)v3 + 40);
    }
    while ( v3 != v4 );
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>((__int64)v5, (__int64)v5);
    a1[1] = v5;
    v7 = 0LL;
    std::_Tidy_guard<std::vector<Microsoft::Diagnostics::TargetingRule>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::TargetingRule>>(&v7);
  }
  return a1;
}
