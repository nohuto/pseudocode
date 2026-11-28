/*
 * XREFs of sub_1800E0164 @ 0x1800E0164
 * Callers:
 *     sub_1800BBA18 @ 0x1800BBA18 (sub_1800BBA18.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

PVOID __fastcall sub_1800E0164(__int64 a1, void *a2, size_t a3, SIZE_T a4)
{
  HANDLE v7; // rax
  HANDLE ProcessHeap; // rax
  PVOID Heap; // rax
  PVOID v11; // rsi
  HANDLE v12; // rax

  if ( a4 )
  {
    if ( a3 < a4 )
    {
      ProcessHeap = GetProcessHeap();
      Heap = RtlAllocateHeap(ProcessHeap, 0, a4);
      v11 = Heap;
      if ( Heap && a2 )
      {
        if ( a3 )
          memcpy(Heap, a2, a3);
      }
      v12 = GetProcessHeap();
      RtlFreeHeap(v12, 0, a2);
      return v11;
    }
    else
    {
      return a2;
    }
  }
  else
  {
    v7 = GetProcessHeap();
    RtlFreeHeap(v7, 0, a2);
    return 0LL;
  }
}
