/*
 * XREFs of ?BroadcastDScriptRequestsToAgents@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180234AD4
 * Callers:
 *     ?OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180163290 (-OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x1800FB67C (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ?SendUpdatedDTraceRequestsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@@Z @ 0x1801F0D5C (-SendUpdatedDTraceRequestsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@@Z.c)
 *     ?CreateAgentMessage@DTraceManager@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@XZ @ 0x180234D5C (-CreateAgentMessage@DTraceManager@Diagnostics@Microsoft@@QEAA-AVJsonBuilder@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::DTraceManager::BroadcastDScriptRequestsToAgents(
        Microsoft::Diagnostics::DTraceManager *this)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  const char *v3; // r9
  Microsoft::Diagnostics::AgentManager *AgentManager; // rax
  void *lpMem[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804561D0, 0LL, 0LL) )
  {
    Microsoft::Diagnostics::DTraceManager::CreateAgentMessage(this, lpMem);
    AgentManager = Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v1,
                     v2,
                     v3);
    Microsoft::Diagnostics::AgentManager::SendUpdatedDTraceRequestsToAgents(
      AgentManager,
      (const struct JsonBuilder *)lpMem);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  }
}
