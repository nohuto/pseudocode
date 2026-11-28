/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor @ 0x1C014FD94
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C00C8B34 (TcpCreateEndpointSoSecurityDescriptor.c)
 *     TcpStopEndpointModule @ 0x1C0150570 (TcpStopEndpointModule.c)
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
    ExFreePoolWithTag(TcpEndpointSoDacl, 0x45706354u);
}
