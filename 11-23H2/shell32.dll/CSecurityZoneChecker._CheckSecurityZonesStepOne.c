/*
 * XREFs of ?_CheckSecurityZonesStepOne@CSecurityZoneChecker@@AEAAJPEBGPEAUIShellItem@@KKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2PEAUIInternetHostSecurityManager@@PEAPEAUIInternetSecurityManager@@@Z
 * Callers:
 *     ?CheckSecurityZoneUrl@CSecurityZoneChecker@@UEAAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUIInternetSecurityManager@@@Z
 * Callees:
 *     ?_AppendDisplayName@CSecurityZoneChecker@@CAJPEAUIShellItem@@PEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSecurityZoneChecker::_CheckSecurityZonesStepOne(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        int a5,
        _QWORD *a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9)
{
  __int64 result; // rax
  __int64 v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+28h] [rbp-40h]
  __int64 v14; // [rsp+30h] [rbp-38h]
  unsigned int v15; // [rsp+50h] [rbp-18h] BYREF

  v15 = 3;
  if ( a8 )
  {
    LODWORD(v12) = 0;
    result = ZoneCheckHostEx(a8, (__int64)&v15, 4LL, 0LL, v12);
  }
  else
  {
    LODWORD(v14) = a5 & 0xFFFFFFFA | 1;
    LODWORD(v13) = a4;
    LODWORD(v12) = 0;
    result = ZoneCheckUrlExCacheW((__int64)a2, (__int64)&v15, 4LL, 0LL, v12, v13, v14, 0LL, a9);
  }
  if ( (int)result >= 0 )
  {
    if ( (a5 & 1) != 0 )
    {
      if ( v15 )
      {
        return 2147500037LL;
      }
    }
    else
    {
      if ( v15 != 1 )
      {
        if ( !v15 )
        {
          return result;
        }
        a6 = a7;
      }
      return CSecurityZoneChecker::_AppendDisplayName(v15, a2, a6);
    }
  }
  return result;
}
