/*
 * XREFs of sub_1800B18EC @ 0x1800B18EC
 * Callers:
 *     sub_1800B1790 @ 0x1800B1790 (sub_1800B1790.c)
 * Callees:
 *     sub_18000AE4C @ 0x18000AE4C (sub_18000AE4C.c)
 *     sub_18000AF88 @ 0x18000AF88 (sub_18000AF88.c)
 *     sub_18000AFD0 @ 0x18000AFD0 (sub_18000AFD0.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_1800129F0 @ 0x1800129F0 (sub_1800129F0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001B8A4 @ 0x18001B8A4 (sub_18001B8A4.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegDeleteTreeW @ 0x18005E140 (RegDeleteTreeW.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     sub_1800B6CD4 @ 0x1800B6CD4 (sub_1800B6CD4.c)
 *     sub_1801659E8 @ 0x1801659E8 (sub_1801659E8.c)
 *     sub_180166070 @ 0x180166070 (sub_180166070.c)
 */

__int64 __fastcall sub_1800B18EC(PSID **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD *v4; // rdi
  int v5; // eax
  PVOID v6; // rbx
  char *v7; // r9
  __int64 v8; // rcx
  int v9; // eax
  int v10; // edi
  PSID *v11; // rcx
  int v12; // eax
  WCHAR *v13; // r14
  HKEY v14; // rdi
  LSTATUS v15; // eax
  signed int v16; // esi
  int v18; // edx
  int v19; // edx
  int v20; // eax
  int v21; // r14d
  HANDLE hObject; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+38h] [rbp-18h] BYREF
  int v24; // [rsp+48h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]
  int v26; // [rsp+88h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+90h] [rbp+40h] BYREF
  PVOID P; // [rsp+98h] [rbp+48h] BYREF

  hObject = 0LL;
  v2 = sub_18000AF88(&hObject);
  v3 = v2;
  if ( v2 < 0 )
  {
    v18 = 722;
LABEL_21:
    sub_180013598(
      (int)retaddr,
      v18,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      v2);
LABEL_36:
    sub_1800B6CD4(&hObject);
    return v3;
  }
  v2 = sub_18000AFD0(hObject, &v26);
  v3 = v2;
  if ( v2 < 0 )
  {
    v18 = 725;
    goto LABEL_21;
  }
  P = 0LL;
  v4 = a1 + 1;
  if ( v26 )
  {
    v5 = sub_1801659E8(*v4 + 8LL, hObject, &P);
    v3 = v5;
    if ( v5 < 0 )
    {
      v19 = 730;
LABEL_25:
      sub_180013598(
        (int)retaddr,
        v19,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        v5);
      AppXFreeMemory_0(P);
      goto LABEL_36;
    }
    if ( v26 )
      goto LABEL_27;
  }
  v5 = sub_18000AE4C(*v4 + 8LL, hObject, &v26, &P);
  v3 = v5;
  if ( v5 < 0 )
  {
    v19 = 735;
    goto LABEL_25;
  }
  if ( !v26 )
  {
    v6 = P;
    goto LABEL_7;
  }
LABEL_27:
  v6 = P;
  v20 = sub_180166070(*v4 + 8LL, **a1, P, &hKey);
  v21 = v20;
  if ( v20 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      743,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      v20);
    AppXFreeMemory_0(v6);
    v3 = v21;
    goto LABEL_36;
  }
  if ( !(_DWORD)hKey )
  {
    v10 = -2147024809;
    sub_180013598(
      (int)retaddr,
      745,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      -2147024809);
LABEL_33:
    AppXFreeMemory_0(v6);
    v3 = v10;
    goto LABEL_36;
  }
LABEL_7:
  v7 = (char *)a1[2];
  v8 = *v4 + 8LL;
  hKey = 0LL;
  v9 = sub_1800129F0(v8, v6, &hKey, v7);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      749,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      v9);
LABEL_32:
    sub_180085744(&hKey);
    goto LABEL_33;
  }
  v11 = *a1;
  v24 = 0;
  *(_OWORD *)lpSubKey = 0LL;
  v12 = sub_18001B8A4(*v11, (__int64)lpSubKey);
  v10 = v12;
  if ( v12 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      752,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      v12);
    sub_180088AD4((__int64)lpSubKey);
    goto LABEL_32;
  }
  v13 = (WCHAR *)lpSubKey[1];
  v14 = hKey;
  v15 = RegDeleteTreeW(hKey, lpSubKey[1]);
  v16 = v15;
  if ( v15 > 0 )
    v16 = (unsigned __int16)v15 | 0x80070000;
  if ( v16 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      754,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      v16,
      "Sid %ws",
      v13);
    sub_180088AD4((__int64)lpSubKey);
    sub_180085744(&hKey);
    AppXFreeMemory_0(v6);
    v3 = v16;
    goto LABEL_36;
  }
  if ( v13 )
    AppXFreeMemory_0(v13);
  if ( (unsigned __int64)v14 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v14);
  AppXFreeMemory_0(v6);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 0LL;
}
