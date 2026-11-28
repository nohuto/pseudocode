/*
 * XREFs of ?reserve@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z @ 0x18011FAC0
 * Callers:
 *     ?ensure@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NXZ @ 0x18011F6E0 (-ensure@-$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NXZ.c)
 *     ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z @ 0x18011F928 (-ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UAggregateRepo.c)
 *     ??$recover_vector@UAggregateReport@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x180171EF0 (--$recover_vector@UAggregateReport@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV-$vector_nothrow@UAggreg.c)
 *     ?subscribe_changes@registry_store@fc@@QEAAPEAU__FC_CHANGES_SUBSCRIPTION__@2@P6AXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z0@Z @ 0x1801806A0 (-subscribe_changes@registry_store@fc@@QEAAPEAU__FC_CHANGES_SUBSCRIPTION__@2@P6AXPEAXAEBV-$vector.c)
 * Callees:
 *     <none>
 */

char __fastcall tip2::vector_nothrow<tip2::AggregateReport>::reserve(PVOID *a1, char *a2)
{
  char *Heap; // rax
  unsigned __int64 v5; // rcx
  char *v6; // rsi
  __int64 v7; // rdx
  char *v8; // rax

  if ( a2 <= a1[1] )
  {
LABEL_9:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 24LL * (_QWORD)a2);
  v5 = 0LL;
  v6 = Heap;
  if ( Heap )
  {
    if ( *a1 )
    {
      if ( a1[2] )
      {
        v7 = 0LL;
        do
        {
          v8 = (char *)*a1;
          ++v5;
          *(_OWORD *)&v6[v7] = *(_OWORD *)((char *)*a1 + v7);
          *(_QWORD *)&v6[v7 + 16] = *(_QWORD *)&v8[v7 + 16];
          v7 += 24LL;
        }
        while ( v5 < (unsigned __int64)a1[2] );
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a1);
    }
    *a1 = v6;
    a1[1] = a2;
    goto LABEL_9;
  }
  return (char)Heap;
}
