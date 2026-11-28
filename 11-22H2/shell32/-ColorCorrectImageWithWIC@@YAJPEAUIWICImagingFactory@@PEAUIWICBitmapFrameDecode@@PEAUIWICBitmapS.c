/*
 * XREFs of ?ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1806523E4
 * Callers:
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x180162BC4 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800797EC (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ?InternalAddRef@?$ComPtr@UIWICImagingFactory@@@WRL@Microsoft@@IEBAXXZ @ 0x1800E3104 (-InternalAddRef@-$ComPtr@UIWICImagingFactory@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetsRGBTransformer@@YAJPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUIWICColorTransform@@@Z @ 0x1801DD0D2 (-_GetsRGBTransformer@@YAJPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAUIWICImagingFactory.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1806430C8 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall ColorCorrectImageWithWIC(
        struct IWICImagingFactory *a1,
        struct IWICBitmapFrameDecode *a2,
        struct IWICBitmapSource *a3,
        struct IWICBitmapSource **a4)
{
  __int64 *ppv; // rbx
  HRESULT Instance; // ebx
  HRESULT v10; // eax
  struct IWICColorTransform *v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13[6]; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  v13[0] = (__int64)a1;
  Microsoft::WRL::ComPtr<IWICImagingFactory>::InternalAddRef(v13);
  if ( v13[0]
    || (ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                            (__int64)v13,
                            &v12),
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(ppv),
        Instance = CoCreateInstance(
                     &CLSID_WICImagingFactory2,
                     0LL,
                     1u,
                     &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                     (LPVOID *)ppv),
        Instance >= 0) )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v12);
    if ( (int)_GetsRGBTransformer(a2, a3, a1, &v12) < 0 )
      v10 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, GUID *, struct IWICBitmapSource **))a3->lpVtbl->QueryInterface)(
              a3,
              &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
              a4);
    else
      v10 = ((__int64 (__fastcall *)(struct IWICColorTransform *, GUID *, struct IWICBitmapSource **))v12->lpVtbl->QueryInterface)(
              v12,
              &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
              a4);
    Instance = v10;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v12);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v13);
  return (unsigned int)Instance;
}
