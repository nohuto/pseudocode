/*
 * XREFs of sub_180019C4C @ 0x180019C4C
 * Callers:
 *     sub_180019BF0 @ 0x180019BF0 (sub_180019BF0.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001A25C @ 0x18001A25C (sub_18001A25C.c)
 *     sub_1801558F0 @ 0x1801558F0 (sub_1801558F0.c)
 */

__int64 __fastcall sub_180019C4C(__int64 a1)
{
  _DWORD *Heap; // rax
  _DWORD *v3; // rdi
  int *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // ebp
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  _DWORD *v10; // [rsp+48h] [rbp+10h] BYREF

  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v3 = Heap;
  if ( !Heap )
  {
    v10 = 0LL;
    v6 = -2147024882;
    sub_180015A00(
      (int)retaddr,
      109,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      -2147024882,
      "new");
    goto LABEL_8;
  }
  *(_QWORD *)Heap = 0LL;
  Heap[2] = 0;
  v4 = *(int **)(a1 + 16);
  *((_BYTE *)Heap + 12) = 0;
  v10 = Heap;
  v5 = sub_18001A25C((__int64)Heap, **(HKEY **)a1, **(PCWSTR **)(a1 + 8), *v4);
  v6 = -2147020584;
  v7 = v5;
  if ( v5 != -2147020584 )
  {
    if ( v5 >= 0 )
    {
      result = 0LL;
      ***(_QWORD ***)(a1 + 24) = v3;
      return result;
    }
    goto LABEL_6;
  }
  if ( **(_DWORD **)(a1 + 16) != 2 )
  {
LABEL_6:
    sub_180015A00(
      (int)retaddr,
      121,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      v5,
      "CreateContainerKey");
    v6 = v7;
  }
LABEL_8:
  sub_1801558F0(&v10);
  return v6;
}
