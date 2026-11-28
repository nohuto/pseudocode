/*
 * XREFs of ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802F3FE4
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor$114 @ 0x18036A600 (_Microsoft--Diagnostics--EventTranscriptManager--ReceiveSetting_--_1_--dtor$114.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<std::wstring,unsigned long>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<std::wstring,unsigned long>,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v2 + 16));
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>(a1);
}
