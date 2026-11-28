/*
 * XREFs of ??$_Construct_in_place@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVTelemetryProtocolFilterDef@Diagnostics@Microsoft@@@Z @ 0x1801572AC
 * Callers:
 *     ??$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18007B620 (--$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTe.c)
 * Callees:
 *     ??0?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x180065D14 (--0-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCaseInsensitiveLessTh.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::TelemetryProtocolFilterDef,>(__int64 a1)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_WORD *)(a1 + 16) = 3;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 7LL;
  *(_WORD *)(a1 + 24) = 0;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::TelemetryProtocolFilterDef::`vftable';
  *(_BYTE *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 60) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 7LL;
  *(_WORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 7LL;
  *(_WORD *)(a1 + 104) = 0;
  return std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>((_QWORD *)(a1 + 136));
}
