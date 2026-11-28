/*
 * XREFs of sub_18000DBA8 @ 0x18000DBA8
 * Callers:
 *     sub_18000ABB4 @ 0x18000ABB4 (sub_18000ABB4.c)
 * Callees:
 *     sub_18000AE4C @ 0x18000AE4C (sub_18000AE4C.c)
 *     sub_18000AF08 @ 0x18000AF08 (sub_18000AF08.c)
 *     sub_18000AF88 @ 0x18000AF88 (sub_18000AF88.c)
 *     sub_18000AFD0 @ 0x18000AFD0 (sub_18000AFD0.c)
 *     RegSetKeySecurity @ 0x18000B9D0 (RegSetKeySecurity.c)
 *     sub_18000C0BC @ 0x18000C0BC (sub_18000C0BC.c)
 *     sub_18000D928 @ 0x18000D928 (sub_18000D928.c)
 *     sub_18000DB80 @ 0x18000DB80 (sub_18000DB80.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_1800129F0 @ 0x1800129F0 (sub_1800129F0.c)
 *     sub_180012C00 @ 0x180012C00 (sub_180012C00.c)
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180019B30 @ 0x180019B30 (sub_180019B30.c)
 *     sub_18001B024 @ 0x18001B024 (sub_18001B024.c)
 *     sub_18001B8A4 @ 0x18001B8A4 (sub_18001B8A4.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     sub_1800AB920 @ 0x1800AB920 (sub_1800AB920.c)
 *     sub_1800AC014 @ 0x1800AC014 (sub_1800AC014.c)
 *     sub_1800B6CD4 @ 0x1800B6CD4 (sub_1800B6CD4.c)
 *     sub_180165798 @ 0x180165798 (sub_180165798.c)
 *     sub_1801657E8 @ 0x1801657E8 (sub_1801657E8.c)
 *     sub_1801659E8 @ 0x1801659E8 (sub_1801659E8.c)
 *     sub_180166070 @ 0x180166070 (sub_180166070.c)
 */

