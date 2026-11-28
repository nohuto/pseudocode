/*
 * XREFs of TlShimGetRemoteScopeIdForSend @ 0x1C005A734
 * Callers:
 *     AleInspectTcpDatagram @ 0x1C005A2C0 (AleInspectTcpDatagram.c)
 *     TlShimSetOutTransportMetadata @ 0x1C00B06D0 (TlShimSetOutTransportMetadata.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x1C00DE218 (TlShimSetStreamPacketLayerMetadata.c)
 *     TlShimSetDirectClassifyMetadata @ 0x1C015E3E0 (TlShimSetDirectClassifyMetadata.c)
 * Callees:
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x1C005A770 (INET_UNCANONICALIZE_SCOPE_ID.c)
 */

__int64 __fastcall TlShimGetRemoteScopeIdForSend(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 56);
  if ( !v2 )
    return *(unsigned int *)(a2 + 64);
  result = *(unsigned int *)(v2 + 8);
  v4 = result;
  if ( (_DWORD)result )
  {
    INET_UNCANONICALIZE_SCOPE_ID(a1, *(_QWORD *)(a2 + 8), &v4);
    return v4;
  }
  return result;
}
