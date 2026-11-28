/*
 * XREFs of RmAddFilter @ 0x1800A48C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall RmAddFilter(
        DWORD dwSessionHandle,
        LPCWSTR strModuleName,
        RM_UNIQUE_PROCESS *pProcess,
        LPCWSTR strServiceShortName,
        RM_FILTER_ACTION FilterAction)
{
  return 1285;
}