__int64 __fastcall sub_18000DBA8(__int64 a1)
{
  signed int v2; // eax
  int v3; // edi
  int v4; // eax
  __int64 *v5; // r12
  int v6; // eax
  PVOID v7; // rbx
  __int64 v8; // r9
  __int64 v9; // rcx
  int v10; // eax
  PSID *v11; // rcx
  int v12; // eax
  PVOID v13; // rdi
  int v14; // eax
  int v15; // edi
  char v16; // dl
  int v17; // eax
  int v18; // r9d
  HKEY v19; // rdi
  __int64 v20; // rcx
  PSID *v21; // rax
  int v22; // esi
  LSTATUS v23; // eax
  int v24; // eax
  int v25; // r9d
  int v26; // eax
  PSECURITY_DESCRIPTOR v27; // r13
  ULONG LastError; // esi
  PSID *v29; // rax
  __int64 v30; // rcx
  int v31; // eax
  LSTATUS v32; // eax
  LSTATUS v34; // eax
  PVOID v35; // rcx
  __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rcx
  int v42; // eax
  LSTATUS v43; // eax
  int v44; // [rsp+20h] [rbp-69h]
  int v45; // [rsp+20h] [rbp-69h]
  __int64 v46; // [rsp+38h] [rbp-51h]
  HKEY hKey; // [rsp+40h] [rbp-49h] BYREF
  HKEY v48; // [rsp+48h] [rbp-41h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+50h] [rbp-39h] BYREF
  PVOID v50; // [rsp+58h] [rbp-31h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-29h] BYREF
  int v52; // [rsp+70h] [rbp-19h]
  HANDLE hObject; // [rsp+78h] [rbp-11h] BYREF
  _QWORD v54[2]; // [rsp+80h] [rbp-9h] BYREF
  char v55; // [rsp+90h] [rbp+7h]
  PVOID v56[2]; // [rsp+98h] [rbp+Fh] BYREF
  int v57; // [rsp+A8h] [rbp+1Fh]
  void *retaddr; // [rsp+E8h] [rbp+5Fh]
  int v59; // [rsp+F8h] [rbp+6Fh] BYREF
  SECURITY_INFORMATION SecurityInformation; // [rsp+100h] [rbp+77h] BYREF
  HKEY v61; // [rsp+108h] [rbp+7Fh] BYREF

  hObject = 0LL;
  v2 = sub_18000AF88(&hObject);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_180013598(
      retaddr,
      577LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v2);
    goto LABEL_50;
  }
  v50 = 0LL;
  v4 = sub_18000AFD0(hObject, &v59);
  v3 = v4;
  if ( v4 < 0 )
  {
    sub_180013598(
      retaddr,
      581LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v4);
    v35 = 0LL;
    goto LABEL_49;
  }
  v5 = (__int64 *)(a1 + 24);
  if ( v59 )
  {
    v6 = sub_1801659E8(*v5 + 8, hObject, &v50);
    v3 = v6;
    if ( v6 < 0 )
    {
      v36 = 585LL;
LABEL_56:
      sub_180013598(
        retaddr,
        v36,
        "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (unsigned int)v6);
      v35 = v50;
      goto LABEL_49;
    }
    if ( v59 )
      goto LABEL_58;
  }
  v6 = sub_18000AE4C(*v5 + 8, hObject, &v59, &v50);
  v3 = v6;
  if ( v6 < 0 )
  {
    v36 = 590LL;
    goto LABEL_56;
  }
  if ( !v59 )
  {
    v7 = v50;
    goto LABEL_7;
  }
LABEL_58:
  v7 = v50;
  v37 = sub_180166070(*v5 + 8, **(_QWORD **)a1, v50, &v61);
  v3 = v37;
  if ( v37 < 0 )
  {
    v38 = (unsigned int)v37;
    v39 = 598LL;
LABEL_60:
    sub_180013598(retaddr, v39, "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp", v38);
    goto LABEL_48;
  }
  if ( !(_DWORD)v61 )
  {
    v3 = -2147024809;
    v39 = 599LL;
    v38 = 2147942487LL;
    goto LABEL_60;
  }
LABEL_7:
  v8 = *(_QWORD *)(a1 + 32);
  v9 = *v5 + 8;
  v48 = 0LL;
  v10 = sub_1800129F0(v9, v7, &v48, v8);
  v3 = v10;
  if ( v10 < 0 )
  {
    sub_180013598(
      retaddr,
      603LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v10);
    goto LABEL_47;
  }
  v11 = *(PSID **)a1;
  v52 = 0;
  *(_OWORD *)P = 0LL;
  v12 = sub_18001B8A4(*v11);
  v3 = v12;
  if ( v12 < 0 )
  {
    sub_180013598(
      retaddr,
      606LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v12);
    goto LABEL_46;
  }
  v13 = P[1];
  v14 = sub_18000C0BC(*(char **)(a1 + 32), 260LL, "SidKeyPath %ws", P[1]);
  sub_180019B30(
    (_DWORD)retaddr,
    610,
    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    v14,
    "StringCchPrintf %ws",
    v13);
  hKey = 0LL;
  v15 = sub_18000AF08(&v48, (const WCHAR *)P[1], 131103LL, &hKey);
  if ( (int)(v15 + 0x80000000) < 0 || (v16 = 1, v15 == -2147024894) )
    v16 = 0;
  sub_18000DB80(
    (int)retaddr,
    618,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    v15,
    v16,
    (__int64)"OpenSubKey %ws",
    P[1]);
  if ( v15 >= 0 )
  {
    v34 = sub_18000D928(&hKey, L"DisplayName", **(_QWORD **)(a1 + 16));
    v3 = v34;
    if ( v34 < 0 )
      sub_180013598(
        retaddr,
        622LL,
        "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (unsigned int)v34);
    else
      v3 = sub_180012D84(
             retaddr,
             624LL,
             "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
             183LL);
    goto LABEL_45;
  }
  v61 = 0LL;
  v17 = sub_18001B024(&v61);
  v3 = v17;
  if ( v17 < 0 )
  {
    sub_180013598(
      retaddr,
      628LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v17);
LABEL_68:
    AppXFreeMemory_0(v61);
LABEL_45:
    sub_180085744(&hKey);
LABEL_46:
    sub_180088AD4(P);
LABEL_47:
    sub_180085744(&v48);
LABEL_48:
    v35 = v7;
LABEL_49:
    AppXFreeMemory_0(v35);
LABEL_50:
    sub_1800B6CD4(&hObject);
    return (unsigned int)v3;
  }
  v3 = sub_1800AC014((unsigned int)&v48, P[1], 983103, v18, v44, (__int64)&hKey);
  if ( v3 < 0 )
  {
    sub_180015A00(
      retaddr,
      630LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v3,
      "Sid %ws",
      P[1]);
    goto LABEL_68;
  }
  v19 = v61;
  v20 = *v5 + 8;
  v46 = *(_QWORD *)(a1 + 32);
  v54[0] = &v48;
  v54[1] = P;
  v21 = *(PSID **)a1;
  v55 = 1;
  pSecurityDescriptor = 0LL;
  v22 = sub_1800AB920(v20, v61, v7, *v21, 131097, &SecurityInformation, &pSecurityDescriptor, v46);
  if ( v22 < 0 )
  {
    v40 = 647LL;
LABEL_71:
    sub_180013598(
      retaddr,
      v40,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v22);
LABEL_84:
    sub_1801657E8(&pSecurityDescriptor);
    sub_180165798(v54);
    AppXFreeMemory_0(v19);
    sub_180085744(&hKey);
    sub_180088AD4(P);
    sub_180085744(&v48);
    AppXFreeMemory_0(v7);
    v3 = v22;
    goto LABEL_50;
  }
  v23 = RegSetKeySecurity(hKey, SecurityInformation, pSecurityDescriptor);
  v22 = v23;
  if ( v23 > 0 )
    v22 = (unsigned __int16)v23 | 0x80070000;
  if ( v22 < 0 )
  {
    v40 = 649LL;
    goto LABEL_71;
  }
  v22 = sub_18000D928(&hKey, L"DisplayName", **(_QWORD **)(a1 + 16));
  if ( v22 < 0 )
  {
    v40 = 651LL;
    goto LABEL_71;
  }
  v22 = sub_18000D928(&hKey, L"Moniker", **(_QWORD **)(a1 + 8));
  if ( v22 < 0 )
  {
    v40 = 653LL;
    goto LABEL_71;
  }
  if ( v59 )
  {
    v41 = *v5;
    v57 = 0;
    *(_OWORD *)v56 = 0LL;
    v42 = sub_180012C00((int)v41 + 8, (_DWORD)v7, (unsigned int)L"Moniker", 127, (__int64)v56);
    v22 = v42;
    if ( v42 >= 0 )
    {
      v43 = sub_18000D928(&hKey, L"ParentMoniker", (__int64)v56);
      v22 = v43;
      if ( v43 >= 0 )
      {
        if ( v56[1] )
          AppXFreeMemory_0(v56[1]);
        goto LABEL_30;
      }
      sub_180013598(
        retaddr,
        691LL,
        "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (unsigned int)v43);
      if ( v56[1] )
        AppXFreeMemory_0(v56[1]);
    }
    else
    {
      sub_180013598(
        retaddr,
        689LL,
        "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (unsigned int)v42);
      sub_180088AD4(v56);
    }
    goto LABEL_84;
  }
  v24 = sub_18000C0BC(*(char **)(a1 + 32), 260LL, "CreateRACRegKey %ws", L"Children");
  sub_180019B30(
    (_DWORD)retaddr,
    659,
    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    v24,
    "StringCchPrintf %ws");
  v61 = 0LL;
  v26 = sub_1800AC014((unsigned int)&hKey, (unsigned int)L"Children", 983103, v25, v45, (__int64)&v61);
  v22 = v26;
  if ( v26 < 0 )
  {
    sub_180015A00(
      retaddr,
      667LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v26,
      "Key %ws",
      L"Children");
LABEL_76:
    sub_180085744(&v61);
    goto LABEL_84;
  }
  v27 = pSecurityDescriptor;
  v50 = *(PVOID *)(a1 + 32);
  if ( pSecurityDescriptor )
  {
    LastError = GetLastError();
    AppXFreeMemory_0(v27);
    RtlSetLastWin32Error(LastError);
  }
  v29 = *(PSID **)a1;
  v30 = *v5 + 8;
  pSecurityDescriptor = 0LL;
  v31 = sub_1800AB920(v30, v19, v7, *v29, 983103, &SecurityInformation, &pSecurityDescriptor, v50);
  v22 = v31;
  if ( v31 < 0 )
  {
    sub_180013598(
      retaddr,
      677LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v31);
    goto LABEL_76;
  }
  v32 = RegSetKeySecurity(v61, SecurityInformation, pSecurityDescriptor);
  v22 = v32;
  if ( v32 > 0 )
    v22 = (unsigned __int16)v32 | 0x80070000;
  if ( v22 < 0 )
  {
    sub_180013598(
      retaddr,
      679LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v22);
    if ( (unsigned __int64)v61 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v61);
    goto LABEL_84;
  }
  if ( (unsigned __int64)v61 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v61);
LABEL_30:
  if ( pSecurityDescriptor )
    AppXFreeMemory_0(pSecurityDescriptor);
  AppXFreeMemory_0(v19);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( P[1] )
    AppXFreeMemory_0(P[1]);
  if ( (unsigned __int64)v48 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v48);
  AppXFreeMemory_0(v7);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 0LL;
}
