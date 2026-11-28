/*
 * XREFs of sub_1800E6898 @ 0x1800E6898
 * Callers:
 *     sub_1800D8A00 @ 0x1800D8A00 (sub_1800D8A00.c)
 *     sub_1800E5B3C @ 0x1800E5B3C (sub_1800E5B3C.c)
 *     sub_1800E6B98 @ 0x1800E6B98 (sub_1800E6B98.c)
 *     sub_1800F0FD8 @ 0x1800F0FD8 (sub_1800F0FD8.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 */

char __fastcall sub_1800E6898(void **a1, unsigned __int64 a2)
{
  HANDLE ProcessHeap; // rax
  char *Heap; // rax
  unsigned __int64 v6; // rcx
  char *v7; // rbp
  __int64 v8; // rdx
  char *v9; // rax
  void *v10; // rbx
  HANDLE v11; // rax

  if ( a2 <= (unsigned __int64)a1[1] )
  {
LABEL_9:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  ProcessHeap = GetProcessHeap();
  Heap = (char *)RtlAllocateHeap(ProcessHeap, 0, 24 * a2);
  v6 = 0LL;
  v7 = Heap;
  if ( Heap )
  {
    if ( *a1 )
    {
      if ( a1[2] )
      {
        v8 = 0LL;
        do
        {
          v9 = (char *)*a1;
          ++v6;
          *(_OWORD *)&v7[v8] = *(_OWORD *)((char *)*a1 + v8);
          *(_QWORD *)&v7[v8 + 16] = *(_QWORD *)&v9[v8 + 16];
          v8 += 24LL;
        }
        while ( v6 < (unsigned __int64)a1[2] );
      }
      v10 = *a1;
      v11 = GetProcessHeap();
      RtlFreeHeap(v11, 0, v10);
    }
    *a1 = v7;
    a1[1] = (void *)a2;
    goto LABEL_9;
  }
  return (char)Heap;
}
