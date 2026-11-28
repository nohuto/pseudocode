/*
 * XREFs of ??$_Construct_in_place@VScenarioStateModelDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVScenarioStateModelDef@Diagnostics@Microsoft@@@Z @ 0x1801392F8
 * Callers:
 *     ??$make_shared@VScenarioStateModelDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VScenarioStateModelDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800E5FFC (--$make_shared@VScenarioStateModelDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VScenari.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::ScenarioStateModelDef,>(__int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *result; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ScenarioStateModelDef::`vftable';
  *(_BYTE *)(a1 + 16) = -6;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  v1 = (_QWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  result = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
  *result = result;
  result[1] = result;
  result[2] = result;
  *((_WORD *)result + 12) = 257;
  *v1 = result;
  return result;
}
