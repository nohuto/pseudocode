/*
 * XREFs of CreateThreadpoolCleanupGroup @ 0x1800FDBC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PTP_CLEANUP_GROUP __stdcall CreateThreadpoolCleanupGroup()
{
  int v0; // eax
  PTP_CLEANUP_GROUP CleanupGroupReturn; // [rsp+30h] [rbp+8h] BYREF

  CleanupGroupReturn = 0LL;
  v0 = TpAllocCleanupGroup(&CleanupGroupReturn);
  if ( v0 >= 0 )
    return CleanupGroupReturn;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v0);
  return 0LL;
}
