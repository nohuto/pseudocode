/*
 * XREFs of CcSetTelemetryPeriodicTimer
 * Callers:
 *     CcAsyncCopyRead
 *     CcCopyReadEx
 *     CcCopyWriteEx
 *     CcFlushCachePreProcess
 *     CcInitializeTelemetry
 *     CcSetValidData
 * Callees:
 *     KeSetCoalescableTimer
 */

char __fastcall CcSetTelemetryPeriodicTimer(LARGE_INTEGER DueTime)
{
  signed __int32 v1; // eax

  v1 = _InterlockedCompareExchange(&dword_140C5FA74, 1, 0);
  if ( !v1 )
  {
    LOBYTE(v1) = KeSetCoalescableTimer(&Timer, DueTime, 0, 0x3A98u, &stru_140C5FA80);
  }
  return v1;
}
