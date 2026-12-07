/*
 * XREFs of RtlSetLastWin32ErrorAndNtStatusFromNtStatus
 * Callers:
 *     <none>
 * Callees:
 *     RtlNtStatusToDosError
 *     RtlSetLastWin32Error
 */

void RtlSetLastWin32ErrorAndNtStatusFromNtStatus(NTSTATUS Status)
{
  LONG v1; // eax

  v1 = RtlNtStatusToDosError(Status);
  RtlSetLastWin32Error(v1);
}
