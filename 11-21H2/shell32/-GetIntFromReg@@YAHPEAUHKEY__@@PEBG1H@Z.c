/*
 * XREFs of ?GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z @ 0x180070F90
 * Callers:
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x180070F1C (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800DC44C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall GetIntFromReg(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, unsigned int a4)
{
  WCHAR pszSrc[20]; // [rsp+30h] [rbp-38h] BYREF

  if ( (int)SHRegGetStringEx(HKEY_CURRENT_USER, L"Control Panel\\Desktop", a3, 2, pszSrc, 0x14u) >= 0 )
    return (unsigned int)StrToIntW(pszSrc);
  return a4;
}
