/*
 * XREFs of _CDuckingManager::OnStateChanged_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ??1_Flist_node_remove_op@?$forward_list@PEAUIAudioSessionInfo@@V?$allocator@PEAUIAudioSessionInfo@@@std@@@std@@QEAA@XZ
 */

void __fastcall CDuckingManager::OnStateChanged_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  std::forward_list<IAudioSessionInfo *>::_Flist_node_remove_op::~_Flist_node_remove_op(a2 + 48);
}
