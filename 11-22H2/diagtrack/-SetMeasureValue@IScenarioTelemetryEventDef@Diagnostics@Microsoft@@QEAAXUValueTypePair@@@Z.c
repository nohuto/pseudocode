/*
 * XREFs of ?SetMeasureValue@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@QEAAXUValueTypePair@@@Z @ 0x1802327F4
 * Callers:
 *     ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1801564C8 (-EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV-$shared_ptr@$$CBVTrans.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??0ValueTypePair@@QEAA@AEBU0@@Z @ 0x18022F5EC (--0ValueTypePair@@QEAA@AEBU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IScenarioTelemetryEventDef::SetMeasureValue(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi

  v3 = a1 + 136;
  if ( *(_BYTE *)(a1 + 176) )
  {
    std::wstring::operator=((char **)v3, (char **)a2);
    *(_DWORD *)(v3 + 32) = *(_DWORD *)(a2 + 32);
  }
  else
  {
    ValueTypePair::ValueTypePair((ValueTypePair *)v3, (const struct ValueTypePair *)a2);
    *(_BYTE *)(v3 + 40) = 1;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)a2);
}
