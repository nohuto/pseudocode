/*
 * XREFs of ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z
 *     ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z
 *     ?BindToHandlerWithExtensionAndStream@@YAJPEBGPEAUIStream@@PEAUIBindCtx@@AEBU_GUID@@3PEAPEAX@Z
 *     ?GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z
 *     ?IsGraphHomeFolder@@YAJPEAUIShellFolder@@PEA_N@Z
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z
 *     ?IsNoOpenWith@@YAHPEBG@Z
 *     ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     SHCreateItemFromParsingName
 */

__int64 __fastcall SHSimpleItemFromAttributes(PCWSTR pszPath, DWORD a2, const struct _GUID *a3, void **a4)
{
  int v8; // ebx
  IBindCtx *pbc; // [rsp+20h] [rbp-298h] BYREF
  struct _WIN32_FIND_DATAW v11; // [rsp+30h] [rbp-288h] BYREF

  *a4 = 0LL;
  memset_0(&v11.ftCreationTime, 0, 0x24CuLL);
  v11.dwFileAttributes = a2;
  v8 = _CreateFileSysBindCtx(0LL, &v11, &pbc);
  if ( v8 >= 0 )
  {
    v8 = SHCreateItemFromParsingName(pszPath, pbc, a3, a4);
    ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
  }
  return (unsigned int)v8;
}
