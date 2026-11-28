/*
 * XREFs of ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x1805820BC
 * Callers:
 *     ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x180581E58 (-AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1805A50C8 (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1805A51E8 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ConvertWICBitmapPixelFormat(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        struct _GUID *a3,
        enum WICBitmapDitherType a4,
        struct IWICBitmapSource **a5)
{
  HRESULT (__stdcall *CreateFormatConverter)(IWICImagingFactory *, IWICFormatConverter **); // rbx
  int v9; // ebx
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF

  *a5 = 0LL;
  v11 = 0LL;
  CreateFormatConverter = a1->lpVtbl->CreateFormatConverter;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  v9 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))CreateFormatConverter)(a1, &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, struct _GUID *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v11 + 64LL))(
           v11,
           a2,
           a3,
           0LL,
           0LL,
           0LL,
           0);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IWICBitmapSource **))v11)(
             v11,
             &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             a5);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  return (unsigned int)v9;
}
