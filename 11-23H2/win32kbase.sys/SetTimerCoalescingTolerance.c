/*
 * XREFs of SetTimerCoalescingTolerance
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PostWinlogonMessage
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*SetTimerCoalescingTolerance())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028D928;
  if ( qword_1C028D928 )
  {
    return (__int64 (*)(void))qword_1C028D928();
  }
  return result;
}
