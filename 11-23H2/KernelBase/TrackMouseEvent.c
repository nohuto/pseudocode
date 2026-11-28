/*
 * XREFs of TrackMouseEvent @ 0x1801A5500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall TrackMouseEvent(LPTRACKMOUSEEVENT lpEventTrack)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
