/*
 * XREFs of WfpAleInitializeTupleState @ 0x1C00C2D1C
 * Callers:
 *     WfpAleInitialize @ 0x1C00C2FAC (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpAleUninitializeTupleState @ 0x1C0170F90 (WfpAleUninitializeTupleState.c)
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
    byte_1C0222E40 = 1;
  }
  return v0;
}
