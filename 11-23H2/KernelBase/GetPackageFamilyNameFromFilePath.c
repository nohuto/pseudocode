/*
 * XREFs of GetPackageFamilyNameFromFilePath @ 0x180002A90
 * Callers:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180002884 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 * Callees:
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180002590 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetPackageFamilyNameFromFilePath(const unsigned __int16 *a1, unsigned int a2, unsigned __int16 *a3)
{
  int PackageFamilyNameFromPath; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  PackageFamilyNameFromPath = ARI::PackageLocationInformation::GetPackageFamilyNameFromPath(a1, a2, a3, 0);
  v4 = PackageFamilyNameFromPath;
  if ( PackageFamilyNameFromPath >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB7,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
    (const char *)(unsigned int)PackageFamilyNameFromPath,
    v6);
  return v4;
}
