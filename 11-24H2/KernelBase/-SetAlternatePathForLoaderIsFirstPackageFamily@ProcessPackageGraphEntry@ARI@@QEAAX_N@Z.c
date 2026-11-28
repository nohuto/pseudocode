/*
 * XREFs of ?SetAlternatePathForLoaderIsFirstPackageFamily@ProcessPackageGraphEntry@ARI@@QEAAX_N@Z @ 0x18010FF5C
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011A000 (AddDependencyToProcessPackageGraph.c)
 *     AddPackageDependency2 @ 0x18011AE60 (AddPackageDependency2.c)
 * Callees:
 *     <none>
 */

void __fastcall ARI::ProcessPackageGraphEntry::SetAlternatePathForLoaderIsFirstPackageFamily(
        ARI::ProcessPackageGraphEntry *this)
{
  __int64 v1; // rdx
  bool v2; // al
  _WORD *v3; // rdx

  v1 = *((_QWORD *)this + 8);
  v2 = 0;
  if ( v1 )
  {
    v3 = (_WORD *)(v1 + 16);
    if ( v3 )
      v2 = *v3 != 0;
  }
  *((_BYTE *)this + 72) = v2;
}
