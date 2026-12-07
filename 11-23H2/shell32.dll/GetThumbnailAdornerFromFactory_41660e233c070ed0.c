/*
 * XREFs of ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z
 * Callers:
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z
 *     SHELL32_GetThumbnailAdornerFromFactory2
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z
 *     __security_check_cookie
 *     SHCreateItemWithParent
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetThumbnailAdornerFromFactory(
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        unsigned __int8 a3,
        struct IImageListImageDecorator **a4)
{
  int ThumbnailAdornerFromFactory; // ebx
  struct IShellItem2 *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  ppvItem = 0LL;
  ThumbnailAdornerFromFactory = SHCreateItemWithParent(
                                  0LL,
                                  psfParent,
                                  pidl,
                                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                  (void **)&ppvItem);
  if ( ThumbnailAdornerFromFactory >= 0 )
  {
    ThumbnailAdornerFromFactory = GetThumbnailAdornerFromFactory(ppvItem, a3, a4);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvItem);
  return (unsigned int)ThumbnailAdornerFromFactory;
}
