/*
 * XREFs of ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z
 * Callers:
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z
 *     ?_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z
 *     ?_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z
 *     ?GetSpace@CCDBurn@@UEAAJPEA_K0@Z
 * Callees:
 *     ?_GetCachedMediaInfoKeyPath@CCDBurn@@CAJPEBGPEAGK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::_GetCachedMediaInfoKey(const unsigned __int16 *a1, HKEY *a2, int a3)
{
  int CachedMediaInfoKeyPath; // ecx
  LSTATUS Key; // eax
  HKEY phkResult[2]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-228h] BYREF

  CachedMediaInfoKeyPath = CCDBurn::_GetCachedMediaInfoKeyPath(a1, SubKey);
  if ( CachedMediaInfoKeyPath >= 0 )
  {
    if ( a3 )
    {
      Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, phkResult, 0LL);
    }
    else
    {
      Key = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, phkResult);
    }
    CachedMediaInfoKeyPath = Key;
    if ( Key > 0 )
    {
      CachedMediaInfoKeyPath = (unsigned __int16)Key | 0x80070000;
    }
    if ( CachedMediaInfoKeyPath >= 0 )
    {
      *a2 = phkResult[0];
    }
  }
  return (unsigned int)CachedMediaInfoKeyPath;
}
