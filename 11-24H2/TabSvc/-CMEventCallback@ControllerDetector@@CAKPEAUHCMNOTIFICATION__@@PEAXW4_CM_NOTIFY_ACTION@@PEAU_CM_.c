/*
 * XREFs of ?CMEventCallback@ControllerDetector@@CAKPEAUHCMNOTIFICATION__@@PEAXW4_CM_NOTIFY_ACTION@@PEAU_CM_NOTIFY_EVENT_DATA@@K@Z @ 0x1800365C0
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleControllerConnectionEvent@ControllerDetector@@AEAAXW4_CM_NOTIFY_ACTION@@@Z @ 0x1800365E8 (-HandleControllerConnectionEvent@ControllerDetector@@AEAAXW4_CM_NOTIFY_ACTION@@@Z.c)
 */

__int64 __fastcall ControllerDetector::CMEventCallback(__int64 a1, __int64 a2, unsigned int a3)
{
  if ( a2 )
    ControllerDetector::HandleControllerConnectionEvent(a2, a3);
  return 0LL;
}
