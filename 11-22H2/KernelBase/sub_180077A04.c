/*
 * XREFs of sub_180077A04 @ 0x180077A04
 * Callers:
 *     SHRegQueryUSValueW @ 0x180057400 (SHRegQueryUSValueW.c)
 *     SHRegQueryUSValueA @ 0x180057630 (SHRegQueryUSValueA.c)
 *     SHRegEnumUSKeyW @ 0x180079A00 (SHRegEnumUSKeyW.c)
 *     SHRegWriteUSValueW @ 0x18007CB70 (SHRegWriteUSValueW.c)
 *     SHRegEnumUSValueW @ 0x180082AC0 (SHRegEnumUSValueW.c)
 *     SHRegQueryInfoUSKeyW @ 0x180087770 (SHRegQueryInfoUSKeyW.c)
 *     sub_1801347D8 @ 0x1801347D8 (sub_1801347D8.c)
 *     SHRegEnumUSKeyA @ 0x18014E4F0 (SHRegEnumUSKeyA.c)
 *     SHRegEnumUSValueA @ 0x18014E660 (SHRegEnumUSValueA.c)
 *     SHRegQueryInfoUSKeyA @ 0x18014E810 (SHRegQueryInfoUSKeyA.c)
 *     SHRegWriteUSValueA @ 0x18014EA40 (SHRegWriteUSValueA.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180077A04(__int64 *a1, HKEY *a2, const WCHAR *a3, unsigned int a4, int a5)
{
  unsigned int v8; // ebx
  HKEY v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // [rsp+50h] [rbp-38h] BYREF

  if ( *a1 )
  {
    return 0;
  }
  else
  {
    v10 = *a2;
    if ( *a2 )
    {
      if ( a5 )
        v11 = RegCreateKeyExInternalW((__int64)v10, a3, 0, &localAppDataRelativePath, 0, a4, 0LL, &v12, 0LL, 0LL);
      else
        v11 = RegOpenKeyExInternalW(v10, a3, 0, a4, &v12, 0LL);
      v8 = v11;
      if ( !v11 )
      {
        *a1 = v12;
        if ( (unsigned __int64)*a2 + 0x7FFFFFFF > 1 )
          RegCloseKey(*a2);
        *a2 = 0LL;
        *a3 = 0;
      }
    }
    else
    {
      return 87;
    }
  }
  return v8;
}
