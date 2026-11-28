/*
 * XREFs of ldap_search_ext_sW @ 0x1800A65E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __cdecl ldap_search_ext_sW(
        LDAP *ld,
        const PWSTR base,
        ULONG scope,
        const PWSTR filter,
        PZPWSTR attrs,
        ULONG attrsonly,
        PLDAPControlW *ServerControls,
        PLDAPControlW *ClientControls,
        struct l_timeval *timeout,
        ULONG SizeLimit,
        PLDAPMessage *res)
{
  return 90;
}
