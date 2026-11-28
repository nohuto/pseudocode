/*
 * XREFs of ??$_Emplace@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@1@QEAU21@$$QEAUCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@Z @ 0x18013A27C
 * Callers:
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1802321E0 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::_Emplace<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v6; // rdx
  _QWORD *v7; // rax

  if ( *(_QWORD *)(a1 + 8) == 0x666666666666666LL )
    std::_Xlength_error("list too long");
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
  v6[2] = 0LL;
  v6[3] = 0LL;
  v6[2] = *a3;
  v6[3] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  v6[4] = a3[2];
  ++*(_QWORD *)(a1 + 8);
  v7 = *(_QWORD **)(a2 + 8);
  *v6 = a2;
  v6[1] = v7;
  *(_QWORD *)(a2 + 8) = v6;
  *v7 = v6;
  return v6;
}
