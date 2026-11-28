/*
 * XREFs of ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x1801DADBA
 * Callers:
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800D3F54 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?SetWallpaper@CActiveDesktop@@UEAAJPEBGK@Z @ 0x1805E2D10 (-SetWallpaper@CActiveDesktop@@UEAAJPEBGK@Z.c)
 *     ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1805E3070 (-_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800B575C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall PathExpandEnvStringsWrap(unsigned __int16 *a1, unsigned int a2)
{
  HRESULT v4; // ebx
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-238h] BYREF

  v4 = StringCchCopyNW(v6, 0x104uLL, a1, a2);
  if ( v4 >= 0 && !(unsigned int)SHExpandEnvironmentStringsW(v6, a1, a2) )
    return (unsigned int)StringCchCopyW((char *)a1, a2, (char *)v6);
  return (unsigned int)v4;
}
