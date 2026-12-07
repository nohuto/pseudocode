/*
 * XREFs of INET_UNCANONICALIZE_SCOPE_ID
 * Callers:
 *     IppFillPacketInfoCmsg
 *     TlShimGetRemoteScopeIdForSend
 * Callees:
 *     IN4_UNCANONICALIZE_SCOPE_ID
 *     IN6_UNCANONICALIZE_SCOPE_ID
 */

void INET_UNCANONICALIZE_SCOPE_ID(ADDRESS_FAMILY AddressFamily, const UCHAR *Address, SCOPE_ID *ScopeId)
{
  if ( AddressFamily == 23 )
  {
    IN6_UNCANONICALIZE_SCOPE_ID((const IN6_ADDR *)Address, ScopeId);
  }
  else
  {
    IN4_UNCANONICALIZE_SCOPE_ID((const IN_ADDR *)Address, ScopeId);
  }
}
