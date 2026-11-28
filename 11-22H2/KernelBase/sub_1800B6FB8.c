/*
 * XREFs of sub_1800B6FB8 @ 0x1800B6FB8
 * Callers:
 *     sub_1800B7124 @ 0x1800B7124 (sub_1800B7124.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180013A08 @ 0x180013A08 (sub_180013A08.c)
 *     sub_1800B80CC @ 0x1800B80CC (sub_1800B80CC.c)
 *     sub_1801572AC @ 0x1801572AC (sub_1801572AC.c)
 */

__int64 __fastcall sub_1800B6FB8(unsigned __int64 a1, __int64 a2, char a3, _BYTE *a4, char a5, _QWORD *a6, _BYTE *a7)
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
  void *retaddr; // [rsp+48h] [rbp+0h]

  v7 = a7;
  v8 = a1;
  LOBYTE(a1) = a5;
  *a7 = 0;
  if ( (unsigned __int8)sub_1800B80CC(a1) && a3 && *a4 )
    return 0LL;
  if ( (*(_BYTE *)(a2 + 24) & 3) == 0 )
    return 0LL;
  v12 = *(const WCHAR **)(a2 + 8);
  a7 = 0LL;
  v13 = sub_180013A08(v12, &a7);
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
    sub_1801572AC(
      retaddr,
      789LL,
      "onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      2147942487LL,
      "AddDependencyToProcessPackageGraph(): %ls = Main package but lacks dependencyTargetCapability. Ignoring the package",
      *(const wchar_t **)(a2 + 8));
    return 0LL;
  }
  LOBYTE(v14) = a5;
  if ( (unsigned __int8)sub_1800B80CC(v14) && a3 )
  {
    v16 = *(_QWORD *)(a2 + 8);
    LODWORD(a7) = 0;
    IsInboxPackage = MsixAppxAllUserStoreIsInboxPackage(v16, &a7);
    v18 = IsInboxPackage;
    if ( IsInboxPackage < 0 )
    {
      sub_180013598(
        (int)retaddr,
        801,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        IsInboxPackage);
      return v18;
    }
    if ( (_DWORD)a7 )
      *a4 = 1;
  }
  *v7 = 1;
  *a6 = v15;
  return 0LL;
}
