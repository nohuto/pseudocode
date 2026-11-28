/*
 * XREFs of sub_1801567F8 @ 0x1801567F8
 * Callers:
 *     AddPackageDependency @ 0x1801574A0 (AddPackageDependency.c)
 * Callees:
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180014B04 @ 0x180014B04 (sub_180014B04.c)
 *     PackageFamilyNameFromId_0 @ 0x18001F530 (PackageFamilyNameFromId_0.c)
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_1801567F8(__int64 a1, WCHAR *a2, int *a3)
{
  __int64 v6; // rdx
  int v7; // eax
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // [rsp+20h] [rbp-1B8h] BYREF
  UINT32 packageFamilyNameLength[3]; // [rsp+24h] [rbp-1B4h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+30h] [rbp-1A8h] BYREF
  PACKAGE_ID packageId[5]; // [rsp+C0h] [rbp-118h] BYREF
  _UNKNOWN *retaddr; // [rsp+1D8h] [rbp+0h]

  memset(packageFamilyName, 0, 0x82uLL);
  packageFamilyNameLength[0] = 65;
  memset(packageId, 0, sizeof(packageId));
  v11 = 240;
  v7 = sub_18001FC10(a2, v6, &v11, (__int64)packageId);
  if ( v7 )
    return sub_180012D84(
             (int)retaddr,
             1387,
             (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             v7);
  v7 = PackageFamilyNameFromId_0(packageId, packageFamilyNameLength, packageFamilyName);
  if ( v7 )
    return sub_180012D84(
             (int)retaddr,
             1387,
             (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             v7);
  v9 = sub_180014B04(a1, packageFamilyName, a3);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  sub_180013598((int)retaddr, 1388, (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl", v9);
  return v10;
}
