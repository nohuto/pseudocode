/*
 * XREFs of ??_GInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18001B410
 * Callers:
 *     <none>
 * Callees:
 *     ??1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B44C (--1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *__fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::`scalar deleting destructor'(
        Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *this,
        char a2)
{
  Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::~InsertEventRecordWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x228uLL);
  return this;
}
