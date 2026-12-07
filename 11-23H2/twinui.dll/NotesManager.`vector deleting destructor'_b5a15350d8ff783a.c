/*
 * XREFs of ??_ENotesManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ENotesManager@@WEI@EAAPEAXI@Z
 * Callees:
 *     ??1NotesManager@@UEAA@XZ
 */

NotesManager *__fastcall NotesManager::`vector deleting destructor'(NotesManager *this, char a2)
{
  NotesManager::~NotesManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
