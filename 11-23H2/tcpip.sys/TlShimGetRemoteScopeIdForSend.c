/*
 * XREFs of TlShimGetRemoteScopeIdForSend
 * Callers:
 *     AleInspectTcpDatagram
 *     TlShimSetDirectClassifyMetadata
 *     TlShimSetOutTransportMetadata
 *     TlShimSetStreamPacketLayerMetadata
 * Callees:
 *     INET_UNCANONICALIZE_SCOPE_ID
 */

__int64 __fastcall TlShimGetRemoteScopeIdForSend(ADDRESS_FAMILY a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  SCOPE_ID ScopeId; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 56);
  if ( !v2 )
  {
    return *(unsigned int *)(a2 + 64);
  }
  result = *(unsigned int *)(v2 + 8);
  ScopeId.0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)result;
  if ( (_DWORD)result )
  {
    INET_UNCANONICALIZE_SCOPE_ID(a1, *(const UCHAR **)(a2 + 8), &ScopeId);
    return ScopeId.Value;
  }
  return result;
}
