/*
 * XREFs of DsBindWithSpnExA @ 0x1800A1E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall DsBindWithSpnExA(
        LPCSTR DomainControllerName,
        LPCSTR DnsDomainName,
        RPC_AUTH_IDENTITY_HANDLE AuthIdentity,
        LPCSTR ServicePrincipalName,
        DWORD BindFlags,
        HANDLE *phDS)
{
  return 127;
}
