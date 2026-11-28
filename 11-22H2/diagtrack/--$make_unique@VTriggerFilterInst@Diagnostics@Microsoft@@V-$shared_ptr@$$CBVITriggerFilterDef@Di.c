/*
 * XREFs of ??$make_unique@VTriggerFilterInst@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@$0A@@std@@YA?AV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@0@@Z @ 0x18006D580
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006D120 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::TriggerFilterInst,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>,0>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v4; // rax
  _QWORD *v6; // [rsp+50h] [rbp+18h]

  v6 = operator new(0x20uLL);
  *v6 = 0LL;
  v6[1] = 0LL;
  *v6 = *a2;
  v6[1] = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  v6[2] = 0LL;
  v6[3] = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(88LL);
  *(_QWORD *)v4 = v4;
  *(_QWORD *)(v4 + 8) = v4;
  *(_QWORD *)(v4 + 16) = v4;
  *(_WORD *)(v4 + 24) = 257;
  v6[2] = v4;
  *a1 = v6;
  return a1;
}
