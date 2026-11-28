/*
 * XREFs of ?reserve@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAA_N_K@Z @ 0x1800DEFE0
 * Callers:
 *     ??$recover_vector@PEAUTestData@details@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV?$vector_nothrow@PEAUTestData@details@tip2@@@1@@Z @ 0x1800D0DF8 (--$recover_vector@PEAUTestData@details@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV-$vector_nothrow@PEA.c)
 *     ??$query_list_from_wnf@Uchange_sequence@fc@@@details@fc@@YAJU_WNF_STATE_NAME@@AEAV?$vector_nothrow@Uchange_sequence@fc@@@1@PEA_K@Z @ 0x1800E2A68 (--$query_list_from_wnf@Uchange_sequence@fc@@@details@fc@@YAJU_WNF_STATE_NAME@@AEAV-$vector_nothr.c)
 * Callees:
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 */

char __fastcall fc::vector_nothrow<fc::change_sequence>::reserve(void **a1, unsigned __int64 a2)
{
  HANDLE ProcessHeap; // rax
  _QWORD *Heap; // rax
  unsigned __int64 v6; // rdx
  _QWORD *v7; // r14
  void *v8; // rbx
  HANDLE v9; // rax

  if ( a2 <= (unsigned __int64)a1[1] )
  {
LABEL_8:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  ProcessHeap = GetProcessHeap();
  Heap = RtlAllocateHeap(ProcessHeap, 0, 8 * a2);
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
          Heap[v6] = *((_QWORD *)*a1 + v6);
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
