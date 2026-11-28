/*
 * XREFs of ??4?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800FAB08
 * Callers:
 *     ??$?0V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAA@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@1@AEBVtask_options@1@@Z @ 0x1800FA9D4 (--$-0V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurre.c)
 *     ??$create_task@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@Concurrency@@YA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@Vtask_options@0@@Z @ 0x1800FC3D4 (--$create_task@V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x1802A8220 (-_Clear_and_reserve_geometric@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

char **__fastcall std::vector<void *>::operator=(char **a1, __int64 a2)
{
  char *v3; // rbp
  char *v4; // rdi
  signed __int64 v5; // rsi

  if ( a1 != (char **)a2 )
  {
    v3 = *(char **)a2;
    v4 = *a1;
    v5 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    if ( v5 >> 3 > (unsigned __int64)((a1[2] - *a1) >> 3) )
    {
      std::vector<void *>::_Clear_and_reserve_geometric();
      v4 = *a1;
    }
    memmove_0(v4, v3, v5);
    a1[1] = &v4[v5];
  }
  return a1;
}
