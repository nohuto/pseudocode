/*
 * XREFs of ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ
 * Callers:
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ
 * Callees:
 *     ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CActiveDesktop::_ReadWallpaper(CActiveDesktop *this)
{
  int PolicyForWallpaper; // eax
  unsigned __int16 *v3; // rdx
  CActiveDesktop *v4; // rcx
  const unsigned __int16 *v5; // r8
  const unsigned __int16 *v6; // r9
  unsigned int v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0;
  *((_DWORD *)this + 282) = ReadPolicyForWPStyle(&v8);
  *((_DWORD *)this + 275) = v8;
  PolicyForWallpaper = ReadPolicyForWallpaper((unsigned __int16 *)this + 22, 0x104u);
  *((_DWORD *)this + 281) = PolicyForWallpaper;
  if ( !PolicyForWallpaper )
  {
    CActiveDesktop::_GetWallpaperPath(v4, (HKEY)v3, v5, v6, (unsigned __int16 *)this + 22, 0x104u);
  }
  if ( !*((_DWORD *)this + 282) )
  {
    ReadWallpaperStyleFromReg(&v8, v3);
    *((_DWORD *)this + 275) = v8;
  }
  return 1LL;
}
