/*
 * XREFs of sub_1800E6A10 @ 0x1800E6A10
 * Callers:
 *     sub_1800E659C @ 0x1800E659C (sub_1800E659C.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     sub_1800D82F0 @ 0x1800D82F0 (sub_1800D82F0.c)
 */

char __fastcall sub_1800E6A10(void **a1, unsigned __int64 a2)
{
  HANDLE ProcessHeap; // rax
  _QWORD *Heap; // rax
  _QWORD *v6; // r14
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  void *v9; // rbx
  HANDLE v10; // rax

  if ( a2 <= (unsigned __int64)a1[1] )
  {
LABEL_8:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  ProcessHeap = GetProcessHeap();
  Heap = RtlAllocateHeap(ProcessHeap, 0, 8 * a2);
  v6 = Heap;
  if ( Heap )
  {
    if ( *a1 )
    {
      v7 = 0LL;
      if ( a1[2] )
      {
        do
        {
          v8 = *((_QWORD *)*a1 + v7);
          *((_QWORD *)*a1 + v7) = 0LL;
          v6[v7] = v8;
          sub_1800D82F0((_QWORD *)*a1 + v7++);
        }
        while ( v7 < (unsigned __int64)a1[2] );
      }
      v9 = *a1;
      v10 = GetProcessHeap();
      RtlFreeHeap(v10, 0, v9);
    }
    *a1 = v6;
    a1[1] = (void *)a2;
    goto LABEL_8;
  }
  return (char)Heap;
}
