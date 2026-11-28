/*
 * XREFs of SetThreadpoolThreadMinimum @ 0x180088F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetThreadpoolThreadMinimum(PTP_POOL ptpp, DWORD cthrdMic)
{
  int v2; // eax

  v2 = TpSetPoolMinThreads(ptpp, cthrdMic);
  if ( v2 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v2);
  return 0;
}
