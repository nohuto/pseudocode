/*
 * XREFs of LpcExitProcess
 * Callers:
 *     PspExitThread
 *     PspProcessDelete
 * Callees:
 *     AlpcpCleanupProcessViews
 *     PsReturnProcessPagedPoolQuota
 */

void __fastcall LpcExitProcess(ULONG_PTR a1)
{
  if ( *(_QWORD *)(a1 + 2072) )
  {
    PsReturnProcessPagedPoolQuota(a1, *(_QWORD *)(a1 + 2072));
    *(_QWORD *)(a1 + 2072) = 0LL;
  }
  AlpcpCleanupProcessViews(a1);
}
