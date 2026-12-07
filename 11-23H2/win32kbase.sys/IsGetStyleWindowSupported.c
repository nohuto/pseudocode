/*
 * XREFs of IsGetStyleWindowSupported
 * Callers:
 *     CreateCacheDC
 *     GetMonitorDC
 *     UserSetDCVisRgn
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsGetStyleWindowSupported()
{
  if ( qword_1C028DAB8 )
  {
    return qword_1C028DAB8();
  }
  else
  {
    return 3221225659LL;
  }
}
