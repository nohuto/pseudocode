/*
 * XREFs of ??1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B44C
 * Callers:
 *     ??_GInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18001B410 (--_GInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001C07C (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18012F278 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::~InsertEventRecordWorkItem(
        Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *this)
{
  std::vector<unsigned int>::_Tidy((char *)this + 520);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char *)this + 480);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)((char *)this + 448));
  Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)((char *)this + 224));
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char *)this + 184);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char *)this + 152);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char *)this + 80);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char *)this + 48);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)((char *)this + 16));
  *(_QWORD *)this = &Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem::`vftable';
}
