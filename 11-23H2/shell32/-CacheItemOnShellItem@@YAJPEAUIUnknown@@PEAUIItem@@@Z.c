/*
 * XREFs of ?CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z @ 0x1803DF46C
 * Callers:
 *     ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z @ 0x1803E1828 (-_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@.c)
 *     ?_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z @ 0x18050E040 (-_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z.c)
 *     ?_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18050E298 (-_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAP.c)
 * Callees:
 *     SHSetTemporaryPropertyForItem @ 0x180012920 (SHSetTemporaryPropertyForItem.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CacheItemOnShellItem(struct IUnknown *a1, IUnknown *a2)
{
  HRESULT v3; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  IShellItem *psi; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT ppunk; // [rsp+28h] [rbp-30h] BYREF

  v3 = -2147467259;
  if ( a1 )
  {
    memset(&ppunk, 0, sizeof(ppunk));
    if ( a2 )
    {
      ppunk.vt = 13;
      IUnknown_Set(&ppunk.punkVal, a2);
    }
    psi = 0LL;
    QueryInterface = a1->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psi);
    v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IShellItem **))QueryInterface)(
           a1,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &psi);
    if ( v3 >= 0 )
      v3 = SHSetTemporaryPropertyForItem(psi, &PKEY_ItemContext, &ppunk);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psi);
    PropVariantClear(&ppunk);
  }
  return (unsigned int)v3;
}
