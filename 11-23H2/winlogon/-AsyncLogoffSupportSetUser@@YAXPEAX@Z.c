/*
 * XREFs of ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x140088EE4
 * Callers:
 *     ?CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14009FCFC (-CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall AsyncLogoffSupportSetUser(void *a1)
{
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  hToken = a1;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
}
