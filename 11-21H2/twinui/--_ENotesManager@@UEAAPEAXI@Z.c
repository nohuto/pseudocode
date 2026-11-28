/*
 * XREFs of ??_ENotesManager@@UEAAPEAXI@Z @ 0x1802CB8D4
 * Callers:
 *     ??_ENotesManager@@WEI@EAAPEAXI@Z @ 0x1800CFF20 (--_ENotesManager@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1NotesManager@@UEAA@XZ @ 0x1802CA8B8 (--1NotesManager@@UEAA@XZ.c)
 */

NotesManager *__fastcall NotesManager::`vector deleting destructor'(NotesManager *this, char a2)
{
  NotesManager::~NotesManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
