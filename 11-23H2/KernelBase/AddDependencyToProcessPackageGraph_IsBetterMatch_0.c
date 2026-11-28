/*
 * XREFs of AddDependencyToProcessPackageGraph_IsBetterMatch_0 @ 0x1800B7064
 * Callers:
 *     GetBestMatchPackageFullNameAndStatus @ 0x1800B71D0 (GetBestMatchPackageFullNameAndStatus.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     PackageVersionAndArchitectureFromPackageFullName @ 0x180013A08 (PackageVersionAndArchitectureFromPackageFullName.c)
 *     IsPackageHardeningAllowed @ 0x1800B8310 (IsPackageHardeningAllowed.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014FBEC (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall AddDependencyToProcessPackageGraph_IsBetterMatch_0(
        unsigned __int64 a1,
        __int64 a2,
        char a3,
        _BYTE *a4,
        char a5,
        _QWORD *a6,
        _BYTE *a7)
{
  _BYTE *v7; // r14
  unsigned __int64 v8; // rdi
  const WCHAR *v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  _BYTE *v15; // rbx
  __int64 v16; // rcx
  int IsInboxPackage; // eax
  unsigned int v18; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = a7;
  v8 = a1;
  LOBYTE(a1) = a5;
  *a7 = 0;
  if ( (unsigned __int8)IsPackageHardeningAllowed(a1) && a3 && *a4 )
    return 0LL;
  if ( (*(_BYTE *)(a2 + 24) & 3) == 0 )
    return 0LL;
  v12 = *(const WCHAR **)(a2 + 8);
  a7 = 0LL;
  v13 = PackageVersionAndArchitectureFromPackageFullName(v12, &a7);
  v15 = a7;
  if ( v8 >= (unsigned __int64)a7 )
    return 0LL;
  if ( *(_DWORD *)(a2 + 24) == 2 )
  {
    if ( v13 != 9 )
      return 0LL;
  }
  else if ( *(_DWORD *)(a2 + 24) == 1 && (*(_DWORD *)(a2 + 28) & 0x80000) == 0 )
  {
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x31E,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80070057LL,
      (int)"AddDependencyToProcessPackageGraph(): %ls = Main package but lacks dependencyTargetCapability. Ignoring the package",
      *(const char **)(a2 + 8));
    return 0LL;
  }
  LOBYTE(v14) = a5;
  if ( (unsigned __int8)IsPackageHardeningAllowed(v14) && a3 )
  {
    v16 = *(_QWORD *)(a2 + 8);
    LODWORD(a7) = 0;
    IsInboxPackage = MsixAppxAllUserStoreIsInboxPackage(v16, &a7);
    v18 = IsInboxPackage;
    if ( IsInboxPackage < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32A,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)IsInboxPackage);
      return v18;
    }
    if ( (_DWORD)a7 )
      *a4 = 1;
  }
  *v7 = 1;
  *a6 = v15;
  return 0LL;
}
