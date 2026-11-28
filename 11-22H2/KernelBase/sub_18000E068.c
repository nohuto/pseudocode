/*
 * XREFs of sub_18000E068 @ 0x18000E068
 * Callers:
 *     sub_180012C00 @ 0x180012C00 (sub_180012C00.c)
 * Callees:
 *     sub_18000DB80 @ 0x18000DB80 (sub_18000DB80.c)
 *     sub_18000F580 @ 0x18000F580 (sub_18000F580.c)
 *     sub_18000F780 @ 0x18000F780 (sub_18000F780.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180012CE8 @ 0x180012CE8 (sub_180012CE8.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015B84 @ 0x180015B84 (sub_180015B84.c)
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 *     sub_18001B024 @ 0x18001B024 (sub_18001B024.c)
 *     sub_18001B8A4 @ 0x18001B8A4 (sub_18001B8A4.c)
 *     sub_18001CC14 @ 0x18001CC14 (sub_18001CC14.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 *     sub_18015383C @ 0x18015383C (sub_18015383C.c)
 *     sub_180165698 @ 0x180165698 (sub_180165698.c)
 *     sub_1801657C8 @ 0x1801657C8 (sub_1801657C8.c)
 */

__int64 __fastcall sub_18000E068(__int64 a1, void *a2, __int64 *a3, __int64 a4)
{
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  PVOID v9; // r15
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  PVOID v15; // rdi
  int v16; // eax
  int v17; // esi
  __int64 v19; // rsi
  HKEY v20; // rcx
  HKEY v21; // rdx
  __int64 v22; // rdx
  NTSTATUS AppContainerParent; // eax
  int v24; // eax
  __int64 v25; // rdx
  int v26; // eax
  int v27; // eax
  PVOID v28[2]; // [rsp+40h] [rbp-79h] BYREF
  int v29; // [rsp+50h] [rbp-69h]
  PVOID v30[2]; // [rsp+58h] [rbp-61h] BYREF
  int v31; // [rsp+68h] [rbp-51h]
  __int64 (__fastcall **v32)(); // [rsp+70h] [rbp-49h] BYREF
  PVOID *v33; // [rsp+78h] [rbp-41h]
  PVOID *v34; // [rsp+80h] [rbp-39h]
  PVOID v35[2]; // [rsp+88h] [rbp-31h] BYREF
  int v36; // [rsp+98h] [rbp-21h]
  PVOID P[2]; // [rsp+A0h] [rbp-19h] BYREF
  _QWORD v38[2]; // [rsp+B0h] [rbp-9h] BYREF
  _BYTE v39[24]; // [rsp+C0h] [rbp+7h] BYREF
  int v40; // [rsp+D8h] [rbp+1Fh]
  void *retaddr; // [rsp+118h] [rbp+5Fh]
  __int64 v42; // [rsp+120h] [rbp+67h] BYREF
  PSID AppContainerSidParent; // [rsp+130h] [rbp+77h] BYREF
  __int64 v44; // [rsp+138h] [rbp+7Fh] BYREF

  v42 = a1;
  if ( !a3 )
  {
    sub_180013598(
      retaddr,
      218LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      2147942487LL);
    return 2147942487LL;
  }
  LOBYTE(a4) = 1;
  v38[0] = &off_1801B6210;
  v38[1] = &v42;
  sub_180015B84(v39, v38, 0LL, a4);
  P[0] = 0LL;
  v6 = sub_18001B024(P);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_180013598(
      retaddr,
      226LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v6);
    goto LABEL_16;
  }
  v31 = 0;
  *(_OWORD *)v30 = 0LL;
  v8 = sub_18001B8A4(P[0]);
  v7 = v8;
  if ( v8 < 0 )
  {
    sub_180013598(
      retaddr,
      229LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v8);
LABEL_37:
    sub_180088AD4(v30);
    goto LABEL_16;
  }
  v9 = v30[1];
  v29 = 0;
  v33 = v28;
  v32 = off_180284F80;
  v34 = v28;
  *(_OWORD *)v28 = 0LL;
  v10 = sub_18000F580(&v32, (unsigned int)_mm_cvtsi128_si32((__m128i)0LL), v30[1], LODWORD(v30[0]));
  v7 = v10;
  if ( v10 < 0 )
  {
    sub_180015A00(
      retaddr,
      233LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v10,
      "Key %ws",
      v9);
LABEL_36:
    sub_180088AD4(v28);
    goto LABEL_37;
  }
  v11 = sub_18000F780(&v32, 92LL);
  v7 = v11;
  if ( v11 < 0 )
  {
    v22 = 234LL;
LABEL_40:
    sub_180013598(
      retaddr,
      v22,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v11);
    goto LABEL_36;
  }
  v11 = sub_18000F580(
          &v32,
          *(unsigned int *)v33,
          L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
          95LL);
  v7 = v11;
  if ( v11 < 0 )
  {
    v22 = 235LL;
    goto LABEL_40;
  }
  v11 = sub_18000F780(&v32, 92LL);
  v7 = v11;
  if ( v11 < 0 )
  {
    v22 = 236LL;
    goto LABEL_40;
  }
  v12 = sub_180012CE8(v42, a2, &AppContainerSidParent);
  v7 = v12;
  if ( v12 < 0 )
  {
    sub_180015A00(
      retaddr,
      240LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v12,
      "Key %ws",
      v28[1]);
    goto LABEL_36;
  }
  if ( v42 && (unsigned int)dword_180380290 > 5 )
  {
    P[1] = v28[1];
    sub_180165698(v13, &unk_180345CC9);
  }
  v36 = 0;
  *(_OWORD *)v35 = 0LL;
  if ( !(_DWORD)AppContainerSidParent )
    goto LABEL_11;
  AppContainerSidParent = 0LL;
  AppContainerParent = RtlGetAppContainerParent(a2, &AppContainerSidParent);
  if ( AppContainerParent < 0 )
  {
    v7 = sub_180152BD4(
           retaddr,
           253LL,
           "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
           (unsigned int)AppContainerParent,
           "Key %ws",
           v28[1]);
LABEL_48:
    sub_18015383C(&AppContainerSidParent);
LABEL_50:
    sub_180088AD4(v35);
    goto LABEL_36;
  }
  v24 = sub_18001B8A4(AppContainerSidParent);
  v7 = v24;
  if ( v24 < 0 )
  {
    v25 = 254LL;
LABEL_54:
    sub_180013598(
      retaddr,
      v25,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v24);
    goto LABEL_48;
  }
  v24 = sub_18000F580(&v32, *(unsigned int *)v33, v35[1], LODWORD(v35[0]));
  v7 = v24;
  if ( v24 < 0 )
  {
    v25 = 255LL;
    goto LABEL_54;
  }
  v26 = sub_18000F780(&v32, 92LL);
  v7 = v26;
  if ( v26 < 0 )
  {
    sub_180015A00(
      retaddr,
      256LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v26,
      "Key %ws",
      v28[1]);
    goto LABEL_48;
  }
  v24 = sub_18000F580(&v32, *(unsigned int *)v33, L"Children", 8LL);
  v7 = v24;
  if ( v24 < 0 )
  {
    v25 = 257LL;
    goto LABEL_54;
  }
  v27 = sub_18000F780(&v32, 92LL);
  v7 = v27;
  if ( v27 < 0 )
  {
    sub_180015A00(
      retaddr,
      258LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v27,
      "Key %ws",
      v28[1]);
    if ( AppContainerSidParent )
      RtlFreeSid(AppContainerSidParent);
    goto LABEL_50;
  }
  if ( AppContainerSidParent )
    RtlFreeSid(AppContainerSidParent);
