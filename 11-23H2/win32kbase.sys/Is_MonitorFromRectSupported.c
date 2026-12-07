/*
 * XREFs of Is_MonitorFromRectSupported
 * Callers:
 *     PhysicalToLogicalDPIRect
 *     TransformRectBetweenCoordinateSpaces
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 Is_MonitorFromRectSupported()
{
  if ( qword_1C028E048 )
  {
    return qword_1C028E048();
  }
  else
  {
    return 3221225659LL;
  }
}
