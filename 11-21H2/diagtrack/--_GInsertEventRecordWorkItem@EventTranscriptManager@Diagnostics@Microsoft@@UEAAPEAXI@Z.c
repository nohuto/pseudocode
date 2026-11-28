/*
 * XREFs of ??_GInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800948A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800948DC (--1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *__fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::`scalar deleting destructor'(
        Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *this,
        char a2)
{
  Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::~InsertEventRecordWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x210uLL);
  return this;
}
