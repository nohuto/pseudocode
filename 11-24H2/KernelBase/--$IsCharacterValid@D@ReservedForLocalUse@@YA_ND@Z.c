/*
 * XREFs of ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x180150CF8
 * Callers:
 *     VerifyPackageNameA @ 0x18014EFD0 (VerifyPackageNameA.c)
 *     ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z @ 0x180150BB8 (--$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z.c)
 *     ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z @ 0x180150C44 (--$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z.c)
 *     ?FormatApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z @ 0x18015103C (-FormatApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x180151538 (-PackageIdBasicFromFullName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x180151820 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD.c)
 *     ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x180151CD8 (-ParseApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x180151E78 (-ParseApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::IsCharacterValid<char>(char a1)
{
  char v1; // dl

  v1 = 1;
  if ( (unsigned __int8)(a1 - 97) > 0x19u && (unsigned __int8)(a1 - 65) > 0x19u && (unsigned __int8)(a1 - 48) > 9u )
    return (unsigned __int8)(a1 - 45) <= 1u;
  return v1;
}
