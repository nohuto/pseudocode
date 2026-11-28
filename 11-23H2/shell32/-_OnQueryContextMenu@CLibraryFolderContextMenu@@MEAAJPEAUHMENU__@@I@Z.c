/*
 * XREFs of ?_OnQueryContextMenu@CLibraryFolderContextMenu@@MEAAJPEAUHMENU__@@I@Z @ 0x180622340
 * Callers:
 *     <none>
 * Callees:
 *     IsInUsersLibrariesFolder @ 0x18062FD0C (IsInUsersLibrariesFolder.c)
 */

__int64 __fastcall CLibraryFolderContextMenu::_OnQueryContextMenu(
        CLibraryFolderContextMenu *this,
        HMENU a2,
        __int64 a3)
{
  int v5; // eax
  UINT v6; // edx

  v5 = IsInUsersLibrariesFolder(*((_QWORD *)this + 9), a2, a3);
  v6 = 0;
  if ( !v5 )
  {
    LOBYTE(v6) = *((_DWORD *)this + 14) != 0;
    DeleteMenu(a2, v6, 0);
  }
  return 0LL;
}
