/*
 * XREFs of ?reserve@?$vector_nothrow@E@fc@@QEAA_N_K@Z @ 0x1800E87D0
 * Callers:
 *     ?read_storage_value@fc@@YAJ_KPEBEAEAUregistry_data_block@1@@Z @ 0x1800E8250 (-read_storage_value@fc@@YAJ_KPEBEAEAUregistry_data_block@1@@Z.c)
 * Callees:
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 */

char __fastcall fc::vector_nothrow<unsigned char>::reserve(void **a1, SIZE_T a2)
{
  HANDLE ProcessHeap; // rax
  _BYTE *Heap; // rax
  unsigned __int64 v6; // rdx
  _BYTE *v7; // rbp
  void *v8; // rbx
  HANDLE v9; // rax

  if ( a2 <= (unsigned __int64)a1[1] )
  {
LABEL_8:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  ProcessHeap = GetProcessHeap();
  Heap = RtlAllocateHeap(ProcessHeap, 0, a2);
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
          Heap[v6] = *((_BYTE *)*a1 + v6);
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
