/*
 * XREFs of PackageFamilyNameFromFullName @ 0x1800688A0
 * Callers:
 *     PsmGetAumidFromKey @ 0x180062670 (PsmGetAumidFromKey.c)
 * Callees:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180037B50 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180037E80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

LONG __stdcall PackageFamilyNameFromFullName(
        PCWSTR packageFullName,
        UINT32 *packageFamilyNameLength,
        PWSTR packageFamilyName)
{
  int v6; // edx
  LONG result; // eax
  unsigned int v8[4]; // [rsp+20h] [rbp-128h] BYREF
  _DWORD v9[60]; // [rsp+30h] [rbp-118h] BYREF

  memset_0(v9, 0, sizeof(v9));
  v8[0] = 240;
  result = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
             (WCHAR *)packageFullName,
             v6,
             v8,
             v9);
  if ( !result )
    return ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
             (__int64)v9,
             packageFamilyNameLength,
             packageFamilyName);
  return result;
}
