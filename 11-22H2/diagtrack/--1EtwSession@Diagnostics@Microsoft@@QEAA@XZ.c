/*
 * XREFs of ??1EtwSession@Diagnostics@Microsoft@@QEAA@XZ @ 0x180289518
 * Callers:
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802892D8 (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A8A60 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$6 @ 0x180365100 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$4 @ 0x180366C8B (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$4.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18009768C (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EtwSession::~EtwSession(Microsoft::Diagnostics::EtwSession *this, __int64 a2)
{
  std::_Func_class<void,>::_Tidy((__int64)this + 40, a2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(this);
}
