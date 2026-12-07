/*
 * XREFs of ?GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z
 * Callers:
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetIntFromReg(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, unsigned int a4)
{
  WCHAR pszSrc[20]; // [rsp+30h] [rbp-38h] BYREF

  if ( SHRegGetStringEx(HKEY_CURRENT_USER, L"Control Panel\\Desktop", a3, 2u, pszSrc, 0x14u) >= 0 )
  {
    return (unsigned int)StrToIntW(pszSrc);
  }
  return a4;
}
