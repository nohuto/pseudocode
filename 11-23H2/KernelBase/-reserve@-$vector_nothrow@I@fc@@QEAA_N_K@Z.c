/*
 * XREFs of ?reserve@?$vector_nothrow@I@fc@@QEAA_N_K@Z @ 0x1800E8874
 * Callers:
 *     ??$query_list_from_wnf@I@details@fc@@YAJU_WNF_STATE_NAME@@AEAV?$vector_nothrow@I@1@PEA_K@Z @ 0x1800E2908 (--$query_list_from_wnf@I@details@fc@@YAJU_WNF_STATE_NAME@@AEAV-$vector_nothrow@I@1@PEA_K@Z.c)
 *     ?push_back@?$vector_nothrow@I@fc@@QEAA_NAEBI@Z @ 0x1800E7C14 (-push_back@-$vector_nothrow@I@fc@@QEAA_NAEBI@Z.c)
 *     ?update_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@0V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x1800E9D34 (-update_published_features@registry_store@fc@@QEAAJAEBV-$vector_nothrow@I@2@0V-$function@$$A6AJA.c)
 * Callees:
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 */

char __fastcall fc::vector_nothrow<unsigned int>::reserve(void **a1, unsigned __int64 a2)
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
