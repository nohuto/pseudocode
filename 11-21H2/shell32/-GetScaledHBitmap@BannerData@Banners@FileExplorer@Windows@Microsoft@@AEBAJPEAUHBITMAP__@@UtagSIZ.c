/*
 * XREFs of ?GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZE@@PEAPEAU6@@Z @ 0x180601810
 * Callers:
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1805FDF1C (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x1800E9618 (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x18050CF00 (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18050D7C8 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::GetScaledHBitmap(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        HBITMAP a2,
        struct tagSIZE a3,
        HBITMAP *a4)
{
  HRESULT Instance; // eax
  unsigned int v8; // edi
  __int64 v9; // r8
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  struct IWICImagingFactory *ppv; // [rsp+30h] [rbp-20h] BYREF
  struct IWICBitmapSource *v15; // [rsp+38h] [rbp-18h] BYREF
  struct IWICBitmapSource *v16; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a4 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&ppv);
  v8 = Instance;
  if ( Instance >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v16);
    v10 = ConvertHBITMAPToWICBitmap(ppv, a2, v9, &v16);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x179,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v10);
LABEL_12:
      Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v16);
      goto LABEL_13;
    }
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v15);
    v11 = ScaleImageWithWIC(ppv, v16, a3, 0, &v15);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v11 = ConvertWICBitmapToHBITMAP(ppv, v15, a4);
      v8 = v11;
      if ( v11 >= 0 )
      {
        v8 = 0;
        goto LABEL_11;
      }
      v12 = 382LL;
    }
    else
    {
      v12 = 380LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v11);
LABEL_11:
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v15);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x176,
    (int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)Instance);
LABEL_13:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v8;
}
