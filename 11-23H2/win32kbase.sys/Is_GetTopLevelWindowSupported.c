/*
 * XREFs of Is_GetTopLevelWindowSupported
 * Callers:
 *     EtwTraceInputProcessDelay
 *     EtwTraceMessageCheckDelay
 *     TransformRectBetweenCoordinateSpaces
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 Is_GetTopLevelWindowSupported()
{
  if ( qword_1C028DEA8 )
  {
    return qword_1C028DEA8();
  }
  else
  {
    return 3221225659LL;
  }
}
