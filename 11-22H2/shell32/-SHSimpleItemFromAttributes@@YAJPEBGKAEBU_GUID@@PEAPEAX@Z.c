/*
 * XREFs of ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180051EC8
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x180051B38 (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 *     ?IsNoOpenWith@@YAHPEBG@Z @ 0x18025B228 (-IsNoOpenWith@@YAHPEBG@Z.c)
 *     ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x180317D08 (-_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x180323AD8 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     ?BindToHandlerWithExtensionAndStream@@YAJPEBGPEAUIStream@@PEAUIBindCtx@@AEBU_GUID@@3PEAPEAX@Z @ 0x180412B68 (-BindToHandlerWithExtensionAndStream@@YAJPEBGPEAUIStream@@PEAUIBindCtx@@AEBU_GUID@@3PEAPEAX@Z.c)
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x1804F7F80 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 *     ?IsGraphHomeFolder@@YAJPEAUIShellFolder@@PEA_N@Z @ 0x18057D244 (-IsGraphHomeFolder@@YAJPEAUIShellFolder@@PEA_N@Z.c)
 *     ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x1805B3E20 (-RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 *     ?GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z @ 0x1805E4E50 (-GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x18000B978 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800240F0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
