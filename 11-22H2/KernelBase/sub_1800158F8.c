/*
 * XREFs of sub_1800158F8 @ 0x1800158F8
 * Callers:
 *     sub_1800B78D0 @ 0x1800B78D0 (sub_1800B78D0.c)
 * Callees:
 *     sub_180013A08 @ 0x180013A08 (sub_180013A08.c)
 *     sub_1801572AC @ 0x1801572AC (sub_1801572AC.c)
 */

__int64 __fastcall sub_1800158F8(unsigned __int64 a1, __int64 a2, unsigned __int64 *a3, _BYTE *a4)
{
  bool v4; // zf
  const WCHAR *v9; // rcx
  int v10; // eax
  unsigned __int64 v11; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v14; // [rsp+48h] [rbp+10h] BYREF

  v4 = (*(_BYTE *)(a2 + 24) & 3) == 0;
  *a4 = 0;
  if ( !v4 )
  {
    v9 = *(const WCHAR **)(a2 + 8);
    v14 = 0LL;
    v10 = sub_180013A08(v9, &v14);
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
        sub_1801572AC(
          retaddr,
          857LL,
          "onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          2147942487LL,
          "AddDependencyToProcessPackageGraph(): %ls = Main package but lacks dependencyTargetCapability. Ignoring the package",
          *(const wchar_t **)(a2 + 8));
        return 0LL;
      }
      *a4 = 1;
      *a3 = v11;
    }
  }
  return 0LL;
}
