/*
 * XREFs of ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180500774
 * Callers:
 *     ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180500F64 (-_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805013B8 (-_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x1800A9A60 (SHParseDisplayName.c)
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_SetMode_6 @ 0x1804F9538 (BindCtx_SetMode_6.c)
 */

__int64 __fastcall CBackupLocationManager::_CreateKnownFolderPidl(
        PCWSTR *this,
        const unsigned __int16 *a2,
        LPITEMIDLIST *a3)
{
  HRESULT v6; // ebx
  __int64 v7; // rdx
  WCHAR *v8; // rcx
  WCHAR v9; // ax
  WCHAR *v10; // rax
  const WCHAR *FileNameW; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  PWSTR ppszPath; // [rsp+30h] [rbp-D0h] BYREF
  IBindCtx *pbc; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a3 = 0LL;
  ppszPath = 0LL;
  v6 = SHGetKnownFolderPath(&FOLDERID_UserPinned, 0x8000u, 0LL, &ppszPath);
  if ( v6 >= 0 )
  {
    if ( (PathComparePaths(ppszPath, a2) & 8) == 0 )
      goto LABEL_15;
    v7 = 260LL;
    v8 = pszPath;
    do
    {
      if ( v7 == -2147483386 )
        break;
      v9 = *(WCHAR *)((char *)v8 + (char *)L"::{1f3427c8-5c10-4210-aa03-2ee45287d668}\\" - (char *)pszPath);
      if ( !v9 )
        break;
      *v8++ = v9;
      --v7;
    }
    while ( v7 );
    v10 = v8 - 1;
    if ( v7 )
      v10 = v8;
    *v10 = 0;
    v6 = v7 == 0 ? 0x8007007A : 0;
    if ( !v7 )
      goto LABEL_16;
    v6 = PathCchAppend(pszPath, 0x104uLL, *this);
    if ( v6 < 0 )
      goto LABEL_16;
    FileNameW = PathFindFileNameW(a2);
    if ( FileNameW )
    {
      v6 = PathCchAppend(pszPath, 0x104uLL, FileNameW);
      if ( v6 >= 0 && (int)BindCtx_SetMode_6(v13, v12, &pbc) >= 0 )
      {
        v6 = SHParseDisplayName(pszPath, pbc, a3, 0, 0LL);
        ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
      }
    }
    else
    {
LABEL_15:
      v6 = -2147467259;
    }
LABEL_16:
    CoTaskMemFree(ppszPath);
  }
  return (unsigned int)v6;
}
