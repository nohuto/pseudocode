/*
 * XREFs of ??_ECUsersLibrariesFolderUI@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUsersLibrariesFolderUI@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CUsersLibrariesFolderUI *__fastcall CUsersLibrariesFolderUI::`vector deleting destructor'(
        CUsersLibrariesFolderUI *this,
        char a2)
{
  CUsersLibrariesFolderUI::~CUsersLibrariesFolderUI(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
