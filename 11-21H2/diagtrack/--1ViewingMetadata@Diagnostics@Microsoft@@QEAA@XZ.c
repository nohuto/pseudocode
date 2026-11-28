/*
 * XREFs of ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180095DF8
 * Callers:
 *     ??1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800948DC (--1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x180094960 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x1800968D8 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801D4704 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 *     ?DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@K@Z @ 0x1802B8B58 (-DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWor.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::InsertEventRecordWorkItem_::_1_::dtor$6 @ 0x18030E25D (_Microsoft--Diagnostics--EventTranscriptManager--InsertEventRecordWorkItem--InsertE_ea_18030E25D.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent_::_1_::dtor$2 @ 0x1803105A8 (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistEvent_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent_::_1_::dtor$4 @ 0x1803105CC (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistEvent_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent_::_1_::dtor$6 @ 0x1803105F0 (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistEvent_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_1_::dtor$4 @ 0x1803108C8 (_Microsoft--Diagnostics--EventTranscriptManager--DecodeEventPayload_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$1 @ 0x18031709C (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistCategories_::_1_::dtor$1 @ 0x18032BD0B (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistCategories_--_1_--dtor$1.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata(
        Microsoft::Diagnostics::ViewingMetadata *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ViewingMetadata *)((char *)this + 192));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ViewingMetadata *)((char *)this + 160));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ViewingMetadata *)((char *)this + 128));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ViewingMetadata *)((char *)this + 96));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ViewingMetadata *)((char *)this + 64));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ViewingMetadata *)((char *)this + 32));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(this);
}
