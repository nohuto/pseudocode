/*
 * XREFs of ?CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z
 *     ?GetFileAttributesFromSFGAOFlags@@YAKK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     SHParseDisplayName
 */

__int64 __fastcall CreateSimpleIDListWithSFGAOFlags(const unsigned __int16 *a1, __int64 a2, LPITEMIDLIST *a3)
{
  int v4; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-488h] BYREF
  struct _WIN32_FIND_DATAW v7; // [rsp+40h] [rbp-478h] BYREF
  WCHAR pszName[264]; // [rsp+290h] [rbp-228h] BYREF

  *a3 = 0LL;
  if ( (unsigned int)SHExpandEnvironmentStringsW((__int64)a1, (__int64)pszName, 260LL) )
  {
    memset_0(&v7.ftCreationTime, 0, 0x24CuLL);
    v7.dwFileAttributes = GetFileAttributesFromSFGAOFlags(0x60000000u);
    v4 = _CreateFileSysBindCtx(0LL, &v7, &pbc);
    if ( v4 >= 0 )
    {
      v4 = SHParseDisplayName(pszName, pbc, a3, 0, 0LL);
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
