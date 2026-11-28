/*
 * XREFs of ?IoPerfCleanupSummaryData@@YAXPEAU_IO_PERF_SUMMARY_DATA@@K@Z @ 0x1C0165960
 * Callers:
 *     IoPerfCleanupPeriodicData @ 0x1C01658EC (IoPerfCleanupPeriodicData.c)
 * Callees:
 *     <none>
 */

void __fastcall IoPerfCleanupSummaryData(struct _IO_PERF_SUMMARY_DATA *a1, unsigned int a2)
{
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax

  if ( *((_QWORD *)a1 + 1) && a2 )
  {
    v5 = 0LL;
    v6 = a2;
    do
    {
      v7 = *((_QWORD *)a1 + 1);
      *(_QWORD *)(v5 + v7) = 0LL;
      *(_QWORD *)(v5 + v7 + 16) = 0LL;
      *(_QWORD *)(v5 + v7 + 8) = 0LL;
      *(_QWORD *)(v5 + v7 + 24) = 0LL;
      v5 += 320LL;
      --v6;
    }
    while ( v6 );
  }
  v3 = (void *)_InterlockedExchange64((volatile __int64 *)a1, 0LL);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  v4 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 1, 0LL);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  *((_BYTE *)a1 + 56) = 0;
}
