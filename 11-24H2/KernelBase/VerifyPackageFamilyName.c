/*
 * XREFs of VerifyPackageFamilyName @ 0x18010E4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x1800282F0 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 */

LONG __stdcall VerifyPackageFamilyName(PCWSTR packageFamilyName)
{
  LONG result; // eax
  int v2; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v3; // [rsp+48h] [rbp+10h] BYREF

  if ( !packageFamilyName )
    return 87;
  v3 = 0;
  v2 = 0;
  result = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
             (unsigned __int16 *)packageFamilyName,
             &v3,
             0LL,
             &v2,
             0LL);
  if ( result == 122 )
    return 0;
  return result;
}
