/*
 * XREFs of RmRegisterResources @ 0x1800A4910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall RmRegisterResources(
        DWORD dwSessionHandle,
        UINT nFiles,
        LPCWSTR rgsFileNames[],
        UINT nApplications,
        RM_UNIQUE_PROCESS rgApplications[],
        UINT nServices,
        LPCWSTR rgsServiceNames[])
{
  return 1285;
}
