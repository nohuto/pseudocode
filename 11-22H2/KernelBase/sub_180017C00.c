/*
 * XREFs of sub_180017C00 @ 0x180017C00
 * Callers:
 *     sub_1800173FC @ 0x1800173FC (sub_1800173FC.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180018C58 @ 0x180018C58 (sub_180018C58.c)
 *     sub_1800199A0 @ 0x1800199A0 (sub_1800199A0.c)
 *     sub_180019B30 @ 0x180019B30 (sub_180019B30.c)
 *     sub_180019D10 @ 0x180019D10 (sub_180019D10.c)
 *     sub_18001A700 @ 0x18001A700 (sub_18001A700.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_180152AF4 @ 0x180152AF4 (sub_180152AF4.c)
 *     sub_1801537B8 @ 0x1801537B8 (sub_1801537B8.c)
 *     sub_180155868 @ 0x180155868 (sub_180155868.c)
 */

__int64 __fastcall sub_180017C00(_QWORD *a1, __int64 a2, unsigned int a3, void *a4, size_t Size, _QWORD *a6)
{
  size_t v6; // r14
  __int64 v8; // rsi
  int v10; // ebx
  PVOID Heap; // rax
  const BYTE *lpData; // rbx
  PVOID v13; // rdi
  HKEY v14; // rcx
  LSTATUS v15; // eax
  unsigned int v16; // ebx
  int v18; // eax
  unsigned int v19; // edi
  int v20; // eax
  int v21; // edx
  __int64 v22; // [rsp+30h] [rbp-40h]
  __int64 v23; // [rsp+38h] [rbp-38h]
  __int64 v24; // [rsp+40h] [rbp-30h]
  __int64 v25; // [rsp+48h] [rbp-28h]
  int v26; // [rsp+50h] [rbp-20h] BYREF
  int v27; // [rsp+54h] [rbp-1Ch] BYREF
  HKEY hKey; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR lpValueName; // [rsp+60h] [rbp-10h] BYREF
  PVOID v30; // [rsp+68h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+38h]
  PVOID P; // [rsp+B0h] [rbp+40h] BYREF
  DWORD dwType; // [rsp+C0h] [rbp+50h]
  void *Src; // [rsp+C8h] [rbp+58h]

  Src = a4;
  v6 = (unsigned int)Size;
  v8 = (int)a3;
  sub_18001A700(a3, (unsigned int)Size);
  if ( (unsigned int)(v8 - 1) > 0x25 )
    dwType = 100000000;
  else
    dwType = dword_1802CBA64[2 * v8];
  v30 = 0LL;
  lpValueName = 0LL;
  v27 = 0;
  LODWORD(P) = 0;
  v26 = 0;
  sub_1800199A0(&lpValueName, 0LL);
  sub_1800199A0(&v30, 0LL);
  v10 = sub_180019D10(
          a2,
          *((_DWORD *)a1 + 2),
          (unsigned int)&v30,
          (unsigned int)&v27,
          (__int64)&v26,
          (__int64)&lpValueName,
          (__int64)&P);
  if ( v10 < 0 )
  {
    LODWORD(v22) = v8;
    sub_180015A00(
      (int)retaddr,
      526,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      v10,
      "ValidateSettingPathAndSplitInContainerPathAndValueName %ws type %u depth %u size %u",
      a2,
      v22,
      *((_DWORD *)a1 + 2),
      v6);
LABEL_40:
    sub_1801537B8(&lpValueName);
    sub_1801537B8(&v30);
    return (unsigned int)v10;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v6 + 8));
  P = Heap;
  lpData = (const BYTE *)Heap;
  if ( !Heap )
  {
    v10 = -2147024882;
    LODWORD(v22) = v8;
    sub_180015A00(
      (int)retaddr,
      532,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      -2147024882,
      "RtlAllocateHeap %ws type %u depth %u size %u bufLen %u",
      a2,
      v22,
      *((_DWORD *)a1 + 2),
      v6,
      v6 + 8);
LABEL_39:
    sub_180155868(&P);
    goto LABEL_40;
  }
  memcpy(Heap, Src, v6);
  if ( a6 )
  {
    *(_QWORD *)&lpData[v6] = *a6;
  }
  else
  {
    *(_QWORD *)&lpData[v6] = MEMORY[0x7FFE0014];
    lpData = (const BYTE *)P;
  }
  hKey = 0LL;
  v13 = v30;
  if ( !v30 || *(_WORD *)v30 == 19456 )
  {
    v14 = (HKEY)*a1;
  }
  else
  {
    sub_18001AA0C(&hKey, 0LL);
    v18 = RegCreateKeyExInternalW(*a1, v13, 0LL, 0LL, 0, 2, 0LL, &hKey, 0LL, 0LL);
    v19 = v18;
    if ( v18 > 0 )
      v19 = (unsigned __int16)v18 | 0x80070000;
    if ( (v19 & 0x80000000) != 0 )
    {
      if ( v19 != -2147024735 )
      {
        sub_180152AF4(v19);
        LODWORD(v25) = v6 + 8;
        LODWORD(v24) = v6;
        LODWORD(v23) = *((_DWORD *)a1 + 2);
        LODWORD(v22) = v8;
        sub_180019B30(
          (_DWORD)retaddr,
          561,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          v19,
          "RegCreateKeyExW %ws type %u depth %u size %u bufLen %u",
          a2,
          v22,
          v23,
          v24,
          v25);
      }
      sub_180015C60(
        (int)retaddr,
        564,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        v19);
      v20 = sub_180018C58(v19, 2147958205LL);
      v10 = v20;
      if ( v20 >= 0 )
        goto LABEL_37;
      v21 = 564;
LABEL_36:
      sub_180013598(
        (int)retaddr,
        v21,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        v20);
LABEL_37:
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_39;
    }
    v14 = hKey;
  }
  v15 = RegSetValueExW(v14, lpValueName, 0, dwType, lpData, v6 + 8);
  v16 = v15;
  if ( v15 > 0 )
    v16 = (unsigned __int16)v15 | 0x80070000;
  if ( (v16 & 0x80000000) != 0 )
  {
    if ( v16 != -2147024735 )
    {
      sub_180152AF4(v16);
      LODWORD(v25) = v6 + 8;
      LODWORD(v24) = v6;
      LODWORD(v23) = *((_DWORD *)a1 + 2);
      LODWORD(v22) = v8;
      sub_180019B30(
        (_DWORD)retaddr,
        581,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        v16,
        "RegSetValueExW %ws type %u depth %u size %u bufLen %u",
        a2,
        v22,
        v23,
        v24,
        v25);
    }
    sub_180015C60((int)retaddr, 583, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp", v16);
    v20 = sub_180018C58(v16, 2147958208LL);
    v10 = v20;
    if ( v20 >= 0 )
      goto LABEL_37;
    v21 = 583;
    goto LABEL_36;
  }
  if ( hKey )
    RegCloseKey(hKey);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( lpValueName )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValueName);
  if ( v30 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v30);
  return 0LL;
}
