/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor @ 0x1C014F6B4
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C00C8204 (TcpCreateEndpointSoSecurityDescriptor.c)
 *     TcpStopEndpointModule @ 0x1C014FE90 (TcpStopEndpointModule.c)
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
    ExFreePoolWithTag(TcpEndpointSoDacl, 0x45706354u);
}
