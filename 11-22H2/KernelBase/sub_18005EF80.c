/*
 * XREFs of sub_18005EF80 @ 0x18005EF80
 * Callers:
 *     DeleteStateContainerValue @ 0x18005EEA0 (DeleteStateContainerValue.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180018C58 @ 0x180018C58 (sub_180018C58.c)
 *     sub_1800199A0 @ 0x1800199A0 (sub_1800199A0.c)
 *     sub_180019B30 @ 0x180019B30 (sub_180019B30.c)
 *     sub_180019D10 @ 0x180019D10 (sub_180019D10.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegDeleteValueW @ 0x18005F130 (RegDeleteValueW.c)
 *     sub_180152AF4 @ 0x180152AF4 (sub_180152AF4.c)
 *     sub_1801537B8 @ 0x1801537B8 (sub_1801537B8.c)
 */

__int64 __fastcall sub_18005EF80(__int64 a1, _WORD *a2)
{
  int v4; // ebx
  HKEY v5; // rdi
  PVOID v6; // rbx
  LSTATUS v7; // eax
  signed int v8; // edi
  LPCWSTR v9; // rdi
  LSTATUS v10; // eax
  signed int v11; // esi
  int v13; // eax
  int v14; // edx
  __int64 v15; // [rsp+30h] [rbp-30h]
  __int64 v16; // [rsp+30h] [rbp-30h]
  HKEY hKey; // [rsp+40h] [rbp-20h] BYREF
  PVOID P; // [rsp+48h] [rbp-18h] BYREF
  LPCWSTR lpValueName[2]; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+38h]
  int v21; // [rsp+A0h] [rbp+40h] BYREF
  int v22; // [rsp+B0h] [rbp+50h] BYREF
  int v23; // [rsp+B8h] [rbp+58h] BYREF

  P = 0LL;
  lpValueName[0] = 0LL;
  v23 = 0;
  v21 = 0;
  v22 = 0;
  sub_1800199A0((void **)lpValueName, 0LL);
  sub_1800199A0(&P, 0LL);
  v4 = sub_180019D10(a2, *(_DWORD *)(a1 + 8), &P, &v23, &v22, lpValueName, &v21);
  if ( v4 < 0 )
  {
    LODWORD(v15) = *(_DWORD *)(a1 + 8);
    sub_180015A00(
      (int)retaddr,
      611,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      v4,
      "ValidateSettingPathAndSplitInContainerPathAndValueName %ws depth %u",
      a2,
      v15);
LABEL_29:
    sub_1801537B8(lpValueName);
    sub_1801537B8(&P);
    return (unsigned int)v4;
  }
  v5 = *(HKEY *)a1;
  hKey = 0LL;
  sub_18001AA0C(&hKey, 0LL);
  v6 = P;
  v7 = RegOpenKeyExInternalW(v5, (PCWSTR)P, 0, 2u, &hKey, 0LL);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  LODWORD(v15) = *(_DWORD *)(a1 + 8);
  sub_180019B30(
    (int)retaddr,
    617,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    v8,
    "RegOpenKeyExW %ws depth %u",
    a2,
    v15);
  if ( v8 < 0 )
  {
    if ( (unsigned int)(v8 + 2147024894) > 1 && v8 != -2147020584 )
      sub_180152AF4((unsigned int)v8);
    sub_180015C60((int)retaddr, 619, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp", v8);
    v13 = sub_180018C58(v8, 0x80073DBC);
    v4 = v13;
    if ( v13 >= 0 )
      goto LABEL_27;
    v14 = 619;
    goto LABEL_26;
  }
  v9 = lpValueName[0];
  v10 = RegDeleteValueW(hKey, lpValueName[0]);
  v11 = v10;
  if ( v10 > 0 )
    v11 = (unsigned __int16)v10 | 0x80070000;
  LODWORD(v16) = *(_DWORD *)(a1 + 8);
  sub_180019B30(
    (int)retaddr,
    622,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    v11,
    "RegDeleteValueW %ws depth %u",
    a2,
    v16);
  if ( v11 < 0 )
  {
    if ( (unsigned int)(v11 + 2147024894) > 1 && v11 != -2147020584 )
      sub_180152AF4((unsigned int)v11);
    sub_180015C60((int)retaddr, 624, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp", v11);
    v13 = sub_180018C58(v11, 0x80073DC1);
    v4 = v13;
    if ( v13 >= 0 )
      goto LABEL_27;
    v14 = 624;
LABEL_26:
    sub_180013598((int)retaddr, v14, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp", v13);
LABEL_27:
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_29;
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( v9 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValueName[0]);
    v6 = P;
  }
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return 0LL;
}
