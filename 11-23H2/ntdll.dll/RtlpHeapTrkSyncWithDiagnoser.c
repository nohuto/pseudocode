/*
 * XREFs of RtlpHeapTrkSyncWithDiagnoser
 * Callers:
 *     RtlpHeapTrkLeakCallback
 *     RtlpHeapTrkReportResult
 * Callees:
 *     NtWaitForMultipleObjects
 *     ZwSetEvent
 */

char RtlpHeapTrkSyncWithDiagnoser()
{
  NTSTATUS v0; // eax
  HANDLE Handles[3]; // [rsp+30h] [rbp-18h] BYREF
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp+8h] BYREF

  if ( !TrkContext
    || (Handles[0] = *((HANDLE *)TrkContext + 1),
        Handles[1] = *((HANDLE *)TrkContext + 3),
        Timeout.QuadPart = -100000000LL,
        ZwSetEvent(*((HANDLE *)TrkContext + 2), 0LL),
        v0 = NtWaitForMultipleObjects(2u, Handles, WaitAny, 0, &Timeout),
        v0 != STATUS_WAIT_1) )
  {
    byte_180188A68 = 1;
    LOBYTE(v0) = 0;
  }
  return v0;
}
