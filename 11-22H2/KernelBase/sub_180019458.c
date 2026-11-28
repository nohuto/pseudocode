/*
 * XREFs of sub_180019458 @ 0x180019458
 * Callers:
 *     sub_1800193B4 @ 0x1800193B4 (sub_1800193B4.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180018C58 @ 0x180018C58 (sub_180018C58.c)
 *     sub_1800199A0 @ 0x1800199A0 (sub_1800199A0.c)
 *     sub_180019B30 @ 0x180019B30 (sub_180019B30.c)
 *     sub_180019D10 @ 0x180019D10 (sub_180019D10.c)
 *     sub_18001A9E0 @ 0x18001A9E0 (sub_18001A9E0.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_180152A14 @ 0x180152A14 (sub_180152A14.c)
 *     sub_1801537B8 @ 0x1801537B8 (sub_1801537B8.c)
 *     sub_180155868 @ 0x180155868 (sub_180155868.c)
 */

__int64 __fastcall sub_180019458(__int64 a1, __int64 a2, void *a3, void *a4, _DWORD *a5)
{
  int v8; // ebx
  _DWORD *v9; // r14
  HKEY v10; // rcx
  int v11; // edi
  LSTATUS ValueW; // eax
  signed int v13; // ebx
  unsigned int v14; // esi
  int v15; // eax
  SIZE_T v16; // rdx
  PVOID v18; // rbx
  LSTATUS v19; // eax
  signed int v20; // edi
  size_t v21; // r8
  int v22; // eax
  int v23; // eax
  int v24; // r9d
  int v25; // edx
  int v26; // eax
  LPDWORD pcbData; // [rsp+30h] [rbp-30h]
  LPDWORD pcbDataa; // [rsp+30h] [rbp-30h]
  LPDWORD pcbDatab; // [rsp+30h] [rbp-30h]
  int v30; // [rsp+40h] [rbp-20h] BYREF
  int v31; // [rsp+44h] [rbp-1Ch] BYREF
  LPCWSTR lpValue; // [rsp+48h] [rbp-18h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+38h]
  DWORD pdwType; // [rsp+A0h] [rbp+40h] BYREF
  PVOID P; // [rsp+B0h] [rbp+50h] BYREF

  P = a3;
  lpSubKey[0] = 0LL;
  lpValue = 0LL;
  v31 = 0;
  pdwType = 0;
  v30 = 0;
  sub_1800199A0(&lpValue, 0LL);
  sub_1800199A0(lpSubKey, 0LL);
  v8 = sub_180019D10(
         a2,
         *(_DWORD *)(a1 + 8),
         (unsigned int)lpSubKey,
         (unsigned int)&v31,
         (__int64)&v30,
         (__int64)&lpValue,
         (__int64)&pdwType);
  if ( v8 < 0 )
  {
    LODWORD(pcbData) = *(_DWORD *)(a1 + 8);
    sub_180015A00(
      (int)retaddr,
      405,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      v8,
      "ValidateSettingPathAndSplitInContainerPathAndValueName %ws depth %u",
      a2,
      pcbData);
    goto LABEL_12;
  }
  v9 = a5;
  v10 = *(HKEY *)a1;
  v11 = *a5;
  LODWORD(a5) = *a5;
  pdwType = 0;
  ValueW = RegGetValueW(v10, lpSubKey[0], lpValue, 0xFFFFu, &pdwType, a4, (LPDWORD)&a5);
  v13 = ValueW;
  if ( ValueW > 0 )
    v13 = (unsigned __int16)ValueW | 0x80070000;
  if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147024662 )
  {
    *v9 = 0;
    if ( v13 == -2147024894 )
    {
      v22 = sub_180018C58(-2147024894, 0x80073DBF);
      if ( v22 < 0 )
      {
        v8 = v22;
        goto LABEL_12;
      }
      goto LABEL_11;
    }
    sub_180152A14((unsigned int)v13);
    LODWORD(pcbDataa) = *(_DWORD *)(a1 + 8);
    sub_180019B30(
      (_DWORD)retaddr,
      421,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      v13,
      "RegGetValueW %ws depth %u",
      a2,
      pcbDataa);
    sub_180015C60((int)retaddr, 422, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp", v13);
    v23 = sub_180018C58(v13, 0x80073DBF);
    v8 = v23;
    if ( v23 >= 0 )
      goto LABEL_12;
    v24 = v23;
    v25 = 422;
LABEL_32:
    sub_180013598((int)retaddr, v25, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp", v24);
    goto LABEL_12;
  }
  v14 = 8;
  if ( pdwType == 1 )
    v14 = 10;
  if ( (unsigned int)a5 < v14 )
  {
    v8 = -2147024883;
    v25 = 431;
    v24 = -2147024883;
    goto LABEL_32;
  }
  v15 = sub_18001A9E0(pdwType);
  if ( (unsigned int)(v15 - 1) > 0x25 )
  {
    v8 = -2147024883;
    sub_180015A00(
      (int)retaddr,
      437,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      -2147024883,
      "IsValueTypeInRange");
    goto LABEL_12;
  }
  *(_DWORD *)P = v15;
  *v9 = v16 - v14;
  if ( v13 >= 0 )
  {
    if ( a4 || (_DWORD)v16 == v14 )
    {
LABEL_11:
      v8 = 0;
LABEL_12:
      sub_1801537B8(&lpValue);
      sub_1801537B8(lpSubKey);
      return (unsigned int)v8;
    }
LABEL_23:
    v8 = -2147024774;
    goto LABEL_12;
  }
  if ( (int)v16 - v11 > v14 )
    goto LABEL_23;
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
  v18 = P;
  if ( !P )
  {
    v8 = -2147024882;
    sub_180015A00(
      (int)retaddr,
      462,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      -2147024882,
      "RtlAllocateHeap");
LABEL_37:
    sub_180155868(&P);
    goto LABEL_12;
  }
  v19 = RegGetValueW(*(HKEY *)a1, lpSubKey[0], lpValue, 0xFFFFu, &pdwType, P, (LPDWORD)&a5);
  v20 = v19;
  if ( v19 > 0 )
    v20 = (unsigned __int16)v19 | 0x80070000;
  if ( v20 < 0 )
  {
    *v9 = 0;
    if ( v20 == -2147024894 )
    {
      v8 = sub_180018C58(-2147024894, 0x80073DBF);
      if ( v8 >= 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        v8 = 0;
        goto LABEL_12;
      }
    }
    else
    {
      sub_180152A14((unsigned int)v20);
      LODWORD(pcbDatab) = *(_DWORD *)(a1 + 8);
      sub_180019B30(
        (_DWORD)retaddr,
        476,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        v20,
        "RegGetValueW %ws depth %u",
        a2,
        pcbDatab);
      sub_180015C60(
        (int)retaddr,
        477,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        v20);
      v26 = sub_180018C58(v20, 0x80073DBF);
      v8 = v26;
      if ( v26 < 0 )
        sub_180013598(
          (int)retaddr,
          477,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          v26);
    }
    goto LABEL_37;
  }
  v21 = (unsigned int)a5 - v14;
  *v9 = v21;
  memcpy(a4, v18, v21);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( lpValue )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValue);
  if ( lpSubKey[0] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSubKey[0]);
  return 0LL;
}
