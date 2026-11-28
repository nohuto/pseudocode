/*
 * XREFs of sub_180018DC8 @ 0x180018DC8
 * Callers:
 *     OpenStateAtom @ 0x180017DD0 (OpenStateAtom.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180018C58 @ 0x180018C58 (sub_180018C58.c)
 *     sub_1800199A0 @ 0x1800199A0 (sub_1800199A0.c)
 *     sub_180019B30 @ 0x180019B30 (sub_180019B30.c)
 *     sub_180019D10 @ 0x180019D10 (sub_180019D10.c)
 *     sub_18001A504 @ 0x18001A504 (sub_18001A504.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     sub_1801537B8 @ 0x1801537B8 (sub_1801537B8.c)
 *     sub_180155914 @ 0x180155914 (sub_180155914.c)
 */

__int64 __fastcall sub_180018DC8(__int64 a1, __int64 a2, _RTL_SRWLOCK **a3)
{
  int v5; // eax
  LPCWSTR v6; // rbx
  LPCWSTR v7; // rdi
  HKEY v8; // rcx
  int ValueW; // eax
  int v10; // eax
  int v11; // esi
  _RTL_SRWLOCK *Heap; // rax
  _RTL_SRWLOCK *v13; // r15
  PVOID pvData; // rax
  LPCWSTR v15; // rbx
  LPCWSTR v16; // rdi
  DWORD v17; // esi
  int v18; // eax
  int v19; // eax
  int v20; // esi
  DWORD v21; // esi
  DWORD v22; // eax
  int v23; // eax
  unsigned int v25; // ebx
  int v26; // eax
  const char *v27; // rax
  int v28; // edx
  int v29; // eax
  LPDWORD pcbData; // [rsp+30h] [rbp-40h]
  LPCWSTR v31; // [rsp+38h] [rbp-38h]
  LPCWSTR v32; // [rsp+38h] [rbp-38h]
  __int64 v33; // [rsp+40h] [rbp-30h]
  DWORD pdwType; // [rsp+50h] [rbp-20h] BYREF
  _RTL_SRWLOCK *v35; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR lpValue; // [rsp+60h] [rbp-10h] BYREF
  LPCWSTR lpSubKey; // [rsp+68h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+38h]
  DWORD v40; // [rsp+C8h] [rbp+58h] BYREF

  if ( !a3 )
  {
    v25 = -2147024809;
    sub_180013598(
      (int)retaddr,
      47,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      -2147024809);
    return v25;
  }
  lpValue = 0LL;
  lpSubKey = 0LL;
  LODWORD(v35) = 0;
  v40 = 0;
  pdwType = 0;
  sub_1800199A0(&lpValue, 0LL);
  sub_1800199A0(&lpSubKey, 0LL);
  v5 = sub_180019D10(
         a2,
         *(_DWORD *)(a1 + 8),
         (unsigned int)&lpSubKey,
         (unsigned int)&v35,
         (__int64)&pdwType,
         (__int64)&lpValue,
         (__int64)&v40);
  if ( v5 )
  {
    LODWORD(pcbData) = *(_DWORD *)(a1 + 8);
    v25 = sub_180015AB8(
            (int)retaddr,
            63,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            v5,
            "ValidateSettingPathAndSplitInContainerPathAndValueName %ws %u",
            a2,
            pcbData);
LABEL_30:
    sub_1801537B8(&lpSubKey);
    sub_1801537B8(&lpValue);
    return v25;
  }
  v6 = lpValue;
  v7 = lpSubKey;
  v8 = *(HKEY *)a1;
  pdwType = 0;
  v40 = 0;
  ValueW = RegGetValueW(v8, lpSubKey, lpValue, 0xFFFFu, &pdwType, 0LL, &v40);
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  v10 = sub_180019B30(
          (_DWORD)retaddr,
          70,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          ValueW,
          "RegGetValueW %ws key %ws name %ws",
          a2,
          v7,
          v6);
  v11 = v10;
  if ( v10 < 0 )
  {
    sub_180015C60((int)retaddr, 71, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp", v10);
    v26 = sub_180018C58(v11, 0x80073DC3);
    v25 = v26;
    if ( v26 < 0 )
      sub_180013598((int)retaddr, 71, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp", v26);
    goto LABEL_30;
  }
  if ( pdwType - 100000001 > 0x24 )
  {
    v31 = v6;
    v25 = -2147024883;
    sub_180015A00(
      (int)retaddr,
      75,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      -2147024883,
      "IsRegValueTypeInRange %ws %ws %ws %u",
      a2,
      v7,
      v31,
      pdwType);
    goto LABEL_30;
  }
  if ( pdwType != 100000013 )
  {
    v32 = v6;
    v25 = -2147023267;
    sub_180015A00(
      (int)retaddr,
      79,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      -2147023267,
      "Path %ws key %ws name %ws type %u",
      a2,
      v7,
      v32,
      pdwType);
    goto LABEL_30;
  }
  Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  v13 = Heap;
  if ( !Heap )
  {
    v35 = 0LL;
    v27 = "new %ws";
    v28 = 82;
    goto LABEL_28;
  }
  Heap->Ptr = 0LL;
  LODWORD(Heap[1].Ptr) = 0;
  Heap[2].Ptr = 0LL;
  RtlInitializeSRWLock(Heap + 3);
  v35 = v13;
  pvData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v40);
  v13[2].Ptr = pvData;
  if ( !pvData )
  {
    v27 = "RtlAllocateHeap %ws";
    v28 = 85;
LABEL_28:
    v25 = -2147024882;
    sub_180015A00(
      (int)retaddr,
      v28,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      -2147024882,
      v27,
      a2);
LABEL_29:
    sub_180155914(&v35);
    goto LABEL_30;
  }
  v15 = lpValue;
  v16 = lpSubKey;
  v17 = v40;
  v18 = RegGetValueW(*(HKEY *)a1, lpSubKey, lpValue, 0xFFFFu, &pdwType, pvData, &v40);
  if ( v18 > 0 )
    v18 = (unsigned __int16)v18 | 0x80070000;
  v19 = sub_180019B30(
          (_DWORD)retaddr,
          89,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          v18,
          "RegGetValueW %ws %ws %ws %u",
          a2,
          v16,
          v15,
          v17);
  v20 = v19;
  if ( v19 < 0 )
  {
    sub_180015C60((int)retaddr, 90, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp", v19);
    v29 = sub_180018C58(v20, 0x80073DC3);
    v25 = v29;
    if ( v29 < 0 )
      sub_180013598((int)retaddr, 90, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp", v29);
    goto LABEL_29;
  }
  v21 = v40;
  v22 = v40 - 8;
  HIDWORD(v13->Ptr) = v40 - 8;
  LODWORD(v13->Ptr) = v22;
  LODWORD(v13[1].Ptr) = v21;
  v23 = sub_18001A504(v13);
  LODWORD(v33) = v21;
  sub_180019B30(
    (_DWORD)retaddr,
    99,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    v23,
    "ValidateSettingNodes %ws key %ws name %ws size %u",
    a2,
    v16,
    v15,
    v33);
  *a3 = v13;
  if ( v16 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSubKey);
    v15 = lpValue;
  }
  if ( v15 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValue);
  return 0LL;
}
