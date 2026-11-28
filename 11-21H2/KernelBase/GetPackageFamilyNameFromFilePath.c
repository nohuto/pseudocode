/*
 * XREFs of GetPackageFamilyNameFromFilePath @ 0x18012A0E0
 * Callers:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180012DE4 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180129B1C (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 */

__int64 __fastcall GetPackageFamilyNameFromFilePath(WCHAR *a1, unsigned int a2, unsigned __int16 *a3)
{
  int PackageFamilyNameFromPath; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  PackageFamilyNameFromPath = ARI::PackageLocationInformation::GetPackageFamilyNameFromPath(a1, a2, a3, 0LL);
  v4 = PackageFamilyNameFromPath;
  if ( PackageFamilyNameFromPath >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB7,
    (int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
    (const char *)(unsigned int)PackageFamilyNameFromPath);
  return v4;
}
