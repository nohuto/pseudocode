/*
 * XREFs of DsGetDcNameW @ 0x180096780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall DsGetDcNameW(
        LPCWSTR ComputerName,
        LPCWSTR DomainName,
        GUID *DomainGuid,
        LPCWSTR SiteName,
        ULONG Flags,
        PDOMAIN_CONTROLLER_INFOW *DomainControllerInfo)
{
  *DomainControllerInfo = 0LL;
  return 127;
}
