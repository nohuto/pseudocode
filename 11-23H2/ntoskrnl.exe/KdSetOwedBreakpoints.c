/*
 * XREFs of KdSetOwedBreakpoints
 * Callers:
 *     KiPageFault
 * Callees:
 *     KdpSetOwedBreakpoints
 */

void __fastcall KdSetOwedBreakpoints(__int64 a1)
{
  if ( !KdPitchDebugger )
  {
    if ( KdpOweBreakpoint )
    {
      KdpSetOwedBreakpoints(a1);
    }
  }
}
