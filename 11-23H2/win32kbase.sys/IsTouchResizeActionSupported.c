/*
 * XREFs of IsTouchResizeActionSupported
 * Callers:
 *     ?CheckAndActivateWindowResizeHighlight@CTouchProcessor@@AEAAX_KPEAUCPointerCaptureInfo@@@Z
 *     ?CheckAndDismissWindowResizeHighlight@CTouchProcessor@@AEAAXPEAUCPointerCaptureInfo@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsTouchResizeActionSupported()
{
  if ( qword_1C028EE78 )
  {
    return qword_1C028EE78();
  }
  else
  {
    return 3221225659LL;
  }
}
