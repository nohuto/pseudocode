/*
 * XREFs of ??$make_unique@VScenarioStateModelInst@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@std@@$0A@@std@@YA?AV?$unique_ptr@VScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@0@@Z @ 0x180037D58
 * Callers:
 *     ??0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@_N@Z @ 0x180037B40 (--0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Micro.c)
 *     ??$?0AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@?$_Ref_count_obj2@VScenarioInst@Diagnostics@Microsoft@@@std@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@1@AEAU_GUID@@@Z @ 0x180037EC8 (--$-0AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@-$_Ref_count_ob.c)
 * Callees:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180036460 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::ScenarioStateModelInst **__fastcall std::make_unique<Microsoft::Diagnostics::ScenarioStateModelInst,std::shared_ptr<Microsoft::Diagnostics::ScenarioStateModelDef const>,0>(
        Microsoft::Diagnostics::ScenarioStateModelInst **a1,
        _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  Microsoft::Diagnostics::ScenarioStateModelInst *v8; // [rsp+50h] [rbp+18h]

  v8 = (Microsoft::Diagnostics::ScenarioStateModelInst *)operator new(0xC0uLL);
  *(_QWORD *)v8 = 0LL;
  *((_QWORD *)v8 + 1) = 0LL;
  *(_QWORD *)v8 = *a2;
  *((_QWORD *)v8 + 1) = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  *((_QWORD *)v8 + 4) = 0LL;
  *((_QWORD *)v8 + 5) = 0LL;
  *((_QWORD *)v8 + 6) = 0LL;
  *((_QWORD *)v8 + 7) = 0LL;
  *((_QWORD *)v8 + 8) = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(64LL);
  *(_QWORD *)v4 = v4;
  *(_QWORD *)(v4 + 8) = v4;
  *(_QWORD *)(v4 + 16) = v4;
  *(_WORD *)(v4 + 24) = 257;
  *((_QWORD *)v8 + 7) = v4;
  *((_QWORD *)v8 + 10) = 0LL;
  *((_QWORD *)v8 + 11) = 0LL;
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(56LL);
  *(_QWORD *)v5 = v5;
  *(_QWORD *)(v5 + 8) = v5;
  *(_QWORD *)(v5 + 16) = v5;
  *(_WORD *)(v5 + 24) = 257;
  *((_QWORD *)v8 + 10) = v5;
  *((_QWORD *)v8 + 12) = 0LL;
  *((_QWORD *)v8 + 13) = 0LL;
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(64LL);
  *(_QWORD *)v6 = v6;
  *(_QWORD *)(v6 + 8) = v6;
  *(_QWORD *)(v6 + 16) = v6;
  *(_WORD *)(v6 + 24) = 257;
  *((_QWORD *)v8 + 12) = v6;
  *((_QWORD *)v8 + 14) = 0LL;
  *((_QWORD *)v8 + 15) = 0LL;
  *((_QWORD *)v8 + 16) = 0LL;
  *((_DWORD *)v8 + 34) = 0;
  *((_QWORD *)v8 + 18) = 0LL;
  *((_QWORD *)v8 + 19) = 0LL;
  *((_QWORD *)v8 + 20) = 0LL;
  *((_QWORD *)v8 + 21) = 0LL;
  *((_QWORD *)v8 + 22) = 0LL;
  *((_QWORD *)v8 + 23) = 0LL;
  *((_BYTE *)v8 + 72) = *(_BYTE *)(*(_QWORD *)v8 + 16LL);
  Microsoft::Diagnostics::ScenarioStateModelInst::BuildObjectsNeededForTransitionsFromNewActiveState(v8);
  *a1 = v8;
  return a1;
}
