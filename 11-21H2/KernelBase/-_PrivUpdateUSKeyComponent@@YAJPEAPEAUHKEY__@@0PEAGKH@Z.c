/*
 * XREFs of ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800710AC
 * Callers:
 *     SHRegQueryUSValueA @ 0x180004BE0 (SHRegQueryUSValueA.c)
 *     SHRegQueryUSValueW @ 0x18006AC80 (SHRegQueryUSValueW.c)
 *     SHRegEnumUSKeyW @ 0x1800750C0 (SHRegEnumUSKeyW.c)
 *     SHRegWriteUSValueW @ 0x1800796D0 (SHRegWriteUSValueW.c)
 *     SHRegEnumUSValueW @ 0x180080D60 (SHRegEnumUSValueW.c)
 *     SHRegQueryInfoUSKeyW @ 0x180084620 (SHRegQueryInfoUSKeyW.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800FEAD8 (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     SHRegEnumUSKeyA @ 0x1801145E0 (SHRegEnumUSKeyA.c)
 *     SHRegEnumUSValueA @ 0x180114750 (SHRegEnumUSValueA.c)
 *     SHRegQueryInfoUSKeyA @ 0x1801148E0 (SHRegQueryInfoUSKeyA.c)
 *     SHRegWriteUSValueA @ 0x180114AF0 (SHRegWriteUSValueA.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x180043C10 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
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
        v11 = RegCreateKeyExInternalW((__int64)v10, a3, 0, &word_1802606E0, 0, a4, 0LL, &v12, 0LL, 0LL);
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
