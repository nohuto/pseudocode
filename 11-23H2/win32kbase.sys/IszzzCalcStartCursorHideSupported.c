/*
 * XREFs of IszzzCalcStartCursorHideSupported
 * Callers:
 *     DestroyProcessInfo
 *     xxxCreateThreadInfo
 *     xxxInitProcessInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IszzzCalcStartCursorHideSupported()
{
  if ( qword_1C028D428 )
  {
    return qword_1C028D428();
  }
  else
  {
    return 3221225659LL;
  }
}
