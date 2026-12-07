/*
 * XREFs of ?IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@@Z
 * Callers:
 *     IoPerfSummarizeEntityData
 * Callees:
 *     ?IoPerfSummarizeStoreResult@@YAXW4_IO_PERF_COUNTER_TYPE@@PEBX1PEAU_IO_PERF_IO_TYPE_SUMMARY@@@Z
 *     IoPerfComputeLargeRatio
 *     IoPerfPrintTimeInterval
 *     memmove
 */

void __fastcall IoPerfSummarizeIoTypeData(
        struct _IO_PERF_IO_TYPE_SUMMARY *a1,
        char *a2,
        char *a3,
        const struct _IO_PERF_BUCKETS_INFO *a4)
{
  unsigned int v4; // r14d
  __int64 v5; // rbx
  int v6; // r15d
  const struct _IO_PERF_BUCKETS_INFO *v7; // rbp
  int v8; // r12d
  unsigned int v11; // esi
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx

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
      IoPerfSummarizeStoreResult(v6, &a3[v8 * v11], &a2[v8 * v11], (__int64)a1);
      ++v11;
    }
    while ( v11 < v4 );
    v7 = a4;
  }
  v13 = *((_QWORD *)a1 + 5);
  if ( v13 > 0 )
  {
    v5 = *((_QWORD *)a1 + 6) / v13;
  }
  *((_QWORD *)a1 + 7) = v5;
  IoPerfPrintTimeInterval(v5, 0, (unsigned __int16 *)a1 + 32);
  IoPerfPrintTimeInterval(*((_QWORD *)a1 + 21), 0, (unsigned __int16 *)a1 + 88);
  v14 = *((_QWORD *)a1 + 6);
  v16 = IoPerfComputeLargeRatio(*((_QWORD *)a1 + 5), v15, v14);
  v17 = *((_QWORD *)a1 + 36);
  *((_QWORD *)a1 + 35) = v16;
  *((_QWORD *)a1 + 37) = IoPerfComputeLargeRatio(v17, v18, v14);
  memmove(a3, a2, *((unsigned int *)v7 + 2));
}
