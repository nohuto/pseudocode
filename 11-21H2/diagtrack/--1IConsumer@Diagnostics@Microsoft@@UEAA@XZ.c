/*
 * XREFs of ??1IConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180269E7C
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$0 @ 0x180327074 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$0 @ 0x180327AEF (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IConsumer::~IConsumer(Microsoft::Diagnostics::IConsumer *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IConsumer::`vftable';
}
