/*
 * XREFs of LsaNtStatusToWinError @ 0x1801801C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall LsaNtStatusToWinError(NTSTATUS Status)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
