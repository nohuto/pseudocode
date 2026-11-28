/*
 * XREFs of ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z @ 0x18007E898
 * Callers:
 *     ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18007E7EC (-PackageIdBasicFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x18012AF98 (--$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x18012B154 (--$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::IsCharacterValid<unsigned short>(unsigned __int16 a1)
{
  return (unsigned __int16)(a1 - 97) <= 0x19u
      || (unsigned __int16)(a1 - 65) <= 0x19u
      || a1 < 0x3Au && a1 > 0x2Cu && a1 != 47;
}
