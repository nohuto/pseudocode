/*
 * XREFs of sub_180155950 @ 0x180155950
 * Callers:
 *     CommitStateAtom @ 0x180151AF0 (CommitStateAtom.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180018C58 @ 0x180018C58 (sub_180018C58.c)
 *     sub_1800199A0 @ 0x1800199A0 (sub_1800199A0.c)
 *     sub_180019B30 @ 0x180019B30 (sub_180019B30.c)
 *     sub_180019D10 @ 0x180019D10 (sub_180019D10.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180083D60 @ 0x180083D60 (sub_180083D60.c)
 *     sub_1801537B8 @ 0x1801537B8 (sub_1801537B8.c)
 */

__int64 __fastcall sub_180155950(__int64 a1, __int64 a2, _WORD *a3)
{
  _RTL_SRWLOCK *v3; // rsi
  int v7; // ebx
  PVOID Heap; // rax
  _DWORD *v9; // rcx
  int v10; // rax^4
  const WCHAR *v11; // rdi
  int v12; // ebx
  int v13; // eax
  int v14; // eax
  int v15; // ebx
  int v16; // edi
  unsigned int v17; // edx
  int v18; // ecx
  HKEY v19; // rcx
  LPCWSTR v20; // rbx
  int v21; // r12d
  int v22; // eax
  int v23; // eax
  int v24; // r15d
  int v25; // eax
  __int64 v27; // [rsp+30h] [rbp-40h]
  __int64 v28; // [rsp+38h] [rbp-38h]
  __int64 v29; // [rsp+38h] [rbp-38h]
  HKEY hKey; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpValueName; // [rsp+58h] [rbp-18h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+38h]
  int v34; // [rsp+B0h] [rbp+40h] BYREF
  int v35; // [rsp+B8h] [rbp+48h] BYREF
  int v36; // [rsp+C8h] [rbp+58h] BYREF

  v3 = (_RTL_SRWLOCK *)(a1 + 24);
  lpValueName = 0LL;
  P[0] = 0LL;
  v36 = 0;
  v34 = 0;
  v35 = 0;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 + 24));
  sub_1800199A0((void **)&lpValueName, 0LL);
  sub_1800199A0(P, 0LL);
  v7 = sub_180019D10(a3, *(_DWORD *)(a2 + 8), P, &v36, &v35, &lpValueName, &v34);
  if ( v7 < 0 )
  {
    LODWORD(v27) = *(_DWORD *)(a2 + 8);
    sub_180015A00(
      (int)retaddr,
      625,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      v7,
      "ValidateSettingPathAndSplitInContainerPathAndValueName %ws %u",
      a3,
      v27);
LABEL_23:
    RtlReleaseSRWLockShared(v3);
    sub_1801537B8(P);
    sub_1801537B8((PVOID *)&lpValueName);
    return (unsigned int)v7;
  }
  if ( !*(_DWORD *)(a1 + 8) )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8uLL);
    if ( !Heap )
    {
      v7 = -2147024882;
      LODWORD(v27) = *(_DWORD *)(a2 + 8);
      sub_180015A00(
        (int)retaddr,
        632,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        -2147024882,
        "RtlAllocateHeap %ws depth %u",
        a3,
        v27);
      sub_180083D60(0LL);
      goto LABEL_23;
    }
    *(_QWORD *)(a1 + 16) = Heap;
    *(_DWORD *)(a1 + 8) = 8;
    sub_180083D60(0LL);
  }
  v9 = (_DWORD *)(*(_QWORD *)(a1 + 16) + *(unsigned int *)(a1 + 4));
  v10 = MEMORY[0x7FFE0018];
  *v9 = MEMORY[0x7FFE0014];
  v9[1] = v10;
  hKey = 0LL;
  v11 = (const WCHAR *)P[0];
  if ( P[0] && *(_WORD *)P[0] )
  {
    v12 = *(_DWORD *)(a2 + 8);
    sub_18001AA0C(&hKey, 0LL);
    v13 = RegCreateKeyExInternalW(*(_QWORD *)a2, v11, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL, 0LL);
    if ( v13 > 0 )
      v13 = (unsigned __int16)v13 | 0x80070000;
    LODWORD(v29) = v12;
    v14 = sub_180019B30(
            (int)retaddr,
            652,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            v13,
            "RegCreateKeyExW %ws %ws %u",
            a3,
            v11,
            v29);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 653;
      sub_180015C60((int)retaddr, 653, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp", v14);
      v17 = -2147009091;
      v18 = v15;
LABEL_19:
      v25 = sub_180018C58(v18, v17);
      v7 = v25;
      if ( v25 < 0 )
        sub_180013598((int)retaddr, v16, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp", v25);
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_23;
    }
    v19 = hKey;
  }
  else
  {
    v19 = *(HKEY *)a2;
  }
  v20 = lpValueName;
  v21 = *(_DWORD *)(a2 + 8);
  v22 = RegSetValueExW(v19, lpValueName, 0, 0x5F5E10Du, *(const BYTE **)(a1 + 16), *(_DWORD *)(a1 + 4) + 8);
  if ( v22 > 0 )
    v22 = (unsigned __int16)v22 | 0x80070000;
  LODWORD(v28) = v21;
  v23 = sub_180019B30(
          (int)retaddr,
          665,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          v22,
          "RegSetValueExW %ws %ws %u",
          a3,
          v20,
          v28);
  v24 = v23;
  if ( v23 < 0 )
  {
    v16 = 666;
    sub_180015C60((int)retaddr, 666, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp", v23);
    v17 = -2147009084;
    v18 = v24;
    goto LABEL_19;
  }
  if ( hKey )
    RegCloseKey(hKey);
  RtlReleaseSRWLockShared(v3);
  if ( v11 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
    v20 = lpValueName;
  }
  if ( v20 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValueName);
  return 0LL;
}
