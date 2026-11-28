/*
 * XREFs of RmGetList @ 0x1800A48F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall RmGetList(
        DWORD dwSessionHandle,
        UINT *pnProcInfoNeeded,
        UINT *pnProcInfo,
        RM_PROCESS_INFO rgAffectedApps[],
        LPDWORD lpdwRebootReasons)
{
  return 1285;
}
