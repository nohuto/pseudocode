/*
 * XREFs of sub_1800F0084 @ 0x1800F0084
 * Callers:
 *     sub_1800EA118 @ 0x1800EA118 (sub_1800EA118.c)
 *     sub_1800EF424 @ 0x1800EF424 (sub_1800EF424.c)
 *     sub_1800F1544 @ 0x1800F1544 (sub_1800F1544.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 */

char __fastcall sub_1800F0084(void **a1, unsigned __int64 a2)
{
  HANDLE ProcessHeap; // rax
  _DWORD *Heap; // rax
  unsigned __int64 v6; // rdx
  _DWORD *v7; // r14
  void *v8; // rbx
  HANDLE v9; // rax

  if ( a2 <= (unsigned __int64)a1[1] )
  {
LABEL_8:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  ProcessHeap = GetProcessHeap();
  Heap = RtlAllocateHeap(ProcessHeap, 0, 4 * a2);
  v6 = 0LL;
  v7 = Heap;
  if ( Heap )
  {
    if ( *a1 )
    {
      if ( a1[2] )
      {
        do
        {
          Heap[v6] = *((_DWORD *)*a1 + v6);
          ++v6;
        }
        while ( v6 < (unsigned __int64)a1[2] );
      }
      v8 = *a1;
      v9 = GetProcessHeap();
      RtlFreeHeap(v9, 0, v8);
    }
    *a1 = v7;
    a1[1] = (void *)a2;
    goto LABEL_8;
  }
  return (char)Heap;
}
