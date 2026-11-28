/*
 * XREFs of ldap_search_extW @ 0x1800AD5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __cdecl ldap_search_extW(
        LDAP *ld,
        const PWSTR base,
        ULONG scope,
        const PWSTR filter,
        PZPWSTR attrs,
        ULONG attrsonly,
        PLDAPControlW *ServerControls,
        PLDAPControlW *ClientControls,
        ULONG TimeLimit,
        ULONG SizeLimit,
        ULONG *MessageNumber)
{
  return 90;
}
