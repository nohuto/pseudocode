/*
 * XREFs of _Microsoft::Diagnostics::AgentManager::SocketListeningThreadRoutine_::_1_::dtor$4 @ 0x18035CDAC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::AgentManager::SocketListeningThreadRoutine_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 224);
}
