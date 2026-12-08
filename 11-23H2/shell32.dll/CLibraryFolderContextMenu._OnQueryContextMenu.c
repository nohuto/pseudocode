/*
 * XREFs of ?_OnQueryContextMenu@CLibraryFolderContextMenu@@MEAAJPEAUHMENU__@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsInUsersLibrariesFolder
 */

__int64 __fastcall CLibraryFolderContextMenu::_OnQueryContextMenu(CLibraryFolderContextMenu *this, HMENU a2)
{
  BOOL v4; // eax
  UINT v5; // edx

  v4 = IsInUsersLibrariesFolder(*((struct IShellItem **)this + 9));
  v5 = 0;
  if ( !v4 )
  {
    LOBYTE(v5) = *((_DWORD *)this + 14) != 0;
    DeleteMenu(a2, v5, 0);
  }
  return 0LL;
}
