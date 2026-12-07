/*
 * XREFs of PowerOnGdi
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*PowerOnGdi())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028D948;
  if ( qword_1C028D948 )
  {
    return (__int64 (*)(void))qword_1C028D948();
  }
  return result;
}
