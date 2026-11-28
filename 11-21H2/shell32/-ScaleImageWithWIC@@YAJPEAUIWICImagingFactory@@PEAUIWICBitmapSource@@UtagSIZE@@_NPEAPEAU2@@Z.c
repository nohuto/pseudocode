/*
 * XREFs of ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18050D7C8
 * Callers:
 *     ?GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZE@@PEAPEAU6@@Z @ 0x180601810 (-GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x1804E73A4 (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18050D904 (-ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolation.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ScaleImageWithWIC(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        struct tagSIZE a3,
        bool a4,
        struct IWICBitmapSource **a5)
{
  HRESULT Instance; // edi
  enum WICBitmapDitherType v9; // r9d
  enum WICBitmapInterpolationMode v10; // r8d
  struct _GUID v12; // [rsp+30h] [rbp-30h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+40h] [rbp-20h] BYREF
  struct IWICBitmapSource *v14; // [rsp+48h] [rbp-18h] BYREF

  *a5 = 0LL;
  ppv = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(struct IWICImagingFactory *))a1->lpVtbl->AddRef)(a1);
    a1 = ppv;
  }
  if ( a1
    || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv),
        Instance = CoCreateInstance(
                     &CLSID_WICImagingFactory2,
                     0LL,
                     1u,
                     &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                     (LPVOID *)&ppv),
        Instance >= 0) )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v14);
    v12 = GUID_WICPixelFormat32bppPBGRA;
    Instance = ConvertWICBitmapPixelFormat(ppv, a2, &v12, v9, &v14);
    if ( Instance >= 0 )
      Instance = ScaleWICBitmapSource(ppv, v14, v10, a3, a4, a5);
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v14);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
