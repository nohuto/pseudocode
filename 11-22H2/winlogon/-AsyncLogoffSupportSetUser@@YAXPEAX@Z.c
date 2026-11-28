/*
 * XREFs of ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x140087DE4
 * Callers:
 *     ?CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14009EBBC (-CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall AsyncLogoffSupportSetUser(void *a1)
{
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  hToken = a1;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
}
