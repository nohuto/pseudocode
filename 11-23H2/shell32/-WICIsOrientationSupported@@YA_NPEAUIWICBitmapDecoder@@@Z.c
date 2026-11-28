/*
 * XREFs of ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x18009EB44
 * Callers:
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18009E040 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x18009E2EC (-WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@.c)
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x180153494 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x1801630B4 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall WICIsOrientationSupported(struct IWICBitmapDecoder *a1)
{
  struct IWICBitmapDecoderVtbl *lpVtbl; // rax
  int v2; // eax
  char v3; // r8
  GUID rguid2; // [rsp+20h] [rbp-30h] BYREF
  GUID rguid1; // [rsp+30h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  rguid1 = 0LL;
  rguid2.Data1 = -20885953;
  *(_DWORD *)&rguid2.Data2 = 1194738298;
  *(_DWORD *)rguid2.Data4 = -316152150;
  *(_DWORD *)&rguid2.Data4[4] = 580122244;
  v2 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, GUID *))lpVtbl->GetContainerFormat)(a1, &rguid1);
  v3 = 0;
  if ( v2 >= 0
    && (IsEqualGUID(&rguid1, &GUID_ContainerFormatJpeg)
     || IsEqualGUID(&rguid1, &GUID_ContainerFormatAdng)
     || IsEqualGUID(&rguid1, &GUID_ContainerFormatHeif)
     || IsEqualGUID(&rguid1, &GUID_ContainerFormatRaw)
     || IsEqualGUID(&rguid1, &rguid2)) )
  {
    return 1;
  }
  return v3;
}
