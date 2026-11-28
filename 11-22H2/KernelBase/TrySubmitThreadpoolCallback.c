/*
 * XREFs of TrySubmitThreadpoolCallback @ 0x18006B650
 * Callers:
 *     sub_1800EEB80 @ 0x1800EEB80 (sub_1800EEB80.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall TrySubmitThreadpoolCallback(PTP_SIMPLE_CALLBACK pfns, PVOID pv, PTP_CALLBACK_ENVIRON pcbe)
{
  int v3; // eax

  v3 = TpSimpleTryPost(pfns, pv, pcbe);
  if ( v3 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
  return 0;
}
