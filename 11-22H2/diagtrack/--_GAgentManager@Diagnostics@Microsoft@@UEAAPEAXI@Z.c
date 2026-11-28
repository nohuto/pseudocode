/*
 * XREFs of ??_GAgentManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801EE630
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1AgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801EE464 (--1AgentManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AgentManager *__fastcall Microsoft::Diagnostics::AgentManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::AgentManager *this,
        char a2)
{
  Microsoft::Diagnostics::AgentManager::~AgentManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
