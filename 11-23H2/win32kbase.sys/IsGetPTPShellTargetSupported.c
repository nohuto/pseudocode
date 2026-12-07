/*
 * XREFs of IsGetPTPShellTargetSupported
 * Callers:
 *     ?GetHitTestState@CPTPProcessor@@QEAAPEBUCHitTestState@@PEBUCPointerInputFrame@@@Z
 *     ApiSetGetPTPShellTarget
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsGetPTPShellTargetSupported()
{
  if ( qword_1C028ED00 )
  {
    return qword_1C028ED00();
  }
  else
  {
    return 3221225659LL;
  }
}
