/*
 * XREFs of ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x18019FBBA
 * Callers:
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x18025D9F8 (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 *     ?GetSpace@CCDBurn@@UEAAJPEA_K0@Z @ 0x18025EB10 (-GetSpace@CCDBurn@@UEAAJPEA_K0@Z.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x180265FC0 (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 *     ?_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z @ 0x180266EFC (-_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x1802675F8 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 *     ?_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z @ 0x180268D34 (-_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x18026BD4C (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfoKeyPath@CCDBurn@@CAJPEBGPEAGK@Z @ 0x18019FC90 (-_GetCachedMediaInfoKeyPath@CCDBurn@@CAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall CCDBurn::_GetCachedMediaInfoKey(const unsigned __int16 *a1, HKEY *a2, unsigned int a3)
{
  signed int CachedMediaInfoKeyPath; // ecx
  LSTATUS Key; // eax
  HKEY phkResult[2]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-228h] BYREF

  CachedMediaInfoKeyPath = CCDBurn::_GetCachedMediaInfoKeyPath(a1, SubKey, a3);
  if ( CachedMediaInfoKeyPath >= 0 )
  {
    if ( a3 )
      Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, phkResult, 0LL);
    else
      Key = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, phkResult);
    CachedMediaInfoKeyPath = Key;
    if ( Key > 0 )
      CachedMediaInfoKeyPath = (unsigned __int16)Key | 0x80070000;
    if ( CachedMediaInfoKeyPath >= 0 )
      *a2 = phkResult[0];
  }
  return (unsigned int)CachedMediaInfoKeyPath;
}
