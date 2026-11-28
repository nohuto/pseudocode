/*
 * XREFs of ?CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x1801064BC
 * Callers:
 *     AddPackageDependency2 @ 0x18011AE60 (AddPackageDependency2.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z @ 0x1800257B0 (-PackageFamilyNameFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z.c)
 *     ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x180028C2C (-CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::CountPackageFamilyInGraphByPackageFullName(
        ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *this,
        PCWSTR packageFullName,
        unsigned int *a3)
{
  unsigned int v6; // eax
  int v7; // eax
  unsigned int v8; // ebx
  UINT32 packageFamilyNameLength[4]; // [rsp+20h] [rbp-C8h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+30h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  memset_0(packageFamilyName, 0, 0x82uLL);
  packageFamilyNameLength[0] = 65;
  v6 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromFullName(
         packageFullName,
         packageFamilyNameLength,
         packageFamilyName);
  if ( v6 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x5B2,
             (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             (const char *)v6);
  v7 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::CountPackageFamilyInGraph(this, packageFamilyName, a3);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5B3,
    (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
    (const char *)(unsigned int)v7);
  return v8;
}
