/*
 * XREFs of ??_ECDefFolderMenu@@EEAAPEAXI@Z
 * Callers:
 *     SHELL32_SHCreateDefaultContextMenu
 * Callees:
 *     ??1CDefFolderMenu@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDefFolderMenu *__fastcall CDefFolderMenu::`vector deleting destructor'(CDefFolderMenu *this, char a2)
{
  CDefFolderMenu::~CDefFolderMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
