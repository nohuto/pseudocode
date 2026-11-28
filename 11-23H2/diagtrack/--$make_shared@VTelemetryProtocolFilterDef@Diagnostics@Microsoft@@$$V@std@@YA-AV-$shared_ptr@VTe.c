/*
 * XREFs of ??$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18007B620
 * Callers:
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18007AF1C (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??$_Construct_in_place@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVTelemetryProtocolFilterDef@Diagnostics@Microsoft@@@Z @ 0x1801572AC (--$_Construct_in_place@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVTeleme.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::TelemetryProtocolFilterDef,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0xA8uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::TelemetryProtocolFilterDef>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::TelemetryProtocolFilterDef,>(v3 + 4);
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
