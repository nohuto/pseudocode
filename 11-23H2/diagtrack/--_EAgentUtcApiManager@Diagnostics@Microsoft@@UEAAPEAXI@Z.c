/*
 * XREFs of ??_EAgentUtcApiManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019AD90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1AgentUtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180199FEC (--1AgentUtcApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::AgentUtcApiManager::`vector deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::AgentUtcApiManager::~AgentUtcApiManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
