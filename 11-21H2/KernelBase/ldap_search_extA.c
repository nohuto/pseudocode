/*
 * XREFs of ldap_search_extA @ 0x1800AD5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __cdecl ldap_search_extA(
        LDAP *ld,
        const PSTR base,
        ULONG scope,
        const PSTR filter,
        PZPSTR attrs,
        ULONG attrsonly,
        PLDAPControlA *ServerControls,
        PLDAPControlA *ClientControls,
        ULONG TimeLimit,
        ULONG SizeLimit,
        ULONG *MessageNumber)
{
  return 90;
}
