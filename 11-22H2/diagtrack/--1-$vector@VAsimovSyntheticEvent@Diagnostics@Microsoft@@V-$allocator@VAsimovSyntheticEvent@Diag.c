/*
 * XREFs of ??1?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180168644
 * Callers:
 *     _Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents_::_1_::dtor$0 @ 0x18035625F (_Microsoft--Diagnostics--AsimovEventSerializer--DrainQueuedSyntheticEvents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor$0 @ 0x18035A761 (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::~vector<Microsoft::Diagnostics::AsimovSyntheticEvent>(
        __int64 a1)
{
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(a1);
}
