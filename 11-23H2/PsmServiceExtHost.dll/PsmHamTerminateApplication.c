/*
 * XREFs of PsmHamTerminateApplication
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvTerminateApplicationForBi@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAXKW4_HAM_TERMINATE_REASON@@@Z
 */

__int64 __fastcall PsmHamTerminateApplication(void *a1, int a2, unsigned __int16 *a3, int a4)
{
  return HamSrvTerminateApplicationForBi((_RTL_SRWLOCK *)RmSvcGlobals + 281, a3, a1, a2, a4);
}
