/*
 * XREFs of sub_18000AE4C @ 0x18000AE4C
 * Callers:
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 *     sub_1800B18EC @ 0x1800B18EC (sub_1800B18EC.c)
 * Callees:
 *     PackageSidFromFamilyName_0 @ 0x1800058DC (PackageSidFromFamilyName_0.c)
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_180015B84 @ 0x180015B84 (sub_180015B84.c)
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 *     GetPackageFamilyNameFromToken @ 0x18001D890 (GetPackageFamilyNameFromToken.c)
 *     sub_18007AE0C @ 0x18007AE0C (sub_18007AE0C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1801657C8 @ 0x1801657C8 (sub_1801657C8.c)
 */

__int64 __fastcall sub_18000AE4C(__int64 a1, void *a2, _DWORD *a3, PSID *a4)
{
  PSID *v4; // rsi
  unsigned int PackageFamilyNameFromToken; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // ebx
  UINT32 packageFamilyNameLength; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-C8h] BYREF
  char v14; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v15[2]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v16[24]; // [rsp+58h] [rbp-A8h] BYREF
  int v17; // [rsp+70h] [rbp-90h]
  WCHAR packageFamilyName[72]; // [rsp+80h] [rbp-80h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]
  __int64 v20; // [rsp+150h] [rbp+50h] BYREF

  v20 = a1;
  v4 = a4;
  v15[0] = off_1801B61F0;
  v15[1] = &v20;
  LOBYTE(a4) = 1;
  sub_180015B84(v16, v15, 0LL, a4);
  sub_18007AE0C((_DWORD)a2, 33, (unsigned int)&packageFamilyNameLength, (unsigned int)&v14, (__int64)v13);
  if ( packageFamilyNameLength == 2162689 )
  {
    *a3 = 1;
    packageFamilyNameLength = 65;
    PackageFamilyNameFromToken = GetPackageFamilyNameFromToken(a2, &packageFamilyNameLength, packageFamilyName);
    if ( PackageFamilyNameFromToken )
    {
      v9 = sub_180012D84(
             retaddr,
             540LL,
             "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
             PackageFamilyNameFromToken);
    }
    else
    {
      v10 = PackageSidFromFamilyName_0(packageFamilyName, v4);
      if ( !v10 )
        goto LABEL_3;
      v9 = sub_180015AB8(
             retaddr,
             543LL,
             "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
             v10,
             "Package %ws",
             packageFamilyName);
    }
    v11 = v9;
    sub_1801657C8(v15);
    return v11;
  }
  *a3 = 0;
LABEL_3:
  if ( v17 )
    sub_180015BBC(v16);
  return 0LL;
}
