/*
 * XREFs of ??_EInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18011D970
 * Callers:
 *     <none>
 * Callees:
 *     ??1InsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18011D9AC (--1InsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem *__fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem::`vector deleting destructor'(
        Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem *this,
        char a2)
{
  Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem::~InsertProducersWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x90uLL);
  return this;
}
