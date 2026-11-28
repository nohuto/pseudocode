/*
 * XREFs of sub_1800196E0 @ 0x1800196E0
 * Callers:
 *     QueryStateContainerItemInfo @ 0x180018D60 (QueryStateContainerItemInfo.c)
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
 *     sub_180152A14 @ 0x180152A14 (sub_180152A14.c)
 *     sub_1801537B8 @ 0x1801537B8 (sub_1801537B8.c)
 *     sub_180155868 @ 0x180155868 (sub_180155868.c)
 */

__int64 __fastcall sub_1800196E0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  LPCWSTR v7; // rbx
  LPCWSTR v8; // rdi
  HKEY v9; // rcx
  LSTATUS ValueW; // eax
  signed int v11; // esi
  char *pvData; // rbx
  LPCWSTR v13; // rsi
  LPCWSTR v14; // rdi
  LSTATUS v15; // eax
  signed int v16; // r14d
  int v17; // eax
  int v19; // eax
  void *v20; // rdi
  int v21; // edx
  int v22; // eax
  LPDWORD pcbData; // [rsp+30h] [rbp-40h]
  LPDWORD pcbDataa; // [rsp+30h] [rbp-40h]
  LPDWORD pcbDatab; // [rsp+30h] [rbp-40h]
  LPCWSTR v26; // [rsp+48h] [rbp-28h]
  __int64 v27; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR lpValue[2]; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+38h]
  DWORD v31; // [rsp+B0h] [rbp+40h] BYREF
  DWORD pdwType; // [rsp+C0h] [rbp+50h] BYREF
  PVOID P; // [rsp+C8h] [rbp+58h] BYREF

  lpSubKey = 0LL;
  lpValue[0] = 0LL;
  LODWORD(v27) = 0;
  pdwType = 0;
  v31 = 0;
  LODWORD(P) = 0;
  sub_1800199A0(lpValue, 0LL);
  sub_1800199A0(&lpSubKey, 0LL);
  v6 = sub_180019D10(
         a2,
         *(_DWORD *)(a1 + 8),
         (unsigned int)&lpSubKey,
         (unsigned int)&v27,
         (__int64)&P,
         (__int64)lpValue,
         (__int64)&pdwType);
  if ( v6 < 0 )
  {
    LODWORD(pcbData) = *(_DWORD *)(a1 + 8);
    sub_180015A00(
      (int)retaddr,
      650,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      v6,
      "ValidateSettingPathAndSplitInContainerPathAndValueName %ws depth %u",
      a2,
      pcbData);
LABEL_23:
    sub_1801537B8(lpValue);
    sub_1801537B8(&lpSubKey);
    return (unsigned int)v6;
  }
  v7 = lpValue[0];
  v8 = lpSubKey;
  v9 = *(HKEY *)a1;
  pdwType = 0;
  ValueW = RegGetValueW(v9, lpSubKey, lpValue[0], 0xFFFFu, &pdwType, 0LL, &v31);
  v11 = ValueW;
  if ( ValueW > 0 )
    v11 = (unsigned __int16)ValueW | 0x80070000;
  if ( v11 < 0 )
  {
    if ( (unsigned int)(v11 + 2147024894) > 1 && v11 != -2147020584 )
      sub_180152A14((unsigned int)v11);
    v19 = sub_180018C58(v11, 0x80073DC2);
    if ( v19 >= 0 )
      v6 = 0;
    else
      v6 = v19;
    goto LABEL_23;
  }
  if ( v31 < 8 )
  {
    v26 = v7;
    v6 = -2147024883;
    LODWORD(pcbDataa) = *(_DWORD *)(a1 + 8);
    sub_180015A00(
      (int)retaddr,
      662,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      -2147024883,
      "Name %ws depth %u size %u keyName %ws value %ws",
      a2,
      pcbDataa,
      v31,
      v8,
      v26,
      v27);
    goto LABEL_23;
  }
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v31);
  pvData = (char *)P;
  if ( !P )
  {
    v21 = 666;
LABEL_40:
    v6 = -2147024882;
    LODWORD(pcbDataa) = *(_DWORD *)(a1 + 8);
    sub_180015A00(
      (int)retaddr,
      v21,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      -2147024882,
      "RtlAllocateHeap %ws depth %u size %u keyName %ws value %ws",
      a2,
      pcbDataa,
      v31,
      lpSubKey,
      lpValue[0],
      v27);
    goto LABEL_41;
  }
  while ( 1 )
  {
    v13 = lpValue[0];
    v14 = lpSubKey;
    v15 = RegGetValueW(*(HKEY *)a1, lpSubKey, lpValue[0], 0xFFFFu, &pdwType, pvData, &v31);
    v16 = v15;
    if ( v15 > 0 )
      v16 = (unsigned __int16)v15 | 0x80070000;
    if ( v16 != -2147024662 )
      break;
    v20 = pvData;
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v31);
    pvData = (char *)P;
    if ( v20 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
      pvData = (char *)P;
    }
    if ( !pvData )
    {
      v21 = 675;
      goto LABEL_40;
    }
  }
  if ( v16 < 0 && (unsigned int)(v16 + 2147024894) > 1 && v16 != -2147020584 )
    sub_180152A14((unsigned int)v16);
  LODWORD(pcbDataa) = *(_DWORD *)(a1 + 8);
  sub_180019B30(
    (_DWORD)retaddr,
    681,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    v16,
    "RegGetValueW %ws depth %u keyName %ws value %ws",
    a2,
    pcbDataa,
    v14,
    v13);
  if ( v16 < 0 )
  {
    sub_180015C60((int)retaddr, 682, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp", v16);
    v22 = sub_180018C58(v16, 0x80073DC2);
    v6 = v22;
    if ( v22 < 0 )
      sub_180013598(
        (int)retaddr,
        682,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        v22);
    goto LABEL_41;
  }
  v17 = sub_18001A9E0(pdwType);
  if ( v17 == 39 )
  {
    v6 = -2147023092;
    LODWORD(pcbDatab) = *(_DWORD *)(a1 + 8);
    sub_180015A00(
      (int)retaddr,
      687,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      -2147023092,
      "StateRegTypeToStateType %ws depth %u keyName %ws value %ws type %u",
      a2,
      pcbDatab,
      v14,
      v13,
      39,
      v27);
LABEL_41:
    sub_180155868(&P);
    goto LABEL_23;
  }
  *(_DWORD *)(a3 + 4) = v17;
  *(_DWORD *)a3 = 3 - (v17 != 13);
  *(_QWORD *)(a3 + 8) = *(_QWORD *)&pvData[v31 - 8];
  if ( pvData )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v14 = lpSubKey;
    v13 = lpValue[0];
  }
  if ( v13 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValue[0]);
    v14 = lpSubKey;
  }
  if ( v14 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSubKey);
  return 0LL;
}
