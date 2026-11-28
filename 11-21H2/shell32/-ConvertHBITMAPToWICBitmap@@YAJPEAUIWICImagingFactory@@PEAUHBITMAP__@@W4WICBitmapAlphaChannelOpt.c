/*
 * XREFs of ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x1800E9618
 * Callers:
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x1800EC058 (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x1802C6584 (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 *     ?GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZE@@PEAPEAU6@@Z @ 0x180601810 (-GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ConvertHBITMAPToWICBitmap(
        struct IWICImagingFactory *a1,
        HBITMAP a2,
        __int64 a3,
        struct IWICBitmapSource **a4)
{
  struct IWICImagingFactory *v6; // rbx
  HRESULT v7; // ebx
  HRESULT (__stdcall *CreateBitmapFromHBITMAP)(IWICImagingFactory *, HBITMAP, HPALETTE, WICBitmapAlphaChannelOption, IWICBitmap **); // rdi
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, struct IWICBitmapSource **); // [rsp+38h] [rbp-30h] BYREF

  v6 = a1;
  *a4 = 0LL;
  ppv = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(struct IWICImagingFactory *, HBITMAP, __int64))a1->lpVtbl->AddRef)(a1, a2, a3);
    v6 = (struct IWICImagingFactory *)ppv;
  }
  if ( !v6 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v7 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
    if ( v7 < 0 )
      goto LABEL_9;
    v6 = (struct IWICImagingFactory *)ppv;
  }
  v11 = 0LL;
  CreateBitmapFromHBITMAP = v6->lpVtbl->CreateBitmapFromHBITMAP;
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v11);
  v7 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, HBITMAP, _QWORD, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, struct IWICBitmapSource **)))CreateBitmapFromHBITMAP)(
         v6,
         a2,
         0LL,
         0LL,
         &v11);
  if ( v7 >= 0 )
    v7 = (**v11)(v11, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, a4);
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v11);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v7;
}
