/*
 * XREFs of IN4_UNCANONICALIZE_SCOPE_ID
 * Callers:
 *     IN6ADDR_SETV4MAPPED
 *     INET_UNCANONICALIZE_SCOPE_ID
 *     TlShimDirectClassify
 * Callees:
 *     Ipv4AddressScope
 */

void __stdcall IN4_UNCANONICALIZE_SCOPE_ID(const IN_ADDR *Address, SCOPE_ID *ScopeId)
{
  SCOPE_LEVEL v4; // eax

  v4 = Ipv4AddressScope(&Address->S_un.S_un_b.s_b1);
  if ( v4 == ScopeLevelGlobal || Address->S_un.S_un_b.s_b1 == 127 )
  {
    ScopeId->Value = 0;
  }
  if ( ScopeId->Value >> 28 == v4 )
  {
    ScopeId->Value &= 0xFFFFFFFu;
  }
}
