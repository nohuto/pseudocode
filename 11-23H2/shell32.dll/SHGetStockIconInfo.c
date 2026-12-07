/*
 * XREFs of SHGetStockIconInfo
 * Callers:
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z
 *     ?_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ
 *     ?GetIcon@CAutoplayContentHandler@@UEAAJHPEAPEAUHICON__@@@Z
 *     ?GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z
 *     ?SetDefaultIcon@CExtractConstIcon@@UEAAJPEBGH@Z
 *     GetStockIconIndexAndSystemIL
 *     s_OnDrawItemHelper
 * Callees:
 *     ??$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z
 *     ?GetIcon@CGetFileOrIconInfo@@QEAAJIPEAHPEAPEAUHICON__@@@Z
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z
 *     __security_check_cookie
 *     Shell_GetCachedImageIndexW
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHGetStockIconInfo(SHSTOCKICONID siid, UINT uFlags, SHSTOCKICONINFO *psii)
{
  HRESULT ShellIconLocation; // edi
  int CachedImageIndexW; // [rsp+20h] [rbp-48h] BYREF
  void *ppvObj[2]; // [rsp+28h] [rbp-40h] BYREF

  if ( !psii )
  {
    return -2147024809;
  }
  if ( psii->cbSize != 544 )
  {
    return -2147024809;
  }
  psii->hIcon = 0LL;
  psii->iSysImageIndex = -1;
  psii->iIcon = -1;
  psii->szPath[0] = 0;
  if ( (uFlags & 0xFFFE3EFA) != 0 )
  {
    return -2147024809;
  }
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
        {
          psii->iSysImageIndex = CachedImageIndexW;
        }
      }
    }
    SafeRelease<IImageList>((__int64 *)ppvObj);
  }
  return ShellIconLocation;
}
