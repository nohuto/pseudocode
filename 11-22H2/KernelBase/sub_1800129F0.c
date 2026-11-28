/*
 * XREFs of sub_1800129F0 @ 0x1800129F0
 * Callers:
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 *     sub_1800B18EC @ 0x1800B18EC (sub_1800B18EC.c)
 * Callees:
 *     sub_18000AF08 @ 0x18000AF08 (sub_18000AF08.c)
 *     sub_18000C0BC @ 0x18000C0BC (sub_18000C0BC.c)
 *     sub_18000F580 @ 0x18000F580 (sub_18000F580.c)
 *     sub_18000F780 @ 0x18000F780 (sub_18000F780.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015B84 @ 0x180015B84 (sub_180015B84.c)
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 *     sub_180019B30 @ 0x180019B30 (sub_180019B30.c)
 *     sub_18001B024 @ 0x18001B024 (sub_18001B024.c)
 *     sub_18001B8A4 @ 0x18001B8A4 (sub_18001B8A4.c)
 *     sub_18001CC14 @ 0x18001CC14 (sub_18001CC14.c)
 *     sub_18001D450 @ 0x18001D450 (sub_18001D450.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     sub_1800B8C98 @ 0x1800B8C98 (sub_1800B8C98.c)
 *     sub_1801657C8 @ 0x1801657C8 (sub_1801657C8.c)
 *     sub_180165808 @ 0x180165808 (sub_180165808.c)
 */

