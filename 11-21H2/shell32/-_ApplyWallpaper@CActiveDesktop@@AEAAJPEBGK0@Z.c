/*
 * XREFs of ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z @ 0x180545FB8
 * Callers:
 *     ?_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z @ 0x18054636C (-_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180054C14 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800DC44C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18025AB18 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall CActiveDesktop::_ApplyWallpaper(
        CActiveDesktop *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        BYTE *a4)
{
  int Error; // edi
  unsigned __int16 v9[264]; // [rsp+30h] [rbp-248h] BYREF

  v9[0] = 0;
  SHRegGetStringEx(HKEY_CURRENT_USER, a2, L"WallpaperSource", 2u, v9, 0x104u);
  Error = SHRegSetString(HKEY_CURRENT_USER, a2, L"WallpaperSource", a4);
  if ( Error >= 0 && (int)CWallpaperRenderer::s_SetWallpaperHelper(a4, ~(unsigned __int8)(a3 >> 5) & 2 | 1u) < 0 )
  {
    Error = ResultFromKnownLastError();
    SHRegSetString(HKEY_CURRENT_USER, a2, L"WallpaperSource", (BYTE *)v9);
  }
  return (unsigned int)Error;
}
