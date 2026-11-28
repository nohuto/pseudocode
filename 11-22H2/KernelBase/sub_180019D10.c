/*
 * XREFs of sub_180019D10 @ 0x180019D10
 * Callers:
 *     sub_180017C00 @ 0x180017C00 (sub_180017C00.c)
 *     sub_180018DC8 @ 0x180018DC8 (sub_180018DC8.c)
 *     sub_180019458 @ 0x180019458 (sub_180019458.c)
 *     sub_1800196E0 @ 0x1800196E0 (sub_1800196E0.c)
 *     sub_18005EF80 @ 0x18005EF80 (sub_18005EF80.c)
 *     sub_180155950 @ 0x180155950 (sub_180155950.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001A378 @ 0x18001A378 (sub_18001A378.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 *     sub_1801537B8 @ 0x1801537B8 (sub_1801537B8.c)
 *     sub_180155CF0 @ 0x180155CF0 (sub_180155CF0.c)
 *     sub_180155D6C @ 0x180155D6C (sub_180155D6C.c)
 */

__int64 __fastcall sub_180019D10(_WORD *a1, int a2, _QWORD *a3, _DWORD *a4, _DWORD *a5, _QWORD *a6, _DWORD *a7)
{
  __int64 v7; // r15
  _DWORD *v9; // r13
  __int64 v10; // rcx
  _WORD *i; // rax
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rsi
  _WORD *v16; // rcx
  __int64 v17; // rdx
  unsigned __int64 v18; // r14
  _WORD *v19; // rdi
  unsigned __int64 v20; // rdx
  _WORD *v21; // rcx
  char *v22; // r9
  int v23; // r10d
  __int16 v24; // ax
  __int64 v25; // rbx
  int v26; // eax
  unsigned int v27; // esi
  unsigned int v28; // ebx
  PVOID v30; // rax
  int v31; // eax
  unsigned int v32; // ebx
  __int64 v33; // [rsp+48h] [rbp-21h] BYREF
  _WORD *Heap; // [rsp+50h] [rbp-19h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-11h] BYREF
  void *retaddr; // [rsp+B0h] [rbp+47h]
  int v37; // [rsp+B8h] [rbp+4Fh] BYREF
  unsigned int v38; // [rsp+C0h] [rbp+57h]
  _QWORD *v39; // [rsp+C8h] [rbp+5Fh]
  _DWORD *v40; // [rsp+D0h] [rbp+67h]

  v40 = a4;
  v39 = a3;
  v38 = a2;
  LODWORD(v7) = 0;
  v33 = 0LL;
  v37 = 0;
  if ( !a1 || !a3 || !a4 || (v9 = a5) == 0LL || !a6 || !a7 )
  {
    sub_180013598(
      (int)retaddr,
      123,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      -2147024809);
    sub_1801537B8(&v33);
    return 2147942487LL;
  }
  if ( !*a1 )
  {
    sub_180013598(
      (int)retaddr,
      125,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      -2147024735);
    sub_1801537B8(&v33);
    return 2147942561LL;
  }
  v10 = 8704LL;
  for ( i = a1; *i; ++i )
  {
    if ( !--v10 )
    {
      v28 = sub_180152BD4(
              retaddr,
              135LL,
              "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
              3221225485LL,
              "RtlStringCchLengthW %ws %u %u",
              a1,
              a2,
              8704);
      sub_1801537B8(&v33);
      return v28;
    }
  }
  v12 = 8704 - v10;
  v13 = 8704 - v10;
  v14 = 0LL;
  v15 = 0LL;
  if ( v10 != 8704 )
  {
    v16 = &a1[v12 - 1];
    while ( 1 )
    {
      v17 = v12 - 1;
      if ( *v16 == 92 )
        break;
      --v16;
      --v12;
      if ( !v17 )
        goto LABEL_16;
    }
    v14 = v12;
    v15 = v12 - 1;
LABEL_16:
    a2 = v38;
  }
  v18 = v13 - v14;
  if ( v13 == v14 )
  {
    sub_180015A00(
      (int)retaddr,
      153,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      -2147024735,
      "Path %ws depth %u len %u",
      a1,
      a2,
      8704);
    sub_1801537B8(&v33);
    return 2147942561LL;
  }
  if ( v18 >= 0xFF )
  {
    sub_180015A00(
      (int)retaddr,
      157,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      -2147009079,
      "Path %ws depth %u len %u",
      a1,
      a2,
      v13);
    sub_1801537B8(&v33);
    return 2147958217LL;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v18 + 2);
  v19 = Heap;
  if ( !Heap )
  {
    sub_180015A00(
      (int)retaddr,
      163,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      -2147024882,
      "settingNameLocal %ws depth %u len %u",
      a1,
      v38,
      v18);
    goto LABEL_48;
  }
  v20 = v18 + 1;
  v21 = Heap;
  v22 = (char *)a1 + 2 * v14 - (_QWORD)Heap;
  v23 = 0;
  while ( 2147483646 - (v18 + 1) + v20 )
  {
    v24 = *(_WORD *)&v22[(_QWORD)v21];
    if ( !v24 )
    {
      if ( v20 )
        break;
LABEL_36:
      --v21;
      v23 = -2147483643;
      break;
    }
    *v21++ = v24;
    if ( !--v20 )
      goto LABEL_36;
  }
  *v21 = 0;
  if ( v23 < 0 )
  {
    v32 = sub_180152BD4(
            retaddr,
            167LL,
            "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
            (unsigned int)v23,
            "RtlStringCchCopyW %ws depth %u startIndex %u",
            a1,
            v38,
            v14);
    goto LABEL_40;
  }
  if ( !v14 )
    goto LABEL_28;
  v7 = v15 + 1;
  if ( v15 == -1 )
    goto LABEL_28;
  v30 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v7 + 2);
  P[0] = v30;
  if ( !v30 )
  {
    sub_180015A00(
      (int)retaddr,
      182,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      -2147024882,
      "RtlAllocateHeap %ws depth %u len %u",
      a1,
      v38,
      v15 + 1);
    sub_1801537B8(P);
LABEL_48:
    sub_1801537B8(&Heap);
    sub_1801537B8(&v33);
    return 2147942414LL;
  }
  v31 = sub_180155CF0(v30, v15 + 2, a1, v15 + 1);
  if ( v31 < 0 )
  {
    v32 = sub_180152BD4(
            retaddr,
            186LL,
            "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
            (unsigned int)v31,
            "RtlStringCchCopyNW %ws depth %u len %u",
            a1,
            v38,
            (int)v15 + 1);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
LABEL_40:
    sub_1801537B8(&Heap);
    sub_1801537B8(&v33);
    return v32;
  }
  sub_180155D6C(&v33, P);
  if ( P[0] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
  v19 = Heap;
LABEL_28:
  v25 = v33;
  v26 = sub_18001A378(v38, v33, &v37);
  v27 = v26;
  if ( v26 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      193,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      v26,
      "ValidateContainerPathAndGetDepth %ws depth %u len %u",
      a1,
      v38,
      v7);
    sub_1801537B8(&Heap);
    sub_1801537B8(&v33);
    return v27;
  }
  else
  {
    *a6 = v19;
    *a7 = v18;
    *v39 = v25;
    *v40 = v7;
    *v9 = v37;
    return 0LL;
  }
}
