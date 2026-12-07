/*
 * XREFs of ProcessDelayedSdc
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*ProcessDelayedSdc())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028D958;
  if ( qword_1C028D958 )
  {
    return (__int64 (*)(void))qword_1C028D958();
  }
  return result;
}
