/*
 * XREFs of ?reserve@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z @ 0x1800DF08C
 * Callers:
 *     ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z @ 0x1800D21B0 (-ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UAggregateRepo.c)
 *     ?ensure@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NXZ @ 0x1800DE330 (-ensure@-$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NXZ.c)
 *     ?resize@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z @ 0x1800DF38C (-resize@-$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z.c)
 *     ?subscribe_changes@registry_store@fc@@QEAAPEAU__FC_CHANGES_SUBSCRIPTION__@2@P6AXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z0@Z @ 0x1800E97C8 (-subscribe_changes@registry_store@fc@@QEAAPEAU__FC_CHANGES_SUBSCRIPTION__@2@P6AXPEAXAEBV-$vector.c)
 * Callees:
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 */

char __fastcall tip2::vector_nothrow<tip2::AggregateReport>::reserve(void **a1, unsigned __int64 a2)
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
