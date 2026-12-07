/*
 * XREFs of ?UpdateGlobalTickCount@CInputGlobals@@QEAA_NW4INPUT_GLOBALS_TICK_COUNT@@@Z
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PostWinlogonMessage
 * Callees:
 *     RIMLockExclusive
 */

char __fastcall CInputGlobals::UpdateGlobalTickCount(unsigned __int64 *a1, int a2)
{
  __int64 v2; // rbx
  unsigned __int64 v4; // rdx
  __int64 v5; // r8

  v2 = a2;
  RIMLockExclusive(a1);
  v4 = a1[2];
  v5 = v2;
  LOBYTE(v2) = a1[v2 + 3] != v4;
  a1[v5 + 3] = v4;
  a1[1] = 0LL;
  ExReleasePushLockExclusiveEx(a1, 0);
  KeLeaveCriticalRegion();
  return v2;
}
