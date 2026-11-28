/*
 * XREFs of ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x180014B04
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     ?CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x18014F138 (-CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180014D78 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z @ 0x180014DE4 (-GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18001F530 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001FC10 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::CountPackageFamilyInGraph(
        ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *this,
        LPCWCH lpString2,
        unsigned int *a3)
{
  unsigned int v3; // edi
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *Node; // rbx
  const WCHAR *FullName; // rbx
  unsigned int v9; // eax
  int v10; // eax
  int v11; // ecx
  int v13[3]; // [rsp+34h] [rbp-1C4h] BYREF
  WCHAR String1[72]; // [rsp+40h] [rbp-1B8h] BYREF
  _BYTE v15[240]; // [rsp+D0h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  *a3 = 0;
  v3 = 0;
  if ( !*((_DWORD *)this + 3) )
    return 0LL;
  while ( 1 )
  {
    Node = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(this, v3);
    memset_0(String1, 0, 0x82uLL);
    v13[0] = 65;
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)Node + 8));
    memset_0(v15, 0, sizeof(v15));
    v9 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(FullName);
    if ( v9 )
      break;
    v9 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
           v15,
           v13,
           String1);
    if ( v9 )
      break;
    v10 = CompareStringOrdinal(String1, -1, lpString2, -1, 1);
    v11 = *a3;
    if ( v10 == 2 )
    {
      *a3 = v11 + 1;
    }
    else if ( v11 )
    {
      return 0LL;
    }
    if ( ++v3 >= *((_DWORD *)this + 3) )
      return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x555,
           (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
           (const char *)v9);
}
