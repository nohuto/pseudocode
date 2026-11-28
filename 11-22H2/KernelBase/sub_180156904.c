/*
 * XREFs of sub_180156904 @ 0x180156904
 * Callers:
 *     sub_180156690 @ 0x180156690 (sub_180156690.c)
 * Callees:
 *     memmove @ 0x1800F32E3 (memmove.c)
 *     sub_1801572E8 @ 0x1801572E8 (sub_1801572E8.c)
 */

__int64 __fastcall sub_180156904(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v5; // rbx
  PVOID Heap; // rax
  PVOID v7; // rsi

  v2 = *(_QWORD *)(a1 + 8);
  if ( a2 > v2 )
  {
    if ( v2 == 0x3FFFFFFF )
      return 2147483659LL;
    if ( v2 )
      v5 = ((3 * v2) >> 1) + 1;
    else
      v5 = 16LL;
    if ( a2 > v5 )
      v5 = a2;
    if ( v5 > 0x3FFFFFFF )
      v5 = 0x3FFFFFFFLL;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8 * v5);
    v7 = Heap;
    if ( !Heap )
      return 2147942414LL;
    if ( *(_QWORD *)a1 )
    {
      memmove(Heap, *(const void **)a1, 8LL * *(_QWORD *)(a1 + 16));
      sub_1801572E8(*(PVOID *)a1);
    }
    *(_QWORD *)a1 = v7;
    *(_QWORD *)(a1 + 8) = v5;
  }
  return 0LL;
}
