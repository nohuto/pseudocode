/*
 * XREFs of SHGetStockIconInfo @ 0x1802B9F30
 * Callers:
 *     s_OnDrawItemHelper @ 0x18016567C (s_OnDrawItemHelper.c)
 *     GetStockIconIndexAndSystemIL @ 0x1801A3A50 (GetStockIconIndexAndSystemIL.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x1803168E4 (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 *     ?_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180351F60 (-_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?GetIcon@CAutoplayContentHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x180437D80 (-GetIcon@CAutoplayContentHandler@@UEAAJHPEAPEAUHICON__@@@Z.c)
 *     ?GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180501B00 (-GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x18051A390 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x18057087C (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDe.c)
 *     ?_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x18059B110 (-_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x18063F470 (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     ?SetDefaultIcon@CExtractConstIcon@@UEAAJPEBGH@Z @ 0x180640270 (-SetDefaultIcon@CExtractConstIcon@@UEAAJPEBGH@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180013720 (Shell_GetCachedImageIndexW.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x18002EB58 (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     ??$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z @ 0x18006E268 (--$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x18009ADA0 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetIcon@CGetFileOrIconInfo@@QEAAJIPEAHPEAPEAUHICON__@@@Z @ 0x1801A4A9C (-GetIcon@CGetFileOrIconInfo@@QEAAJIPEAHPEAPEAUHICON__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHGetStockIconInfo(SHSTOCKICONID siid, UINT uFlags, SHSTOCKICONINFO *psii)
{
  HRESULT ShellIconLocation; // edi
  int CachedImageIndexW; // [rsp+20h] [rbp-48h] BYREF
  void *ppvObj[2]; // [rsp+28h] [rbp-40h] BYREF

  if ( !psii )
    return -2147024809;
  if ( psii->cbSize != 544 )
    return -2147024809;
  psii->hIcon = 0LL;
  psii->iSysImageIndex = -1;
  psii->iIcon = -1;
  psii->szPath[0] = 0;
  if ( (uFlags & 0xFFFE3EFA) != 0 )
    return -2147024809;
  ShellIconLocation = GetShellIconLocation(siid, psii);
  if ( ShellIconLocation >= 0 && (uFlags & 0x4100) != 0 )
  {
    ShellIconLocation = CGetFileOrIconInfo::Init(ppvObj, uFlags);
    if ( ShellIconLocation >= 0 )
    {
      ShellIconLocation = -2147467259;
      CachedImageIndexW = Shell_GetCachedImageIndexW(psii->szPath, psii->iIcon, 0);
      if ( CachedImageIndexW >= 0 )
      {
        ShellIconLocation = CGetFileOrIconInfo::GetIcon(
                              (CGetFileOrIconInfo *)ppvObj,
                              uFlags,
                              (unsigned int *)&CachedImageIndexW,
                              &psii->hIcon);
        if ( (uFlags & 0x4000) != 0 )
          psii->iSysImageIndex = CachedImageIndexW;
      }
    }
    SafeRelease<IImageList>((__int64 *)ppvObj);
  }
  return ShellIconLocation;
}
