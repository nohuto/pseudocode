/*
 * XREFs of IsxxxSendMessageBSMSupported
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsxxxSendMessageBSMSupported()
{
  if ( qword_1C028D910 )
  {
    return qword_1C028D910();
  }
  else
  {
    return 3221225659LL;
  }
}
