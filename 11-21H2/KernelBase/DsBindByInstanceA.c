/*
 * XREFs of DsBindByInstanceA @ 0x1800A1DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall DsBindByInstanceA(
        LPCSTR ServerName,
        LPCSTR Annotation,
        GUID *InstanceGuid,
        LPCSTR DnsDomainName,
        RPC_AUTH_IDENTITY_HANDLE AuthIdentity,
        LPCSTR ServicePrincipalName,
        DWORD BindFlags,
        HANDLE *phDS)
{
  return 127;
}
