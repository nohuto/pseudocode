/*
 * XREFs of PsmGetAumidFromKey @ 0x180062670
 * Callers:
 *     <none>
 * Callees:
 *     PsmGetApplicationNameFromKey @ 0x180062750 (PsmGetApplicationNameFromKey.c)
 *     PsmGetPackageFullNameFromKey @ 0x180062810 (PsmGetPackageFullNameFromKey.c)
 *     PackageFamilyNameFromFullName @ 0x1800688A0 (PackageFamilyNameFromFullName.c)
 *     ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z @ 0x180076630 (-FormatApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall PsmGetAumidFromKey(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-E0h] BYREF
  UINT32 packageFamilyNameLength[3]; // [rsp+24h] [rbp-DCh] BYREF
  _BYTE v5[144]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR packageFullName[128]; // [rsp+150h] [rbp+50h] BYREF

  v3 = 256;
  result = PsmGetPackageFullNameFromKey(a1, packageFullName, &v3);
  if ( (int)result >= 0 )
  {
    packageFamilyNameLength[0] = 65;
    if ( PackageFamilyNameFromFullName(packageFullName, packageFamilyNameLength, packageFamilyName) )
    {
      return 3221225485LL;
    }
    else
    {
      v3 = 130;
      result = PsmGetApplicationNameFromKey(a1, v5, &v3);
      if ( (int)result >= 0 )
        return (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::FormatApplicationUserModelId(packageFamilyName) != 0
             ? 0xC0000023
             : 0;
    }
  }
  return result;
}
