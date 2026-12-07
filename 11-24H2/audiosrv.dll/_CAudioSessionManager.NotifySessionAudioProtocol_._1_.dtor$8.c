/*
 * XREFs of _CAudioSessionManager::NotifySessionAudioProtocol_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 */

void __fastcall CAudioSessionManager::NotifySessionAudioProtocol_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>,void *>>>(a2 + 48);
}
