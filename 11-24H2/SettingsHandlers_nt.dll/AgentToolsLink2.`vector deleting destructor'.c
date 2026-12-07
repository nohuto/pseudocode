/*
 * XREFs of ??_EAgentToolsLink2@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AgentToolsLink2@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AgentToolsLink2 *__fastcall AgentToolsLink2::`vector deleting destructor'(AgentToolsLink2 *this, char a2)
{
  AgentToolsLink2::~AgentToolsLink2(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
