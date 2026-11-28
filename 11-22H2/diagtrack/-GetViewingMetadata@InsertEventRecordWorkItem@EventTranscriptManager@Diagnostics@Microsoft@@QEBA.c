/*
 * XREFs of ?GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA?BUViewingMetadata@34@XZ @ 0x18008E7B8
 * Callers:
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x18012CB00 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x1802F7524 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ?DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@K@Z @ 0x1802F8AD4 (-DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWor.c)
 *     ?SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVInsertEventRecordWorkItem@123@@Z @ 0x180300460 (-SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVIns.c)
 * Callees:
 *     ??0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18008E7E0 (--0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 */

Microsoft::Diagnostics::ViewingMetadata *__fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::GetViewingMetadata(
        __int64 a1,
        Microsoft::Diagnostics::ViewingMetadata *a2)
{
  Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata(
    a2,
    (const struct Microsoft::Diagnostics::ViewingMetadata *)(a1 + 224));
  return a2;
}
