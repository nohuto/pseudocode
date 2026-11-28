/*
 * XREFs of ??1?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180166B40
 * Callers:
 *     _Microsoft::Diagnostics::EtwSession::SetCompleteForwarderState_::_1_::dtor$0 @ 0x180313D75 (_Microsoft--Diagnostics--EtwSession--SetCompleteForwarderState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EtwSession::SetCompleteForwarderState_::_1_::dtor$1 @ 0x180313D87 (_Microsoft--Diagnostics--EtwSession--SetCompleteForwarderState_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$27 @ 0x180322EF8 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$16 @ 0x180327C53 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateDisallowList_::_1_::dtor$2 @ 0x180327EB2 (_Microsoft--Diagnostics--AgentETWConsumer--UpdateDisallowList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger_::_1_::dtor$0 @ 0x18032844A (_Microsoft--Diagnostics--EtwSession--ImportAllEnabledProvidersFromEtwLogger_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::set<_GUID,LessGuid,std::allocator<_GUID>>::~set<_GUID,LessGuid,std::allocator<_GUID>>(char **a1)
{
  std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_head<std::allocator<std::_Tree_node<_GUID,void *>>>(
    a1,
    (__int64)a1);
}
