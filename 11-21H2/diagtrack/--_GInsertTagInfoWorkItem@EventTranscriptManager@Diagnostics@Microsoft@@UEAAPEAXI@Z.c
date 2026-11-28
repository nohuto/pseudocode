/*
 * XREFs of ??_GInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802B6930
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B651C (--1InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::`scalar deleting destructor'(
        char **this,
        char a2)
{
  Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::~InsertTagInfoWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
