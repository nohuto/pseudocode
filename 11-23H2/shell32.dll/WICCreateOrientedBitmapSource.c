/*
 * XREFs of ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z
 * Callers:
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z
 * Callees:
 *     ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall WICCreateOrientedBitmapSource(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        struct IWICMetadataQueryReader *a3,
        struct IWICBitmapSource **a4)
{
  int v7; // ebx
  struct IWICBitmapSource *v8; // rcx
  WICBitmapTransformOptions v10; // [rsp+20h] [rbp-48h] BYREF
  struct IWICBitmapSource *v11; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  v10 = WICBitmapTransformRotate0;
  v7 = WICGetTransformOptionFromMetadata(a3, &v10);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    v7 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICBitmapSource **))a1->lpVtbl->CreateBitmapFlipRotator)(
           a1,
           &v11);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct IWICBitmapSource *, _QWORD))v11->lpVtbl[1].QueryInterface)(
             v11,
             a2,
             (unsigned int)v10);
      if ( v7 >= 0 )
      {
        v8 = v11;
        *a4 = v11;
        ((void (__fastcall *)(struct IWICBitmapSource *))v8->lpVtbl->AddRef)(v8);
      }
      ((void (__fastcall *)(struct IWICBitmapSource *))v11->lpVtbl->Release)(v11);
    }
  }
  return (unsigned int)v7;
}
