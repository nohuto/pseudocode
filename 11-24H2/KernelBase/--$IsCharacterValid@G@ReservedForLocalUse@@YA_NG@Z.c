/*
 * XREFs of ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z @ 0x1800A5EE0
 * Callers:
 *     ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x1800A5A30 (--$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z.c)
 *     VerifyPackageName @ 0x1800A5B10 (VerifyPackageName.c)
 *     ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x1800A5BD4 (-PackageIdBasicFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z @ 0x1800A5C90 (-AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::IsCharacterValid<unsigned short>(int a1)
{
  __int64 v1; // rdx
  bool result; // al

  result = (unsigned __int16)(a1 - 45) <= 0x2Du && (v1 = 0x3FFFFFF01FFBLL, _bittest64(&v1, (unsigned int)(a1 - 45)))
        || (unsigned __int16)(a1 - 97) <= 0x19u;
  return result;
}
