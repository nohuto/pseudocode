/*
 * XREFs of IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C005A01C
 * Callers:
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x1C0059FF0 (INET_UNCANONICALIZE_SCOPE_ID.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A33B4 (IN6ADDR_SETV4MAPPED.c)
 *     TlShimDirectClassify @ 0x1C00AF5A0 (TlShimDirectClassify.c)
 * Callees:
 *     Ipv4AddressScope @ 0x1C005A070 (Ipv4AddressScope.c)
 */

void __stdcall IN4_UNCANONICALIZE_SCOPE_ID(const IN_ADDR *Address, SCOPE_ID *ScopeId)
{
  SCOPE_LEVEL v4; // eax

  v4 = Ipv4AddressScope(&Address->S_un.S_un_b.s_b1);
  if ( v4 == ScopeLevelGlobal || Address->S_un.S_un_b.s_b1 == 127 )
    ScopeId->Value = 0;
  if ( ScopeId->Value >> 28 == v4 )
    ScopeId->Value &= 0xFFFFFFFu;
}
