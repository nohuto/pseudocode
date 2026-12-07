/*
 * XREFs of IsSetPointerSupported
 * Callers:
 *     ?UpdateGlobalCursorOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@AEBUtagPOINT@@PEBUtagINPUT_MESSAGE_SOURCE@@@Z
 *     PowerOnMonitor
 *     VideoPortCalloutThread
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsSetPointerSupported()
{
  if ( qword_1C028D9E0 )
  {
    return qword_1C028D9E0();
  }
  else
  {
    return 3221225659LL;
  }
}
