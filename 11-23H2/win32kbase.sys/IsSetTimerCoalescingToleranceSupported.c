/*
 * XREFs of IsSetTimerCoalescingToleranceSupported
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PostWinlogonMessage
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsSetTimerCoalescingToleranceSupported()
{
  if ( qword_1C028D920 )
  {
    return qword_1C028D920();
  }
  else
  {
    return 3221225659LL;
  }
}