__int64 __fastcall sub_1800129F0(__int64 a1, void *a2, HKEY *a3, char *a4)
{
  char *v4; // r12
  int v7; // eax
  int v8; // esi
  int v9; // eax
  int v10; // eax
  int v11; // eax
  PVOID v12; // rdi
  int v13; // eax
  HKEY v14; // rdi
  HKEY v15; // rcx
  HKEY v16; // rdx
  int v18; // eax
  int v19; // eax
  PVOID v20; // rsi
  int v21; // r14d
  __int64 v22; // rdx
  int v23; // eax
  int v24; // r8d
  HKEY v25; // [rsp+30h] [rbp-59h] BYREF
  PVOID P[2]; // [rsp+38h] [rbp-51h] BYREF
  int v27; // [rsp+48h] [rbp-41h]
  PVOID Sid; // [rsp+50h] [rbp-39h] BYREF
  __int64 (__fastcall **v29)(); // [rsp+58h] [rbp-31h] BYREF
  PVOID *v30; // [rsp+60h] [rbp-29h]
  PVOID *v31; // [rsp+68h] [rbp-21h]
  PVOID v32[2]; // [rsp+70h] [rbp-19h] BYREF
  int v33; // [rsp+80h] [rbp-9h]
  _QWORD v34[2]; // [rsp+88h] [rbp-1h] BYREF
  _BYTE v35[24]; // [rsp+98h] [rbp+Fh] BYREF
  int v36; // [rsp+B0h] [rbp+27h]
  void *retaddr; // [rsp+E8h] [rbp+5Fh]
  __int64 v38; // [rsp+F0h] [rbp+67h] BYREF
  HKEY hKey; // [rsp+100h] [rbp+77h] BYREF

  v38 = a1;
  v4 = a4;
  if ( !a3 )
  {
    sub_180013598(
      retaddr,
      162LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      2147942487LL);
    return 2147942487LL;
  }
  LOBYTE(a4) = 1;
  v34[0] = off_1801B6228;
  v34[1] = &v38;
  sub_180015B84(v35, v34, 0LL, a4);
  Sid = 0LL;
  v7 = sub_18001B024(&Sid);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_180013598(
      retaddr,
      167LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v7);
LABEL_50:
    AppXFreeMemory_0(Sid);
    sub_1801657C8(v34);
    return (unsigned int)v8;
  }
  v27 = 0;
  *(_OWORD *)P = 0LL;
  v9 = sub_18001B8A4(Sid);
  v8 = v9;
  if ( v9 < 0 )
  {
    sub_180013598(
      retaddr,
      170LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v9);
LABEL_49:
    sub_180088AD4(P);
    goto LABEL_50;
  }
  hKey = 0LL;
  v10 = sub_18001CC14((__int64)&hKey, HKEY_USERS, (PCWSTR)P[1]);
  v8 = v10;
  if ( v10 < 0 )
  {
    sub_180015A00(
      retaddr,
      173LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v10,
      "Key %ws",
      P[1]);
LABEL_48:
    sub_180085744(&hKey);
    goto LABEL_49;
  }
  sub_18001D450(P);
  v29 = off_180284F80;
  v30 = P;
  v31 = P;
  v11 = sub_18000F580(
          (__int64)&v29,
          LODWORD(P[0]),
          L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
          0x5Fu);
  v8 = v11;
  if ( v11 < 0 )
  {
    sub_180013598(
      retaddr,
      177LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v11);
    goto LABEL_48;
  }
  v12 = P[1];
  v13 = sub_18000C0BC(v4, 260LL, "OpenMappingsRegistryKey %d %ws", a2 != 0LL, P[1]);
  sub_180019B30(
    (_DWORD)retaddr,
    181,
    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    v13,
    "StringCchPrintf %ws",
    v12);
  v25 = 0LL;
  if ( a2 )
  {
    v18 = sub_18000F780((__int64)&v29, 92);
    v8 = v18;
    if ( v18 < 0 )
    {
      sub_180013598(
        retaddr,
        186LL,
        "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (unsigned int)v18);
LABEL_47:
      sub_180085744(&v25);
      goto LABEL_48;
    }
    v33 = 0;
    *(_OWORD *)v32 = 0LL;
    v19 = sub_18001B8A4(a2);
    v8 = v19;
    if ( v19 < 0 )
    {
      sub_180013598(
        retaddr,
        188LL,
        "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (unsigned int)v19);
      sub_180088AD4(v32);
      goto LABEL_47;
    }
    v20 = v32[1];
    v21 = sub_18000F580((__int64)&v29, *(unsigned int *)v30, v32[1], (unsigned int)v32[0]);
    if ( v21 >= 0 )
    {
      v21 = sub_18000F780((__int64)&v29, 92);
      if ( v21 >= 0 )
      {
        v21 = sub_18000F580((__int64)&v29, *(unsigned int *)v30, L"Children", 8u);
        if ( v21 >= 0 )
        {
          v23 = sub_18000AF08(&hKey, (const WCHAR *)P[1], 983103LL, &v25);
          v21 = v23;
          if ( v23 >= 0 )
          {
            if ( v20 )
              AppXFreeMemory_0(v20);
            goto LABEL_8;
          }
          sub_180015A00(
            retaddr,
            193LL,
            "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (unsigned int)v23,
            "Key %ws",
            P[1]);
          if ( v20 )
            AppXFreeMemory_0(v20);
          goto LABEL_34;
        }
        v22 = 191LL;
      }
      else
      {
        v22 = 190LL;
      }
    }
    else
    {
      v22 = 189LL;
    }
    sub_180013598(
      retaddr,
      v22,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v21);
    sub_180088AD4(v32);
LABEL_34:
    sub_180085744(&v25);
    sub_180085744(&hKey);
    sub_180088AD4(P);
    v8 = v21;
    goto LABEL_50;
  }
  v8 = sub_18000AF08(&hKey, (const WCHAR *)P[1], 983103LL, &v25);
  if ( v8 < 0 )
  {
    if ( v8 == (unsigned int)sub_1800B8C98(2LL) )
    {
      v8 = sub_180165808(v38, (unsigned int)&hKey, v24, (_DWORD)Sid, (__int64)&v25, (__int64)v4);
      if ( v8 >= 0 )
        goto LABEL_8;
      sub_180015A00(
        retaddr,
        204LL,
        "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (unsigned int)v8,
        "Key %ws",
        L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings");
    }
    else
    {
      sub_180015A00(
        retaddr,
        201LL,
        "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (unsigned int)v8,
        "Key %ws",
        P[1]);
    }
    goto LABEL_47;
  }
LABEL_8:
  v14 = v25;
  v15 = 0LL;
  v16 = *a3;
  v25 = 0LL;
  if ( v16 != v14 )
  {
    if ( (unsigned __int64)v16 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      RegCloseKey(v16);
      v15 = v25;
    }
    *a3 = v14;
  }
  if ( (unsigned __int64)v15 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v15);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( P[1] )
    AppXFreeMemory_0(P[1]);
  AppXFreeMemory_0(Sid);
  if ( v36 )
    sub_180015BBC(v35);
  return 0LL;
}
