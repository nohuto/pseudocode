/*
 * XREFs of ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x1801DB22A
 * Callers:
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800BC0A4 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?SetWallpaper@CActiveDesktop@@UEAAJPEBGK@Z @ 0x1805E2310 (-SetWallpaper@CActiveDesktop@@UEAAJPEBGK@Z.c)
 *     ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1805E2670 (-_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180088BCC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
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
