/*
 * XREFs of _CTranscodedImage::GetWallpaperSurface_::_1_::dtor$3 @ 0x1801537A9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTranscodedImage::GetWallpaperSurface_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a2 + 128));
}
