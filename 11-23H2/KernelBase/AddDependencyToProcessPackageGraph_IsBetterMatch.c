/*
 * XREFs of AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x1800158F8
 * Callers:
 *     GetBestMatchPackageFullNameAndStatus_0 @ 0x1800B797C (GetBestMatchPackageFullNameAndStatus_0.c)
 * Callees:
 *     PackageVersionAndArchitectureFromPackageFullName @ 0x180013A08 (PackageVersionAndArchitectureFromPackageFullName.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014FBEC (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall AddDependencyToProcessPackageGraph_IsBetterMatch(
        unsigned __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        _BYTE *a4)
{
  bool v4; // zf
  const WCHAR *v9; // rcx
  int v10; // eax
  unsigned __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v14; // [rsp+48h] [rbp+10h] BYREF

  v4 = (*(_BYTE *)(a2 + 24) & 3) == 0;
  *a4 = 0;
  if ( !v4 )
  {
    v9 = *(const WCHAR **)(a2 + 8);
    v14 = 0LL;
    v10 = PackageVersionAndArchitectureFromPackageFullName(v9, &v14);
    v11 = v14;
    if ( a1 < v14 )
    {
      if ( *(_DWORD *)(a2 + 24) == 2 )
      {
        if ( v10 != 9 )
          return 0LL;
      }
      else if ( *(_DWORD *)(a2 + 24) == 1 && (*(_DWORD *)(a2 + 28) & 0x80000) == 0 )
      {
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x362,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)0x80070057LL,
          (int)"AddDependencyToProcessPackageGraph(): %ls = Main package but lacks dependencyTargetCapability. Ignoring the package",
          *(const char **)(a2 + 8));
        return 0LL;
      }
      *a4 = 1;
      *a3 = v11;
    }
  }
  return 0LL;
}
