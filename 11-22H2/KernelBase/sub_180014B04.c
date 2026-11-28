/*
 * XREFs of sub_180014B04 @ 0x180014B04
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     sub_1801567F8 @ 0x1801567F8 (sub_1801567F8.c)
 * Callees:
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180014D78 @ 0x180014D78 (sub_180014D78.c)
 *     sub_180014DE4 @ 0x180014DE4 (sub_180014DE4.c)
 *     PackageFamilyNameFromId_0 @ 0x18001F530 (PackageFamilyNameFromId_0.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_180014B04(__int64 a1, const WCHAR *a2, int *a3)
{
  unsigned int v3; // edi
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  const WCHAR *v11; // rbx
  LONG v12; // eax
  int v13; // eax
  int v14; // ecx
  UINT32 packageFamilyNameLength[3]; // [rsp+34h] [rbp-1C4h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+40h] [rbp-1B8h] BYREF
  PACKAGE_ID packageId[5]; // [rsp+D0h] [rbp-128h] BYREF
  _UNKNOWN *retaddr; // [rsp+1F8h] [rbp+0h]

  *a3 = 0;
  v3 = 0;
  if ( !*(_DWORD *)(a1 + 12) )
    return 0LL;
  while ( 1 )
  {
    v7 = sub_180014DE4(a1, v3);
    memset(packageFamilyName, 0, 0x82uLL);
    packageFamilyNameLength[0] = 65;
    v11 = (const WCHAR *)sub_180014D78(v7 + 8, v8, v9, v10);
    memset(packageId, 0, sizeof(packageId));
    v12 = sub_18001FC10(v11);
    if ( v12 )
      break;
    v12 = PackageFamilyNameFromId_0(packageId, packageFamilyNameLength, packageFamilyName);
    if ( v12 )
      break;
    v13 = CompareStringOrdinal(packageFamilyName, -1, a2, -1, 1);
    v14 = *a3;
    if ( v13 == 2 )
    {
      *a3 = v14 + 1;
    }
    else if ( v14 )
    {
      return 0LL;
    }
    if ( ++v3 >= *(_DWORD *)(a1 + 12) )
      return 0LL;
  }
  return sub_180012D84(
           (int)retaddr,
           1365,
           (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
           v12);
}
