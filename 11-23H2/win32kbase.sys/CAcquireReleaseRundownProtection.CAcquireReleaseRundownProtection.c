/*
 * XREFs of ??0CAcquireReleaseRundownProtection@@QEAA@PEAU_EX_RUNDOWN_REF@@@Z
 * Callers:
 *     PostWinlogonMessage
 *     SendWinlogonPowerMessageWorker
 * Callees:
 *     <none>
 */

CAcquireReleaseRundownProtection *__fastcall CAcquireReleaseRundownProtection::CAcquireReleaseRundownProtection(
        CAcquireReleaseRundownProtection *this,
        struct _EX_RUNDOWN_REF *a2)
{
  *(_QWORD *)this = 0LL;
  if ( ExAcquireRundownProtection(&gWinLogonRpcHandleRundownRef) )
  {
    *(_QWORD *)this = &gWinLogonRpcHandleRundownRef;
  }
  return this;
}
