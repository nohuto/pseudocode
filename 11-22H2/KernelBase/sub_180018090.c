/*
 * XREFs of sub_180018090 @ 0x180018090
 * Callers:
 *     sub_180018878 @ 0x180018878 (sub_180018878.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180017A7C @ 0x180017A7C (sub_180017A7C.c)
 *     sub_180018270 @ 0x180018270 (sub_180018270.c)
 *     sub_1801558A0 @ 0x1801558A0 (sub_1801558A0.c)
 */

__int64 __fastcall sub_180018090(__int64 *a1, int a2, __int64 a3, int *a4)
{
  __int64 v7; // rax
  int v8; // ebx
  void *v9; // rsi
  char *v10; // rax
  int v11; // ebx
  char *v12; // rdi
  int v13; // edi
  int v14; // eax
  void *v16; // rsi
  char *Heap; // rax
  char *v18; // rdi
  int v19; // [rsp+28h] [rbp-38h]
  int v20; // [rsp+28h] [rbp-38h]
  PVOID v21; // [rsp+30h] [rbp-30h] BYREF
  PVOID P; // [rsp+38h] [rbp-28h] BYREF
  __int64 v23; // [rsp+40h] [rbp-20h] BYREF
  int v24; // [rsp+48h] [rbp-18h]
  __int64 v25; // [rsp+50h] [rbp-10h] BYREF
  int v26; // [rsp+58h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]
  char v28; // [rsp+98h] [rbp+38h] BYREF
  int v29; // [rsp+A8h] [rbp+48h] BYREF

  P = 0LL;
  v21 = 0LL;
  v29 = 0;
  v7 = *a1;
  v8 = *a4;
  v28 = 0;
  if ( a2 == 1 )
  {
    v24 = 0;
    v16 = 0LL;
    v23 = v7;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
    if ( Heap )
    {
      *((_QWORD *)Heap + 1) = 0LL;
      *((_QWORD *)Heap + 3) = &v29;
      v16 = Heap;
      *(_QWORD *)Heap = a3;
      *((_QWORD *)Heap + 4) = &v28;
      *((_QWORD *)Heap + 5) = &v23;
      *((_DWORD *)Heap + 4) = v8;
      RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(Heap + 48));
      v11 = 0;
    }
    else
    {
      v19 = v8;
      v11 = -2147024882;
      sub_180015A00(
        (int)retaddr,
        217,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
        -2147024882,
        "new %u",
        v19);
    }
    v18 = (char *)P;
    P = v16;
    if ( v18 )
    {
      RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v18 + 48));
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
    }
    if ( v11 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        312,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        v11,
        "Create RegKeyItemFetcher");
      goto LABEL_13;
    }
    do
      v13 = sub_180018270(P);
    while ( v13 >= 0 );
  }
  else
  {
    v26 = 0;
    v9 = 0LL;
    v25 = v7;
    v10 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
    if ( v10 )
    {
      *((_QWORD *)v10 + 1) = 0LL;
      *((_QWORD *)v10 + 3) = &v29;
      v9 = v10;
      *(_QWORD *)v10 = a3;
      *((_QWORD *)v10 + 4) = &v28;
      *((_QWORD *)v10 + 5) = &v25;
      *((_DWORD *)v10 + 4) = v8;
      RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(v10 + 48));
      v11 = 0;
    }
    else
    {
      v20 = v8;
      v11 = -2147024882;
      sub_180015A00(
        (int)retaddr,
        217,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
        -2147024882,
        "new %u",
        v20);
    }
    v12 = (char *)v21;
    v21 = v9;
    if ( v12 )
    {
      RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v12 + 48));
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    }
    if ( v11 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        335,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        v11,
        "Create RegValueItemFetcher");
      goto LABEL_13;
    }
    do
      v13 = sub_180017A7C((__int64)v21);
    while ( v13 >= 0 );
  }
  v11 = -2147024637;
  if ( v13 == -2147024637 )
  {
    v14 = v29;
    *a4 = v29;
    if ( v14 )
    {
      if ( v28 )
        v11 = -2147024774;
      else
        v11 = 0;
    }
  }
  else
  {
    sub_180015A00(
      (int)retaddr,
      366,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      v13,
      "Type %u",
      a2);
    v11 = v13;
  }
LABEL_13:
  sub_1801558A0(&v21);
  sub_1801558A0(&P);
  return (unsigned int)v11;
}
