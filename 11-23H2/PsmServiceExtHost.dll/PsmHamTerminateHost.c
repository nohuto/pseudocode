/*
 * XREFs of PsmHamTerminateHost
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvTerminateHostForBi@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_KW4_HAM_TERMINATE_REASON@@@Z
 */

__int64 __fastcall PsmHamTerminateHost(unsigned __int64 a1, int a2)
{
  return HamSrvTerminateHostForBi((__int64)RmSvcGlobals + 2248, a1, a2);
}
