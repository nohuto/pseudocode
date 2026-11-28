/*
 * XREFs of ldap_get_next_page_s @ 0x1800A64A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __cdecl ldap_get_next_page_s(
        PLDAP ExternalHandle,
        PLDAPSearch SearchHandle,
        struct l_timeval *timeout,
        ULONG PageSize,
        ULONG *TotalCount,
        LDAPMessage **Results)
{
  return 90;
}
