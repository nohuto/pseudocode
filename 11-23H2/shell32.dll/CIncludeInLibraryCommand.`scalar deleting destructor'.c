/*
 * XREFs of ??_GCIncludeInLibraryCommand@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CIncludeInLibraryCommand@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CIncludeInLibraryCommand *__fastcall CIncludeInLibraryCommand::`scalar deleting destructor'(
        CIncludeInLibraryCommand *this,
        char a2)
{
  CIncludeInLibraryCommand::~CIncludeInLibraryCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
