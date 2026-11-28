/*
 * XREFs of ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x18059E5B0
 * Callers:
 *     ?GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z @ 0x180167600 (-GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x18059E670 (-GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     SHCreateItemInKnownFolder @ 0x18008B960 (SHCreateItemInKnownFolder.c)
 *     ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z @ 0x1804E7828 (-GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall GetBackgroundColorForAppUserModelId(LPCWCH lpString1, unsigned int *a2)
{
  __int64 *ppv; // rbx
  HRESULT v5; // ebx
  struct IShellItem *v7; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+38h] [rbp-10h] BYREF

  *a2 = 0;
  v7 = 0LL;
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v7, &v8);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(ppv);
  v5 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         lpString1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         (void **)ppv);
  if ( v5 >= 0 )
  {
    *a2 = GetTileBackgroundColorForItem(v7);
    if ( CompareStringOrdinal(lpString1, -1, L"Microsoft.Windows.Explorer", -1, 1) == 2 )
      v5 = -2147023728;
    else
      v5 = 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v5;
}
