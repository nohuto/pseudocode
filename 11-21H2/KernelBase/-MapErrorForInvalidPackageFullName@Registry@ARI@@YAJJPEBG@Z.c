/*
 * XREFs of ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x18000C008
 * Callers:
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x18000BEB4 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x1800CDD76 (-GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180037E80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall ARI::Registry::MapErrorForInvalidPackageFullName(
        ARI::Registry *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  bool v4; // zf
  __int64 result; // rax
  _BYTE v6[240]; // [rsp+30h] [rbp-108h] BYREF

  if ( (_DWORD)this != 2 && (_DWORD)this != -2147024894 )
    return (unsigned int)this;
  if ( !a2 )
    return 87LL;
  memset_0(v6, 0, sizeof(v6));
  v4 = (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(a2) == 87;
  result = 1168LL;
  if ( v4 )
    return 87LL;
  return result;
}
