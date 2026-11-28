/*
 * XREFs of sub_180016B10 @ 0x180016B10
 * Callers:
 *     sub_180013504 @ 0x180013504 (sub_180013504.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180016C44 @ 0x180016C44 (sub_180016C44.c)
 *     sub_1801558A0 @ 0x1801558A0 (sub_1801558A0.c)
 */

__int64 __fastcall sub_180016B10(__int64 a1, __int64 a2, int *a3)
{
  __int64 v5; // rax
  _RTL_SRWLOCK *v6; // rbx
  void *v7; // r15
  int v8; // edi
  char *Heap; // rax
  int v10; // edi
  char *v11; // rsi
  int v12; // eax
  int v13; // eax
  __int64 v15; // [rsp+28h] [rbp-18h]
  int v16; // [rsp+28h] [rbp-18h]
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF
  int v18; // [rsp+38h] [rbp-8h]
  int v19; // [rsp+3Ch] [rbp-4h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]
  char v21; // [rsp+70h] [rbp+30h] BYREF
  int v22; // [rsp+80h] [rbp+40h] BYREF
  PVOID P; // [rsp+88h] [rbp+48h] BYREF

  v5 = *(_QWORD *)(a1 + 16);
  v6 = (_RTL_SRWLOCK *)(a1 + 24);
  v19 = 0;
  P = 0LL;
  v22 = 0;
  v17 = v5;
  v18 = *(_DWORD *)(a1 + 4);
  v21 = 0;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 + 24));
  v7 = 0LL;
  v8 = *a3;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
  if ( Heap )
  {
    *((_QWORD *)Heap + 1) = 0LL;
    *((_QWORD *)Heap + 3) = &v22;
    v7 = Heap;
    *(_QWORD *)Heap = a2;
    *((_QWORD *)Heap + 4) = &v21;
    *((_QWORD *)Heap + 5) = &v17;
    *((_DWORD *)Heap + 4) = v8;
    RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(Heap + 48));
    v10 = 0;
  }
  else
  {
    v16 = v8;
    v10 = -2147024882;
    sub_180015A00(
      (int)retaddr,
      217,
      (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
      -2147024882,
      "new %u",
      v16);
  }
  v11 = (char *)P;
  P = v7;
  if ( v11 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v11 + 48));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  }
  if ( v10 < 0 )
  {
    LODWORD(v15) = *a3;
    sub_180015A00(
      (int)retaddr,
      692,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      v10,
      "Create %u",
      v15);
  }
  else
  {
    do
    {
      v12 = sub_180016C44(P);
      v10 = v12;
    }
    while ( v12 >= 0 );
    if ( v12 == -2147024637 )
    {
      v13 = v22;
      *a3 = v22;
      if ( v13 )
      {
        if ( v21 )
          v10 = -2147024774;
        else
          v10 = 0;
      }
      else
      {
        v10 = -2147024637;
      }
    }
    else
    {
      LODWORD(v15) = *a3;
      sub_180015A00(
        (int)retaddr,
        724,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        v12,
        "EnumerateNextItem %u",
        v15);
    }
  }
  RtlReleaseSRWLockShared(v6);
  sub_1801558A0(&P);
  return (unsigned int)v10;
}
