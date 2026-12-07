/*
 * XREFs of PowerOffGdi
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*PowerOffGdi())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028D938;
  if ( qword_1C028D938 )
  {
    return (__int64 (*)(void))qword_1C028D938();
  }
  return result;
}