LABEL_11:
  v14 = sub_18001B8A4(a2);
  v7 = v14;
  if ( v14 < 0 )
  {
    sub_180015A00(
      retaddr,
      262LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v14,
      "Key %ws",
      v35[1]);
    goto LABEL_50;
  }
  v15 = v35[1];
  v16 = sub_18000F580(&v32, *(unsigned int *)v33, v35[1], LODWORD(v35[0]));
  v17 = v16;
  if ( v16 < 0 )
  {
    sub_180015A00(
      retaddr,
      264LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v16,
      "Key %ws",
      v15);
    goto LABEL_15;
  }
  v44 = 0LL;
  v17 = sub_18001CC14((__int64)&v44, HKEY_USERS, (PCWSTR)v33[1]);
  sub_18000DB80(
    (int)retaddr,
    272,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    v17,
    0,
    (__int64)"Open %ws",
    v33[1]);
  if ( v17 < 0 )
  {
    sub_180085744(&v44);
LABEL_15:
    sub_180088AD4(v35);
    sub_180088AD4(v28);
    sub_180088AD4(v30);
    v7 = v17;
LABEL_16:
    AppXFreeMemory_0(P[0]);
    sub_1801657C8(v38);
    return v7;
  }
  v19 = v44;
  v20 = 0LL;
  v21 = (HKEY)*a3;
  v44 = 0LL;
  if ( v21 != (HKEY)v19 )
  {
    if ( (unsigned __int64)v21 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      RegCloseKey(v21);
      v20 = (HKEY)v44;
    }
    *a3 = v19;
  }
  if ( (unsigned __int64)v20 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v20);
  if ( v15 )
    AppXFreeMemory_0(v15);
  if ( v28[1] )
    AppXFreeMemory_0(v28[1]);
  if ( v9 )
    AppXFreeMemory_0(v9);
  AppXFreeMemory_0(P[0]);
  if ( v40 )
    sub_180015BBC(v39);
  return 0LL;
}
