/*
 * XREFs of ??_ECFolderMenu@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CFolderMenu@@UEAAKXZ
 * Callees:
 *     ??1CFolderMenu@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CFolderMenu *__fastcall CFolderMenu::`vector deleting destructor'(CFolderMenu *this, char a2)
{
  CFolderMenu::~CFolderMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
