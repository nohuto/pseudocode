/*
 * XREFs of ?SetGlobalTickCount@CInputGlobals@@QEAAXW4INPUT_GLOBALS_TICK_COUNT@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     RIMLockExclusive
 */

void __fastcall CInputGlobals::SetGlobalTickCount(unsigned __int64 *a1, int a2, unsigned __int64 a3)
{
  __int64 v4; // rbx

  v4 = a2;
  RIMLockExclusive(a1);
  a1[v4 + 3] = a3;
  a1[1] = 0LL;
  ExReleasePushLockExclusiveEx(a1, 0);
  KeLeaveCriticalRegion();
}
