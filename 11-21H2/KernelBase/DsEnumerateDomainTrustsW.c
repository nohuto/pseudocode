/*
 * XREFs of DsEnumerateDomainTrustsW @ 0x18009D9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall DsEnumerateDomainTrustsW(
        LPWSTR ServerName,
        ULONG Flags,
        PDS_DOMAIN_TRUSTSW *Domains,
        PULONG DomainCount)
{
  DWORD result; // eax

  *Domains = 0LL;
  result = 127;
  *DomainCount = 0;
  return result;
}
