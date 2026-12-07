/*
 * XREFs of ?IsWICPixelFormatHDR@@YA_NAEBU_GUID@@@Z
 * Callers:
 *     ?CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z
 * Callees:
 *     IsEqualGUID
 */

char __fastcall IsWICPixelFormatHDR(struct _GUID *a1)
{
  _QWORD *v1; // r9
  _QWORD *v2; // r9
  _QWORD *v3; // r9
  _QWORD *v4; // r9
  _QWORD *v5; // r9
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
