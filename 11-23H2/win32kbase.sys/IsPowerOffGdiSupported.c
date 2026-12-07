/*
 * XREFs of IsPowerOffGdiSupported
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsPowerOffGdiSupported()
{
  if ( qword_1C028D930 )
  {
    return qword_1C028D930();
  }
  else
  {
    return 3221225659LL;
  }
}
