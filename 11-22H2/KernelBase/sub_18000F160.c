/*
 * XREFs of sub_18000F160 @ 0x18000F160
 * Callers:
 *     sub_18000F0FC @ 0x18000F0FC (sub_18000F0FC.c)
 * Callees:
 *     sub_18000AF08 @ 0x18000AF08 (sub_18000AF08.c)
 *     sub_18000F364 @ 0x18000F364 (sub_18000F364.c)
 *     sub_18000F524 @ 0x18000F524 (sub_18000F524.c)
 *     sub_18000F580 @ 0x18000F580 (sub_18000F580.c)
 *     sub_18000F780 @ 0x18000F780 (sub_18000F780.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18001CC14 @ 0x18001CC14 (sub_18001CC14.c)
 *     sub_18001E914 @ 0x18001E914 (sub_18001E914.c)
 *     PackageFamilyNameFromId_0 @ 0x18001F530 (PackageFamilyNameFromId_0.c)
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18000F160(__int64 a1, unsigned int *a2, HKEY *a3, int *a4)
{
  int v4; // edi
  unsigned __int64 v5; // rax
  int v10; // r12d
  const WCHAR *v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // r9
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  int v18; // esi
  __int64 v19; // rbx
  HKEY v20; // rcx
  HKEY v21; // rdx
  __int64 v23; // rdx
  WCHAR *v24; // rcx
  int v25; // eax
  WCHAR *v26; // rbx
  __int64 v27; // rdx
  int v28; // eax
  __int64 v29; // [rsp+20h] [rbp-E0h] BYREF
  UINT32 packageFamilyNameLength[2]; // [rsp+28h] [rbp-D8h] BYREF
  int v31; // [rsp+30h] [rbp-D0h]
  __int64 (__fastcall **v32)(); // [rsp+38h] [rbp-C8h] BYREF
  PVOID *v33; // [rsp+40h] [rbp-C0h]
  PVOID *v34; // [rsp+48h] [rbp-B8h]
  __int64 (__fastcall **v35)(); // [rsp+50h] [rbp-B0h] BYREF
  PVOID *v36; // [rsp+58h] [rbp-A8h]
  PVOID *v37; // [rsp+60h] [rbp-A0h]
  PVOID P[2]; // [rsp+68h] [rbp-98h] BYREF
  int v39; // [rsp+78h] [rbp-88h]
  PVOID v40[2]; // [rsp+80h] [rbp-80h] BYREF
  int v41; // [rsp+90h] [rbp-70h]
  WCHAR packageFamilyName[72]; // [rsp+A0h] [rbp-60h] BYREF
  PACKAGE_ID packageId[5]; // [rsp+130h] [rbp+30h] BYREF
  void *retaddr; // [rsp+278h] [rbp+178h]

  v4 = 0;
  v5 = *(_QWORD *)a1 - 1LL;
  v29 = 0LL;
  v10 = 0;
  if ( v5 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    memset(packageFamilyName, 0, 0x82uLL);
    packageFamilyNameLength[0] = 65;
    memset(packageId, 0, sizeof(packageId));
    v11 = (const WCHAR *)*((_QWORD *)a2 + 1);
    v31 = 240;
    v12 = sub_18001FC10(v11);
    if ( v12 || (v12 = PackageFamilyNameFromId_0(packageId, packageFamilyNameLength, packageFamilyName)) != 0 )
    {
      v16 = sub_180012D84(
              retaddr,
              1147LL,
              "onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
              v12);
    }
    else
    {
      if ( (unsigned __int8)sub_18001E914(packageFamilyName) )
        goto LABEL_29;
      v13 = *(unsigned int *)(a1 + 16);
      v14 = *(_QWORD *)(a1 + 24);
      v36 = P;
      v35 = off_180284F80;
      v37 = P;
      *(_OWORD *)P = 0LL;
      v39 = 0;
      v15 = sub_18000F580(&v35, (unsigned int)_mm_cvtsi128_si32((__m128i)0LL), v14, v13);
      v16 = v15;
      if ( v15 < 0 )
      {
        v23 = 1163LL;
      }
      else
      {
        v15 = sub_18000F780(&v35, 92LL);
        v16 = v15;
        if ( v15 >= 0 )
        {
          v17 = sub_18000F580(&v35, *(unsigned int *)v36, *((_QWORD *)a2 + 1), *a2);
          v16 = v17;
          if ( v17 < 0 )
          {
            sub_180015C60(
              retaddr,
              1165LL,
              "onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
              (unsigned int)v17);
            v24 = (WCHAR *)P[1];
            if ( !P[1] )
              goto LABEL_50;
            goto LABEL_28;
          }
          v18 = sub_18001CC14((__int64)&v29, HKEY_USERS, (PCWSTR)v36[1]);
          if ( P[1] )
            AppXFreeMemory_0(P[1]);
          goto LABEL_10;
        }
        v23 = 1164LL;
      }
      sub_180015C60(
        retaddr,
        v23,
        "onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (unsigned int)v15);
      sub_180088AD4(P);
    }
LABEL_50:
    sub_180085744(&v29);
    return v16;
  }
  v18 = sub_18000AF08((HKEY *)a1, *((const WCHAR **)a2 + 1), 131097LL, (HKEY *)&v29);
LABEL_10:
  if ( v18 != -2147024894 )
    goto LABEL_11;
LABEL_29:
  *(_QWORD *)packageFamilyNameLength = 0LL;
  v32 = (__int64 (__fastcall **)())L"Packages";
  v33 = (PVOID *)*((_QWORD *)a2 + 1);
  v25 = ((__int64 (__fastcall *)(wchar_t **, __int64 (__fastcall ***)(), __int64, UINT32 *, __int64))sub_18000F364)(
          off_180229A68,
          &v32,
          2LL,
          packageFamilyNameLength,
          v29);
  v16 = v25;
  if ( v25 < 0 )
  {
    sub_180013598(
      retaddr,
      1175LL,
      "onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (unsigned int)v25);
    v24 = *(WCHAR **)packageFamilyNameLength;
LABEL_28:
    AppXFreeMemory_0(v24);
    goto LABEL_50;
  }
  v26 = *(WCHAR **)packageFamilyNameLength;
  v10 = 1;
  v18 = sub_18001CC14((__int64)&v29, HKEY_LOCAL_MACHINE, *(PCWSTR *)packageFamilyNameLength);
  if ( v18 < 0 )
  {
    v41 = 0;
    v33 = v40;
    v32 = off_180284F80;
    v34 = v40;
    *(_OWORD *)v40 = 0LL;
    v18 = sub_18000F524(
            &v32,
            L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages");
    if ( v18 < 0 )
    {
      v27 = 1185LL;
LABEL_34:
      sub_180015C60(
        retaddr,
        v27,
        "onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (unsigned int)v18);
      sub_180088AD4(v40);
LABEL_35:
      AppXFreeMemory_0(v26);
LABEL_49:
      v16 = v18;
      goto LABEL_50;
    }
    v18 = sub_18000F780(&v32, 92LL);
    if ( v18 < 0 )
    {
      v27 = 1186LL;
      goto LABEL_34;
    }
    v28 = sub_18000F580(&v32, *(unsigned int *)v33, *((_QWORD *)a2 + 1), *a2);
    v18 = v28;
    if ( v28 < 0 )
    {
      sub_180015C60(
        retaddr,
        1187LL,
        "onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (unsigned int)v28);
      if ( v40[1] )
        AppXFreeMemory_0(v40[1]);
      goto LABEL_35;
    }
    v18 = sub_18001CC14((__int64)&v29, HKEY_LOCAL_MACHINE, (PCWSTR)v33[1]);
    if ( v40[1] )
      AppXFreeMemory_0(v40[1]);
  }
  AppXFreeMemory_0(v26);
  if ( v18 == -2147024894 )
  {
    if ( *a3 )
    {
      if ( *a3 != HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL )
        RegCloseKey(*a3);
      *a3 = 0LL;
    }
    v20 = (HKEY)v29;
    goto LABEL_17;
  }
LABEL_11:
  if ( v18 < 0 )
  {
    sub_180015C60(
      retaddr,
      1200LL,
      "onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (unsigned int)v18);
    goto LABEL_49;
  }
  v19 = v29;
  v20 = 0LL;
  v21 = *a3;
  v29 = 0LL;
  if ( v21 != (HKEY)v19 )
  {
    if ( (unsigned __int64)v21 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      RegCloseKey(v21);
      v20 = (HKEY)v29;
    }
    *a3 = (HKEY)v19;
  }
  v4 = v10;
LABEL_17:
  *a4 = v4;
  if ( (unsigned __int64)v20 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v20);
  return 0LL;
}
