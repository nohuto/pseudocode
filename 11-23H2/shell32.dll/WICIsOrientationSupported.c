/*
 * XREFs of ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z
 * Callers:
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

char __fastcall WICIsOrientationSupported(struct IWICBitmapDecoder *a1)
{
  struct IWICBitmapDecoderVtbl *lpVtbl; // rax
  int v2; // eax
  char v3; // r8
  __int64 v5; // [rsp+20h] [rbp-30h] BYREF
  int v6; // [rsp+28h] [rbp-28h]
  int v7; // [rsp+2Ch] [rbp-24h]
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v8 = 0LL;
  v5 = 0x4736427AFEC14E3FLL;
  v6 = -316152150;
  v7 = 580122244;
  v2 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, __int128 *))lpVtbl->GetContainerFormat)(a1, &v8);
  v3 = 0;
  if ( v2 >= 0
    && (IsEqualGUID(&v8, &GUID_ContainerFormatJpeg)
     || IsEqualGUID(&v8, &GUID_ContainerFormatAdng)
     || IsEqualGUID(&v8, &GUID_ContainerFormatHeif)
     || IsEqualGUID(&v8, &GUID_ContainerFormatRaw)
     || IsEqualGUID(&v8, &v5)) )
  {
    return 1;
  }
  return v3;
}
