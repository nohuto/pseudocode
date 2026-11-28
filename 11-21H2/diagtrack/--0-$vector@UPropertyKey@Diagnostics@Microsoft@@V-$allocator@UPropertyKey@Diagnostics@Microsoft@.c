/*
 * XREFs of ??0?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1802433D0
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180036D88 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x1800380E4 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 *     ??$construct@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@45@@?$_Default_allocator_traits@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@1@QEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@56@@Z @ 0x1802432B8 (--$construct@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@AEA.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18003FB28 (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKe.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?allocate@?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@_K@Z @ 0x18012340C (-allocate@-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@QEAAPEAUPropertyKey@Diagnostics@.c)
 *     ??1?$_Tidy_guard@V?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@@std@@QEAA@XZ @ 0x180178578 (--1-$_Tidy_guard@V-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@s.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::ScenarioDef::EscalationProperties **__fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::vector<Microsoft::Diagnostics::PropertyKey>(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties **a1,
        __int64 *a2)
{
  __int64 v3; // rbp
  __int64 v4; // r14
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v5; // rdi
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties **v7; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = *a2;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    v5 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)std::allocator<Microsoft::Diagnostics::PropertyKey>::allocate(
                                                                        (__int64)a1,
                                                                        0xCCCCCCCCCCCCCCCDuLL * ((v4 - v3) >> 3));
    *a1 = v5;
    a1[1] = v5;
    a1[2] = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v5 + 8 * ((v4 - v3) >> 3));
    v7 = a1;
    do
    {
      std::wstring::wstring(v5, v3);
      *((_QWORD *)v5 + 4) = *(_QWORD *)(v3 + 32);
      v5 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v5 + 40);
      v3 += 40LL;
    }
    while ( v3 != v4 );
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(v5, v5);
    a1[1] = v5;
    v7 = 0LL;
    std::_Tidy_guard<std::vector<std::pair<std::wstring,unsigned long>>>::~_Tidy_guard<std::vector<std::pair<std::wstring,unsigned long>>>((__int64 *)&v7);
  }
  return a1;
}
