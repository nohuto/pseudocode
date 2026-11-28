/*
 * XREFs of _Microsoft::Diagnostics::AgentManager::StartAcceptingWindowsConnections_::_1_::dtor$0 @ 0x18035B1BF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::AgentManager::StartAcceptingWindowsConnections_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::AgentTransport>::~unique_ptr<Microsoft::Diagnostics::AgentTransport>((Microsoft::Diagnostics::AgentTransport **)(a2 + 112));
}
