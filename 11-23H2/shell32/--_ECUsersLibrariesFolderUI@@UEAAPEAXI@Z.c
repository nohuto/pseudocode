/*
 * XREFs of ??_ECUsersLibrariesFolderUI@@UEAAPEAXI@Z @ 0x1803AEE30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CUsersLibrariesFolderUI@@UEAA@XZ @ 0x1803AEDA0 (--1CUsersLibrariesFolderUI@@UEAA@XZ.c)
 */

CUsersLibrariesFolderUI *__fastcall CUsersLibrariesFolderUI::`vector deleting destructor'(
        CUsersLibrariesFolderUI *this,
        char a2)
{
  CUsersLibrariesFolderUI::~CUsersLibrariesFolderUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
