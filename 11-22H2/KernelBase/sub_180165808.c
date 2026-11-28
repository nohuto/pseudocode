/*
 * XREFs of sub_180165808 @ 0x180165808
 * Callers:
 *     sub_1800129F0 @ 0x1800129F0 (sub_1800129F0.c)
 * Callees:
 *     RegSetKeySecurity @ 0x18000B9D0 (RegSetKeySecurity.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015B84 @ 0x180015B84 (sub_180015B84.c)
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegDeleteTreeW @ 0x18005E140 (RegDeleteTreeW.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_1800AB920 @ 0x1800AB920 (sub_1800AB920.c)
 *     sub_1800AC014 @ 0x1800AC014 (sub_1800AC014.c)
 *     sub_1801657C8 @ 0x1801657C8 (sub_1801657C8.c)
 */

__int64 __fastcall sub_180165808(__int64 a1, __int64 *a2, __int64 a3, void *a4, HKEY *a5, char *a6)
{
  __int64 v8; // r9
  int v9; // ebx
  int v10; // eax
  int v11; // r9d
  int v12; // edx
  LSTATUS v13; // eax
  HKEY v15; // rbx
  HKEY *v16; // rdi
  HKEY v17; // rcx
  __int64 v18; // [rsp+28h] [rbp-39h]
  HKEY hKey; // [rsp+48h] [rbp-19h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v21[2]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v22[24]; // [rsp+68h] [rbp+7h] BYREF
  int v23; // [rsp+80h] [rbp+1Fh]
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+4Fh]
  __int64 v25; // [rsp+B8h] [rbp+57h] BYREF
  __int64 SecurityInformation; // [rsp+C8h] [rbp+67h] BYREF

  SecurityInformation = a3;
  v25 = a1;
  v21[0] = off_180284FD0;
  v21[1] = &v25;
  sub_180015B84((__int64)v22, (__int64)v21, 0LL, 1);
  hKey = 0LL;
  v9 = sub_1800AC014(
         a2,
         L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
         0xF003Fu,
         v8,
         v18,
         &hKey);
  if ( v9 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      321,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      v9,
      "Key %ws",
      L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings");
LABEL_10:
    sub_180085744(&hKey);
    sub_1801657C8((__int64)v21);
    return (unsigned int)v9;
  }
  pSecurityDescriptor = 0LL;
  v10 = sub_1800AB920(v25, a4, 0LL, 0LL, 0, &SecurityInformation, &pSecurityDescriptor, a6);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = v10;
    v12 = 338;
LABEL_9:
    sub_180015C60(
      (int)retaddr,
      v12,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      v11);
    RegDeleteTreeW(
      (HKEY)*a2,
      L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings");
    sub_180013598(
      (int)retaddr,
      347,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      v9);
    AppXFreeMemory_0(pSecurityDescriptor);
    goto LABEL_10;
  }
  v13 = RegSetKeySecurity(hKey, SecurityInformation, pSecurityDescriptor);
  v9 = v13;
  if ( v13 > 0 )
    v9 = (unsigned __int16)v13 | 0x80070000;
  if ( v9 < 0 )
  {
    v11 = v9;
    v12 = 341;
    goto LABEL_9;
  }
  v15 = hKey;
  v16 = a5;
  hKey = 0LL;
  v17 = *a5;
  if ( *a5 != v15 )
  {
    if ( (unsigned __int64)v17 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v17);
    *v16 = v15;
  }
  AppXFreeMemory_0(pSecurityDescriptor);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( v23 )
    sub_180015BBC((__int64)v22);
  return 0LL;
}
