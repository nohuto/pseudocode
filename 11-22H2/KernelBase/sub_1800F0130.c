/*
 * XREFs of sub_1800F0130 @ 0x1800F0130
 * Callers:
 *     sub_1800EF47C @ 0x1800EF47C (sub_1800EF47C.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     sub_1800EB3B8 @ 0x1800EB3B8 (sub_1800EB3B8.c)
 */

char __fastcall sub_1800F0130(void **a1, unsigned __int64 a2)
{
  HANDLE ProcessHeap; // rax
  char *Heap; // rax
  char *v6; // rsi
  unsigned __int64 v7; // r15
  __int64 v8; // rbx
  _QWORD *v9; // r14
  char *v10; // rcx
  void *v11; // rbx
  HANDLE v12; // rax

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
        v8 = -8LL - (_QWORD)Heap;
        v9 = Heap + 8;
        do
        {
          v10 = (char *)*a1;
          *((_DWORD *)v9 - 2) = *(_DWORD *)((char *)*a1 + (_QWORD)v9 + v8);
          *((_DWORD *)v9 - 1) = *(_DWORD *)&v10[(_QWORD)v9 + v8 + 4];
          *v9 = *(_QWORD *)&v10[(_QWORD)v9 + v8 + 8];
          *(_QWORD *)&v10[(_QWORD)v9 + v8 + 8] = 0LL;
          sub_1800EB3B8((__int64)*a1 + (_QWORD)v9 + v8);
          ++v7;
          v9 += 2;
        }
        while ( v7 < (unsigned __int64)a1[2] );
      }
      v11 = *a1;
      v12 = GetProcessHeap();
      RtlFreeHeap(v12, 0, v11);
    }
    *a1 = v6;
    a1[1] = (void *)a2;
    goto LABEL_9;
  }
  return (char)Heap;
}
