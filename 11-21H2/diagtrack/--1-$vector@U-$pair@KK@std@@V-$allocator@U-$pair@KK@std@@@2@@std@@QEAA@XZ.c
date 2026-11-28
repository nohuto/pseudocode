/*
 * XREFs of ??1?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAA@XZ @ 0x18016EB9C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc_::_1_::dtor$1 @ 0x18030D646 (_Microsoft--Diagnostics--ScenarioManager--RuleUpdateThreadProc_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapAgentTraces_::_1_::dtor$3 @ 0x180316244 (_Microsoft--Diagnostics--UtcApiManager--SnapAgentTraces_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$9 @ 0x180320419 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SendSyntheticTrigger_::_1_::dtor$7 @ 0x1803213DD (_Microsoft--Diagnostics--UtcApiManager--SendSyntheticTrigger_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$36 @ 0x180322FD9 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$36.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo_::_1_::dtor$1 @ 0x1803279E5 (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertTagInfo_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$13 @ 0x18032B1F5 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::InsertTagInfoWorkItem_::_1_::dtor$2 @ 0x18032B84B (_Microsoft--Diagnostics--EventTranscriptManager--InsertTagInfoWorkItem--InsertTagIn_ea_18032B84B.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::pair<unsigned long,unsigned long>>::~vector<std::pair<unsigned long,unsigned long>>(
        __int64 a1)
{
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(a1);
}
