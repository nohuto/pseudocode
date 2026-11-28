/*
 * XREFs of ?OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805CBE90
 * Callers:
 *     ?BrowseItem@CDesktopBrowser@@UEAAJPEAUIShellItem@@I@Z @ 0x1805CB050 (-BrowseItem@CDesktopBrowser@@UEAAJPEAUIShellItem@@I@Z.c)
 *     ?BrowseObject@CDesktopBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1805CB0D0 (-BrowseObject@CDesktopBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1800269CC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

__int64 __fastcall OpenFolder(const struct _ITEMIDLIST_ABSOLUTE *a1, __int64 a2, struct IBindCtx *a3)
{
  unsigned int v4; // ebx
  unsigned int v6[4]; // [rsp+30h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-88h] BYREF

  v4 = 0;
  v6[0] = 0;
  _GetAttributesFromFolderAndIDList(0LL, a1, a3, 0x20000000, v6);
  if ( v6[0] )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.fMask = 1036;
    pExecInfo.nShow = 1;
    pExecInfo.lpIDList = a1;
    if ( !ShellExecuteExW(&pExecInfo) )
      return (unsigned int)ResultFromKnownLastError();
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v4;
}
