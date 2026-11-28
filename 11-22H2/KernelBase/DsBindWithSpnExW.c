/*
 * XREFs of DsBindWithSpnExW @ 0x18012B5E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B373C @ 0x1800B373C (sub_1800B373C.c)
 */

DWORD __stdcall DsBindWithSpnExW(
        LPCWSTR DomainControllerName,
        LPCWSTR DnsDomainName,
        RPC_AUTH_IDENTITY_HANDLE AuthIdentity,
        LPCWSTR ServicePrincipalName,
        DWORD BindFlags,
        HANDLE *phDS)
{
  if ( sub_1800B373C() )
    return DsBindWithSpnExWWorker(
             DomainControllerName,
             DnsDomainName,
             AuthIdentity,
             ServicePrincipalName,
             BindFlags,
             phDS);
  sub_18002BF60(-1073741822);
  return 127;
}
