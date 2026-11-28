/*
 * XREFs of DsBindWithSpnA @ 0x1800A1E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall DsBindWithSpnA(
        LPCSTR DomainControllerName,
        LPCSTR DnsDomainName,
        RPC_AUTH_IDENTITY_HANDLE AuthIdentity,
        LPCSTR ServicePrincipalName,
        HANDLE *phDS)
{
  return 127;
}
