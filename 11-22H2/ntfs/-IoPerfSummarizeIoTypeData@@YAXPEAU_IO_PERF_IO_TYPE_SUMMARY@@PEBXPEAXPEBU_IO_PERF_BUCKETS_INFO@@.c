/*
 * XREFs of ?IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@@Z @ 0x1C017C580
 * Callers:
 *     IoPerfSummarizeEntityData @ 0x1C017C170 (IoPerfSummarizeEntityData.c)
 * Callees:
 *     IoPerfComputeLargeRatio @ 0x1C002BE38 (IoPerfComputeLargeRatio.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     ?IoPerfSummarizeStoreResult@@YAXW4_IO_PERF_COUNTER_TYPE@@PEBX1PEAU_IO_PERF_IO_TYPE_SUMMARY@@@Z @ 0x1C017C680 (-IoPerfSummarizeStoreResult@@YAXW4_IO_PERF_COUNTER_TYPE@@PEBX1PEAU_IO_PERF_IO_TYPE_SUMMARY@@@Z.c)
 *     IoPerfPrintTimeInterval @ 0x1C01B7824 (IoPerfPrintTimeInterval.c)
 */

void __fastcall IoPerfSummarizeIoTypeData(
        struct _IO_PERF_IO_TYPE_SUMMARY *a1,
        char *a2,
        char *a3,
        const struct _IO_PERF_BUCKETS_INFO *a4)
{
  unsigned int v4; // r14d
  __int64 v5; // rbx
  unsigned int v6; // r15d
  const struct _IO_PERF_BUCKETS_INFO *v7; // rbp
  int v8; // r12d
  unsigned int v11; // esi
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx

  v4 = *((unsigned __int16 *)a4 + 1);
  v5 = 0LL;
  v6 = *((_DWORD *)a4 + 10);
  v7 = a4;
  v8 = *(unsigned __int16 *)a4;
  v11 = 0;
  if ( *((_WORD *)a4 + 1) )
  {
    do
    {
      IoPerfSummarizeStoreResult(v6, &a3[v8 * v11], &a2[v8 * v11], a1);
      ++v11;
    }
    while ( v11 < v4 );
    v7 = a4;
  }
  v13 = *((_QWORD *)a1 + 5);
  if ( v13 > 0 )
    v5 = *((_QWORD *)a1 + 6) / v13;
  *((_QWORD *)a1 + 7) = v5;
  IoPerfPrintTimeInterval(v5, 0LL, (char *)a1 + 64, a4);
  IoPerfPrintTimeInterval(*((_QWORD *)a1 + 21), 0LL, (char *)a1 + 176, v14);
  v15 = *((_QWORD *)a1 + 6);
  v17 = IoPerfComputeLargeRatio(*((_QWORD *)a1 + 5), v16, v15);
  v18 = *((_QWORD *)a1 + 36);
  *((_QWORD *)a1 + 35) = v17;
  *((_QWORD *)a1 + 37) = IoPerfComputeLargeRatio(v18, v19, v15);
  memmove(a3, a2, *((unsigned int *)v7 + 2));
}
