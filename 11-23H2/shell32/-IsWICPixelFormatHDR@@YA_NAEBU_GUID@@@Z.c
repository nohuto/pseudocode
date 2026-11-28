/*
 * XREFs of ?IsWICPixelFormatHDR@@YA_NAEBU_GUID@@@Z @ 0x180162F7C
 * Callers:
 *     ?CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z @ 0x180151F44 (-CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z.c)
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x180153494 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x1801630B4 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

char __fastcall IsWICPixelFormatHDR(const struct _GUID *a1)
{
  const GUID *v1; // r9
  const GUID *v2; // r9
  const GUID *v3; // r9
  const GUID *v4; // r9
  const GUID *v5; // r9
  char v6; // r8

  if ( IsEqualGUID(a1, &GUID_WICPixelFormat32bppR10G10B10A2HDR10)
    || IsEqualGUID(v1, &GUID_WICPixelFormat64bppRGBHalf)
    || IsEqualGUID(v2, &GUID_WICPixelFormat64bppRGBAHalf)
    || IsEqualGUID(v3, &GUID_WICPixelFormat128bppRGBFloat)
    || IsEqualGUID(v4, &GUID_WICPixelFormat128bppRGBAFloat)
    || IsEqualGUID(v5, &GUID_WICPixelFormat128bppPRGBAFloat) )
  {
    return 1;
  }
  return v6;
}
