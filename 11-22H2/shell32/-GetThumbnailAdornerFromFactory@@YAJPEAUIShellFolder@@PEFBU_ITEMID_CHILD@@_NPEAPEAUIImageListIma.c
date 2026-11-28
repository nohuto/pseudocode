/*
 * XREFs of ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x180570D7C
 * Callers:
 *     SHELL32_GetThumbnailAdornerFromFactory2 @ 0x18038AEE0 (SHELL32_GetThumbnailAdornerFromFactory2.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1803E28CC (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemWithParent @ 0x1800122A0 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x180570E10 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetThumbnailAdornerFromFactory(
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        bool a3,
        struct IImageListImageDecorator **a4)
{
  HRESULT ThumbnailAdornerFromFactory; // ebx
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
    ThumbnailAdornerFromFactory = GetThumbnailAdornerFromFactory(ppvItem, a3, a4);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvItem);
  return (unsigned int)ThumbnailAdornerFromFactory;
}
