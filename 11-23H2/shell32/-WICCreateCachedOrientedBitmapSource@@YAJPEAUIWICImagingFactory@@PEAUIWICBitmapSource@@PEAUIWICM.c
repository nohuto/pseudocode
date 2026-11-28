/*
 * XREFs of ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x180605CD8
 * Callers:
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x18009E2EC (-WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x1801630B4 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 * Callees:
 *     ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x18009E4A8 (-WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptio.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall WICCreateCachedOrientedBitmapSource(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        struct IWICMetadataQueryReader *a3,
        struct IWICBitmapSource **a4)
{
  int v7; // ebx
  struct IWICBitmapSource *v8; // rcx
  enum WICBitmapTransformOptions v10; // [rsp+30h] [rbp-20h] BYREF
  struct IWICBitmapSource *v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v10 = WICBitmapTransformRotate0;
  v7 = WICGetTransformOptionFromMetadata(a3, &v10);
  if ( v7 >= 0 )
  {
    if ( v10 == WICBitmapTransformRotate0 )
    {
      *a4 = a2;
      ((void (__fastcall *)(struct IWICBitmapSource *))a2->lpVtbl->AddRef)(a2);
      return (unsigned int)v7;
    }
    v11 = 0LL;
    v7 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICBitmapSource **))a1->lpVtbl->CreateBitmapFlipRotator)(
           a1,
           &v11);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( (v10 & 0x11) != 0 || v10 == WICBitmapTransformRotate180 )
    {
      v12 = 0LL;
      v7 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICBitmapSource *, __int64, __int64 *))a1->lpVtbl->CreateBitmapFromSource)(
             a1,
             a2,
             2LL,
             &v12);
      if ( v7 < 0 )
      {
LABEL_12:
        ((void (__fastcall *)(struct IWICBitmapSource *))v11->lpVtbl->Release)(v11);
        return (unsigned int)v7;
      }
      v7 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, __int64, _QWORD))v11->lpVtbl[1].QueryInterface)(
             v11,
             v12,
             (unsigned int)v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    else
    {
      v7 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct IWICBitmapSource *, _QWORD))v11->lpVtbl[1].QueryInterface)(
             v11,
             a2,
             (unsigned int)v10);
    }
    if ( v7 >= 0 )
    {
      v8 = v11;
      *a4 = v11;
      ((void (__fastcall *)(struct IWICBitmapSource *))v8->lpVtbl->AddRef)(v8);
    }
    goto LABEL_12;
  }
  return (unsigned int)v7;
}
