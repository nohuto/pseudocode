/*
 * XREFs of sub_18001ADE8 @ 0x18001ADE8
 * Callers:
 *     sub_180017E30 @ 0x180017E30 (sub_180017E30.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180083D60 @ 0x180083D60 (sub_180083D60.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_18001ADE8(__int64 a1, unsigned int a2)
{
  int v4; // ecx
  int v5; // r15d
  unsigned int v6; // ebp
  PVOID Heap; // rax
  unsigned int v8; // esi
  PVOID v9; // rbx
  const void *v10; // rdx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v4 = *(_DWORD *)(a1 + 4);
  if ( a2 <= *(_DWORD *)a1 - v4 )
    return 0LL;
  v5 = v4 + a2;
  v6 = v4 + a2 + 8;
  if ( v6 > 0x10000 )
  {
    sub_180015A00(
      (int)retaddr,
      450,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      -2147009081,
      "Len %u maxLen %u",
      a2,
      v5 + 8);
    return 2147958215LL;
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    v8 = 0;
    v9 = Heap;
    if ( Heap )
    {
      v10 = *(const void **)(a1 + 16);
      if ( v10 )
        memcpy(Heap, v10, *(unsigned int *)(a1 + 4));
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(a1 + 16));
      *(_QWORD *)(a1 + 16) = v9;
      *(_DWORD *)(a1 + 8) = v6;
      *(_DWORD *)a1 = v5;
    }
    else
    {
      v8 = -2147024882;
      sub_180015A00(
        (int)retaddr,
        453,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        -2147024882,
        "RtlAllocateHeap %u maxLen %u",
        a2,
        v5 + 8);
    }
    sub_180083D60(0LL);
    return v8;
  }
}
