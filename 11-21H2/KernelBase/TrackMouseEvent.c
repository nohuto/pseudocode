/*
 * XREFs of TrackMouseEvent @ 0x180177C30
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
