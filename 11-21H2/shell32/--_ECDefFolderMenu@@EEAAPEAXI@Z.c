/*
 * XREFs of ??_ECDefFolderMenu@@EEAAPEAXI@Z @ 0x180277470
 * Callers:
 *     SHELL32_SHCreateDefaultContextMenu @ 0x18009C340 (SHELL32_SHCreateDefaultContextMenu.c)
 * Callees:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18009D188 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CDefFolderMenu *__fastcall CDefFolderMenu::`vector deleting destructor'(CDefFolderMenu *this, char a2)
{
  CDefFolderMenu::~CDefFolderMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
