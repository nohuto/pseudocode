/*
 * XREFs of ??1?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801DD8DC
 * Callers:
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DD9D0 (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801DDE30 (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??1?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1801ED268 (--1-$pair@V-$unique_any_t@V-$unique_storage@U-$resource_policy@_KP6AH_K@Z$1-closesocket@@YAH0@ZU.c)
 *     ?StartAcceptingLinuxConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801F2210 (-StartAcceptingLinuxConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartAcceptingWindowsConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801F2368 (-StartAcceptingWindowsConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$9 @ 0x180359E39 (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::AgentManager::StartAcceptingLinuxConnections_::_1_::dtor$0 @ 0x18035B14D (_Microsoft--Diagnostics--AgentManager--StartAcceptingLinuxConnections_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::StartAcceptingWindowsConnections_::_1_::dtor$0 @ 0x18035B1BF (_Microsoft--Diagnostics--AgentManager--StartAcceptingWindowsConnections_--_1_--dtor$0.c)
 * Callees:
 *     ??_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801DDC9C (--_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::AgentTransport>::~unique_ptr<Microsoft::Diagnostics::AgentTransport>(
        Microsoft::Diagnostics::AgentTransport **a1)
{
  Microsoft::Diagnostics::AgentTransport *v1; // rcx
  void *result; // rax

  v1 = *a1;
  if ( v1 )
    return Microsoft::Diagnostics::AgentTransport::`scalar deleting destructor'(v1, 1u);
  return result;
}
