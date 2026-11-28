/*
 * XREFs of ldap_parse_resultW @ 0x1800AD580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __cdecl ldap_parse_resultW(
        LDAP *Connection,
        LDAPMessage *ResultMessage,
        ULONG *ReturnCode,
        PWSTR *MatchedDNs,
        PWSTR *ErrorMessage,
        PZPWSTR *Referrals,
        PLDAPControlW **ServerControls,
        BOOLEAN Freeit)
{
  return 0;
}
