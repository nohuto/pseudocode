/*
 * XREFs of VerifyApplicationUserModelId @ 0x180086D50
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180037258 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 */

LONG __stdcall VerifyApplicationUserModelId(PCWSTR applicationUserModelId)
{
  LONG result; // eax
  unsigned int v2; // [rsp+40h] [rbp+8h] BYREF
  int v3; // [rsp+48h] [rbp+10h] BYREF

  if ( !applicationUserModelId )
    return 87;
  v3 = 0;
  v2 = 0;
  result = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
             (WCHAR *)applicationUserModelId,
             &v3,
             0LL,
             &v2,
             0LL);
  if ( result == 122 )
    return 0;
  return result;
}
