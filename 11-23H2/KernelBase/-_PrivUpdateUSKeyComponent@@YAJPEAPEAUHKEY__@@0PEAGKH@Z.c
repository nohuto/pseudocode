/*
 * XREFs of ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800778F4
 * Callers:
 *     SHRegQueryUSValueW @ 0x1800572F0 (SHRegQueryUSValueW.c)
 *     SHRegQueryUSValueA @ 0x180057520 (SHRegQueryUSValueA.c)
 *     SHRegEnumUSKeyW @ 0x1800798F0 (SHRegEnumUSKeyW.c)
 *     SHRegWriteUSValueW @ 0x18007CA60 (SHRegWriteUSValueW.c)
 *     SHRegEnumUSValueW @ 0x1800829B0 (SHRegEnumUSValueW.c)
 *     SHRegQueryInfoUSKeyW @ 0x180087660 (SHRegQueryInfoUSKeyW.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x18012D0C8 (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     SHRegEnumUSKeyA @ 0x180146DE0 (SHRegEnumUSKeyA.c)
 *     SHRegEnumUSValueA @ 0x180146F50 (SHRegEnumUSValueA.c)
 *     SHRegQueryInfoUSKeyA @ 0x180147100 (SHRegQueryInfoUSKeyA.c)
 *     SHRegWriteUSValueA @ 0x180147330 (SHRegWriteUSValueA.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall _PrivUpdateUSKeyComponent(HKEY *a1, HKEY *a2, unsigned __int16 *a3, unsigned int a4, int a5)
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
        v11 = RegCreateKeyExInternalW((__int64)v10, a3, 0, &pszBase, 0, a4, 0LL, &v12, 0LL, 0LL);
      else
        v11 = RegOpenKeyExInternalW(v10, a3, 0, a4, &v12, 0LL);
      v8 = v11;
      if ( !v11 )
      {
        *a1 = (HKEY)v12;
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
