/*
 * XREFs of DsGetDcSiteCoverageW @ 0x18009DA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall DsGetDcSiteCoverageW(LPCWSTR ServerName, PULONG EntryCount, LPWSTR **SiteNames)
{
  DWORD result; // eax

  *EntryCount = 0;
  result = 127;
  *SiteNames = 0LL;
  return result;
}
