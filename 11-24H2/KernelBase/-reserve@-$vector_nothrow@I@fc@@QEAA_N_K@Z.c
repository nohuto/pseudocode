/*
 * XREFs of ?reserve@?$vector_nothrow@I@fc@@QEAA_N_K@Z @ 0x1801776D8
 * Callers:
 *     ?EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@AEAV?$vector_nothrow@I@3@@Z @ 0x180172CE8 (-EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@AEA.c)
 *     ?resize@?$vector_nothrow@I@tip2@@QEAA_N_K@Z @ 0x180177ACC (-resize@-$vector_nothrow@I@tip2@@QEAA_N_K@Z.c)
 *     ??$query_list_from_wnf@I@details@fc@@YAJU_WNF_STATE_NAME@@AEAV?$vector_nothrow@I@1@PEA_K@Z @ 0x18017A790 (--$query_list_from_wnf@I@details@fc@@YAJU_WNF_STATE_NAME@@AEAV-$vector_nothrow@I@1@PEA_K@Z.c)
 *     ?push_back@?$vector_nothrow@I@fc@@QEAA_NAEBI@Z @ 0x18017EDAC (-push_back@-$vector_nothrow@I@fc@@QEAA_NAEBI@Z.c)
 *     ?update_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@0V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x180180C4C (-update_published_features@registry_store@fc@@QEAAJAEBV-$vector_nothrow@I@2@0V-$function@$$A6AJA.c)
 * Callees:
 *     <none>
 */

char __fastcall fc::vector_nothrow<unsigned int>::reserve(__int64 a1, unsigned __int64 a2)
{
  _DWORD *Heap; // rax
  unsigned __int64 v5; // rdx
  _DWORD *v6; // rsi

  if ( a2 <= *(_QWORD *)(a1 + 8) )
  {
LABEL_8:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 4 * a2);
  v5 = 0LL;
  v6 = Heap;
  if ( Heap )
  {
    if ( *(_QWORD *)a1 )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        do
        {
          Heap[v5] = *(_DWORD *)(*(_QWORD *)a1 + 4 * v5);
          ++v5;
        }
        while ( v5 < *(_QWORD *)(a1 + 16) );
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)a1);
    }
    *(_QWORD *)a1 = v6;
    *(_QWORD *)(a1 + 8) = a2;
    goto LABEL_8;
  }
  return (char)Heap;
}
