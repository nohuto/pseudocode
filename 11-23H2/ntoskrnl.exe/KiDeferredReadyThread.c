/*
 * XREFs of KiDeferredReadyThread
 * Callers:
 *     KiFastReadyThread
 *     KiQueueReadyThread
 *     KiSetThreadSchedulingGroup
 * Callees:
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 */

__int64 __fastcall KiDeferredReadyThread(struct _KPRCB *a1, __int64 a2)
{
  char v2; // di
  __int64 v3; // rbx
  _QWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v3 = a2 + 216;
  *(_QWORD *)(a2 + 216) = 0LL;
  v6 = 0LL;
  do
  {
    KiDeferredReadySingleThread(a1, v3 - 216, (__int64)&v6);
    v3 = (__int64)v6;
    ++v2;
    if ( v6 )
    {
      v6 = (_QWORD *)*v6;
    }
    if ( (v2 & 0xF) == 0 )
    {
      KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
    }
  }
  while ( v3 );
  return KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
}
