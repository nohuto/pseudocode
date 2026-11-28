/*
 * XREFs of ??_GInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802F6100
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802F5D20 (--1InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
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
