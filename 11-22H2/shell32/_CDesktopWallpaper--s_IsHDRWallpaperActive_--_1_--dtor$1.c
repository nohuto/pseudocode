/*
 * XREFs of _CDesktopWallpaper::s_IsHDRWallpaperActive_::_1_::dtor$1 @ 0x18015CEF5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopWallpaper::s_IsHDRWallpaperActive_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a2 + 32));
}
