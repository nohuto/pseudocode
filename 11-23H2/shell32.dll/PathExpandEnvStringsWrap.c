/*
 * XREFs of ?PathExpandEnvStringsWrap@@YAJPEAGK@Z
 * Callers:
 *     ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z
 *     ?SetWallpaper@CActiveDesktop@@UEAAJPEBGK@Z
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall PathExpandEnvStringsWrap(unsigned __int16 *a1, unsigned int a2)
{
  HRESULT v4; // ebx
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-238h] BYREF

  v4 = StringCchCopyNW(v6, 0x104uLL, a1, a2);
  if ( v4 >= 0 && !(unsigned int)SHExpandEnvironmentStringsW((__int64)v6, (__int64)a1, a2) )
  {
    return (unsigned int)StringCchCopyW((char *)a1, a2, (char *)v6);
  }
  return (unsigned int)v4;
}
