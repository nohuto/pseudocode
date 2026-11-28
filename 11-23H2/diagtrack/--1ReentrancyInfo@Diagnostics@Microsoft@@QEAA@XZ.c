/*
 * XREFs of ??1ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011EDD0
 * Callers:
 *     _Microsoft::Diagnostics::SqliteTable::GetDeserializedMonitoredEventMap_::_1_::dtor$0 @ 0x18034C495 (_Microsoft--Diagnostics--SqliteTable--GetDeserializedMonitoredEventMap_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetCorrectedEditionId_::_1_::dtor$0 @ 0x180354FAC (_Microsoft--Diagnostics--Utils--Os--GetCorrectedEditionId_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer_::_1_::dtor$2 @ 0x180355C8F (_Microsoft--Diagnostics--AsimovEventBuffer--AsimovEventBuffer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$15 @ 0x18035731E (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$15.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ReentrancyInfo::~ReentrancyInfo(Microsoft::Diagnostics::ReentrancyInfo *this)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
    this,
    (__int64)this);
}
