/*
 * XREFs of ??1ITriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F156C
 * Callers:
 *     _Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor$0 @ 0x180346AF6 (_Microsoft--Diagnostics--ETWTriggerDef--ETWTriggerDef_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor$1 @ 0x180346C84 (_Microsoft--Diagnostics--ETWTriggerDef--ETWTriggerDef_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor$0_1 @ 0x18034BDFB (_Microsoft--Diagnostics--ETWTriggerDef--ETWTriggerDef_--_1_--dtor$0_1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ITriggerDef::~ITriggerDef(Microsoft::Diagnostics::ITriggerDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ITriggerDef *)((char *)this + 16));
}
