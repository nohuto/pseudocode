/*
 * XREFs of ?UpdateLastInputTime@CInputGlobals@@QEAAX_KW4_LINP_SOURCE@@@Z
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     PowerConnectionEvent
 *     SetProtocolType
 *     UserPowerInfoCallout
 * Callees:
 *     ?_UpdateLastInputTime@CInputGlobals@@AEAAX_KW4_LINP_SOURCE@@@Z
 *     RIMLockExclusive
 */

void __fastcall CInputGlobals::UpdateLastInputTime(unsigned __int64 *a1, __int64 a2, int a3)
{
  RIMLockExclusive(a1);
  CInputGlobals::_UpdateLastInputTime((__int64)a1, a2, a3);
  a1[1] = 0LL;
  ExReleasePushLockExclusiveEx(a1, 0);
  KeLeaveCriticalRegion();
}
