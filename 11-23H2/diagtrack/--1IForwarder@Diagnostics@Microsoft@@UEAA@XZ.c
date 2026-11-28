/*
 * XREFs of ??1IForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x18010A5BC
 * Callers:
 *     _Microsoft::Diagnostics::ETWForwarder::ETWForwarder_::_1_::dtor$0 @ 0x180351ECF (_Microsoft--Diagnostics--ETWForwarder--ETWForwarder_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWForwarder::ETWForwarder_::_1_::dtor$0_0 @ 0x18035E146 (_Microsoft--Diagnostics--ETWForwarder--ETWForwarder_--_1_--dtor$0_0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IForwarder::~IForwarder(Microsoft::Diagnostics::IForwarder *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IForwarder::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::IForwarder *)((char *)this + 16));
}
