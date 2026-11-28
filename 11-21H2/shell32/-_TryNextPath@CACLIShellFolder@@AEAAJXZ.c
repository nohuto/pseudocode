/*
 * XREFs of ?_TryNextPath@CACLIShellFolder@@AEAAJXZ @ 0x1803BF830
 * Callers:
 *     ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x18016D46A (-_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 *     ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x1803BF190 (-Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803BF678 (-_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CACLIShellFolder::_TryNextPath(CACLIShellFolder *this)
{
  int v2; // edi
  const ITEMIDLIST *v3; // rdx
  bool v4; // zf
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  if ( *((_DWORD *)this + 158)
    || (v3 = (const ITEMIDLIST *)*((_QWORD *)this + 11), *((_DWORD *)this + 158) = 1, !v3)
    || (*((_BYTE *)this + 636) & 1) == 0
    || (v2 = CACLIShellFolder::_SetLocation(this, v3), v2 < 0) )
  {
    if ( *((_DWORD *)this + 158) == 1 )
    {
      v4 = (*((_BYTE *)this + 636) & 4) == 0;
      *((_DWORD *)this + 158) = 2;
      if ( !v4 )
        v2 = CACLIShellFolder::_SetLocation(this, &c_idlDesktop);
    }
    if ( v2 < 0 )
    {
      if ( *((_DWORD *)this + 158) != 2
        || (v4 = (*((_BYTE *)this + 636) & 2) == 0, *((_DWORD *)this + 158) = 3, v4)
        || SHGetKnownFolderIDList(&FOLDERID_ComputerFolder, 0, 0LL, &ppidl) < 0
        || (v2 = CACLIShellFolder::_SetLocation(this, ppidl), CoTaskMemFree(ppidl), v2 < 0) )
      {
        if ( *((_DWORD *)this + 158) != 3 )
          return 1;
        v4 = (*((_BYTE *)this + 636) & 8) == 0;
        *((_DWORD *)this + 158) = 4;
        if ( v4 )
          return 1;
        if ( SHGetKnownFolderIDList(&FOLDERID_Favorites, 0, 0LL, &ppidl) < 0 )
          return 1;
        v2 = CACLIShellFolder::_SetLocation(this, ppidl);
        CoTaskMemFree(ppidl);
        if ( v2 < 0 )
          return 1;
      }
    }
  }
  return (unsigned int)v2;
}
