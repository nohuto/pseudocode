/*
 * XREFs of sub_1800F0218 @ 0x1800F0218
 * Callers:
 *     sub_1800EF4E8 @ 0x1800EF4E8 (sub_1800EF4E8.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     sub_1800EB3DC @ 0x1800EB3DC (sub_1800EB3DC.c)
 */

char __fastcall sub_1800F0218(void **a1, unsigned __int64 a2)
{
  HANDLE ProcessHeap; // rax
  char *Heap; // rax
  char *v6; // rbp
  unsigned __int64 v7; // r14
  __int64 v8; // rbx
  char *v9; // rcx
  void *v10; // rbx
  HANDLE v11; // rax

  if ( a2 <= (unsigned __int64)a1[1] )
  {
LABEL_9:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  ProcessHeap = GetProcessHeap();
  Heap = (char *)RtlAllocateHeap(ProcessHeap, 0, 16 * a2);
  v6 = Heap;
  if ( Heap )
  {
    if ( *a1 )
    {
      v7 = 0LL;
      if ( a1[2] )
      {
        v8 = 0LL;
        do
        {
          v9 = (char *)*a1;
          *(_DWORD *)&v6[v8] = *(_DWORD *)((char *)*a1 + v8);
          *(_QWORD *)&v6[v8 + 8] = *(_QWORD *)&v9[v8 + 8];
          *(_QWORD *)&v9[v8 + 8] = 0LL;
          sub_1800EB3DC((__int64)*a1 + v8);
          ++v7;
          v8 += 16LL;
        }
        while ( v7 < (unsigned __int64)a1[2] );
      }
      v10 = *a1;
      v11 = GetProcessHeap();
      RtlFreeHeap(v11, 0, v10);
    }
    *a1 = v6;
    a1[1] = (void *)a2;
    goto LABEL_9;
  }
  return (char)Heap;
}
