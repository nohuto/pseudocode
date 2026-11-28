/*
 * XREFs of ??_GAgentETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18026F330
 * Callers:
 *     ??_EAgentETWConsumer@Diagnostics@Microsoft@@W7EAAPEAXI@Z @ 0x18026F2F0 (--_EAgentETWConsumer@Diagnostics@Microsoft@@W7EAAPEAXI@Z.c)
 *     ??_EAgentETWConsumer@Diagnostics@Microsoft@@WBA@EAAPEAXI@Z @ 0x18026F310 (--_EAgentETWConsumer@Diagnostics@Microsoft@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026F05C (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AgentETWConsumer *__fastcall Microsoft::Diagnostics::AgentETWConsumer::`scalar deleting destructor'(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        char a2)
{
  Microsoft::Diagnostics::AgentETWConsumer::~AgentETWConsumer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
