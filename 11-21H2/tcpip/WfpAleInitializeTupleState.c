/*
 * XREFs of WfpAleInitializeTupleState @ 0x1C00B6D80
 * Callers:
 *     WfpAleInitialize @ 0x1C00B6A04 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAleUninitializeTupleState @ 0x1C0161F60 (WfpAleUninitializeTupleState.c)
 */

__int64 WfpAleInitializeTupleState()
{
  __int64 v0; // rbx

  v0 = WfpInitializeLeastRecentlyUsedList(
         TcpipDeviceObject,
         WfpLruEntryDeferredCleanupRoutine,
         WfpAlePreprocessTupleStateEntryDelete,
         0LL,
         WfpAleDeferredTupleStateLruEntryDelete,
         WfpAcquireFastWriteLock,
         WfpReleaseFastWriteLock,
         &gAleHashtableLock,
         20,
         1,
         1,
         10,
         &gTupleState);
  if ( v0 )
  {
    WfpAleUninitializeTupleState();
    WfpReportError(v0, (int)"WfpAleInitializeTupleState");
  }
  else
  {
    byte_1C02197C0 = 1;
  }
  return v0;
}
