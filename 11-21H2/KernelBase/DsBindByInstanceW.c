/*
 * XREFs of DsBindByInstanceW @ 0x1800A1DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall DsBindByInstanceW(
        LPCWSTR ServerName,
        LPCWSTR Annotation,
        GUID *InstanceGuid,
        LPCWSTR DnsDomainName,
        RPC_AUTH_IDENTITY_HANDLE AuthIdentity,
        LPCWSTR ServicePrincipalName,
        DWORD BindFlags,
        HANDLE *phDS)
{
  return 127;
}
