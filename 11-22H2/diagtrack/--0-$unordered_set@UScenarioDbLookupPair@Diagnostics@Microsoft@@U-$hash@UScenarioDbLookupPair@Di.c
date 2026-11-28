/*
 * XREFs of ??0?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@QEAA@XZ @ 0x180072440
 * Callers:
 *     ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1800720A0 (-GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$unordered_set@UScenarioDbLooku.c)
 *     ?GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18014A8BC (-GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@USce.c)
 *     ?GetAllTransitionDbKeys@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x180251B98 (-GetAllTransitionDbKeys@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@UScenarioDbL.c)
 *     ?GetAllAddedTraceDbKeys@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18026A25C (-GetAllAddedTraceDbKeys@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@UScen.c)
 *     ?GetAllAddedTraceDbKeys@TraceSlot@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18026B5D8 (-GetAllAddedTraceDbKeys@TraceSlot@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@UScenarioDbLooku.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Alloc_sentinel_and_proxy@?$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180072528 (-_Alloc_sentinel_and_proxy@-$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@USce.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>(
        __int64 a1)
{
  unsigned __int64 *v2; // rbx
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rbp
  unsigned __int64 *v5; // rdi
  unsigned __int64 *v6; // rax
  unsigned __int64 v8; // rcx

  *(_DWORD *)a1 = 0;
  v2 = (unsigned __int64 *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Alloc_sentinel_and_proxy(a1 + 8);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 7LL;
  *(_QWORD *)(a1 + 56) = 8LL;
  *(_DWORD *)a1 = 1065353216;
  v3 = *v2;
  v4 = *(__int64 *)(a1 + 32) >> 3;
  if ( v4 >= 0x10 )
  {
    v8 = (unsigned __int64)(*(_QWORD *)(a1 + 32) + 7LL) >> 3;
    if ( v8 )
      memset64(0LL, v3, v8);
  }
  else
  {
    v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x80uLL);
    if ( v4 )
      std::_Deallocate<16,0>(*(char **)(a1 + 24), 8 * v4);
    *(_QWORD *)(a1 + 24) = v5;
    v6 = v5 + 16;
    *(_QWORD *)(a1 + 32) = v5 + 16;
    *(_QWORD *)(a1 + 40) = v5 + 16;
    while ( v5 != v6 )
      *v5++ = v3;
  }
  return a1;
}
