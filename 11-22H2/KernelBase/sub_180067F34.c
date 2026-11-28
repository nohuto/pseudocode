/*
 * XREFs of sub_180067F34 @ 0x180067F34
 * Callers:
 *     DuplicateStateContainerHandle @ 0x180067EE0 (DuplicateStateContainerHandle.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_180151A60 @ 0x180151A60 (sub_180151A60.c)
 *     sub_1801558F0 @ 0x1801558F0 (sub_1801558F0.c)
 */

__int64 __fastcall sub_180067F34(__int64 a1, _QWORD *a2)
{
  _DWORD *Heap; // rax
  _DWORD *v5; // rbx
  HANDLE StandardError; // rdx
  int v7; // eax
  int v8; // eax
  int v9; // edx
  __int64 result; // rax
  unsigned int v11; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]
  _DWORD *v13; // [rsp+58h] [rbp+10h] BYREF

  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v5 = Heap;
  if ( Heap )
  {
    *(_QWORD *)Heap = 0LL;
    Heap[2] = 0;
    *((_BYTE *)Heap + 12) = 0;
    StandardError = *(HANDLE *)a1;
    v13 = Heap;
    switch ( (_DWORD)StandardError )
    {
      case 0xFFFFFFF4:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardError;
        break;
      case 0xFFFFFFF5:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardOutput;
        break;
      case 0xFFFFFFF6:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardInput;
        break;
    }
    v7 = NtDuplicateObject(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           StandardError,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           (PHANDLE)Heap,
           0xF003Fu,
           0,
           2u);
    if ( v7 < 0 )
    {
      sub_18002BF60(v7);
      v8 = 0;
    }
    else
    {
      v8 = 1;
    }
    v9 = *(_DWORD *)(a1 + 8);
    if ( v8 )
    {
      v5[2] = v9;
      result = 0LL;
      *a2 = v5;
      return result;
    }
    v11 = sub_180151A60(
            retaddr,
            150LL,
            "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
            "DuplicateHandle %u",
            v9);
  }
  else
  {
    v13 = 0LL;
    v11 = -2147024882;
    sub_180015A00(
      (int)retaddr,
      138,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      -2147024882,
      "new");
  }
  sub_1801558F0(&v13);
  return v11;
}
