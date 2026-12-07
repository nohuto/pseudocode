/*
 * XREFs of IsGreIsCurrentProcessSystemCriticalSupported
 * Callers:
 *     ?xxxCheckProcessAndSessionState@@YAJPEAU_W32PROCESS@@@Z
 *     DereferenceW32Thread
 *     GdiProcessCallout
 *     W32CalloutDispatch
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsGreIsCurrentProcessSystemCriticalSupported()
{
  if ( qword_1C028CE58 )
  {
    return qword_1C028CE58();
  }
  else
  {
    return 3221225659LL;
  }
}
