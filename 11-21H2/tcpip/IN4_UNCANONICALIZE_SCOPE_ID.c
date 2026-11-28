/*
 * XREFs of IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C0067150
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C0042498 (IppCreateSortedAddressPairsEx.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C004285C (IN6ADDR_SETV4MAPPED.c)
 *     TcpCreateTimeWaitTcb @ 0x1C00666D8 (TcpCreateTimeWaitTcb.c)
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x1C00ADE6C (INET_UNCANONICALIZE_SCOPE_ID.c)
 * Callees:
 *     Ipv4AddressScope @ 0x1C00671A0 (Ipv4AddressScope.c)
 */

void __stdcall IN4_UNCANONICALIZE_SCOPE_ID(const IN_ADDR *Address, SCOPE_ID *ScopeId)
{
  SCOPE_LEVEL v4; // edx
  ULONG Value; // ecx

  v4 = Ipv4AddressScope(&Address->S_un.S_un_b.s_b1);
  if ( v4 == ScopeLevelGlobal || Address->S_un.S_un_b.s_b1 == 127 )
  {
    Value = 0;
    ScopeId->Value = 0;
  }
  else
  {
    Value = ScopeId->Value;
  }
  if ( Value >> 28 == v4 )
    ScopeId->Value = Value & 0xFFFFFFF;
}
