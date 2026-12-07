/*
 * XREFs of Is_MonitorFromPointSupported
 * Callers:
 *     LogicalCursorPosFromDpiAwarenessContext
 *     LogicalToPhysicalDPIPoint
 *     PhysicalToLogicalDPIPoint
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 Is_MonitorFromPointSupported()
{
  if ( qword_1C028E028 )
  {
    return qword_1C028E028();
  }
  else
  {
    return 3221225659LL;
  }
}
