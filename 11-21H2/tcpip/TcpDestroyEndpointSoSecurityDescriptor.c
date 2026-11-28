/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor @ 0x1C01425B4
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C00C23F4 (TcpCreateEndpointSoSecurityDescriptor.c)
 *     TcpStopEndpointModule @ 0x1C0142D90 (TcpStopEndpointModule.c)
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
    ExFreePoolWithTag(TcpEndpointSoDacl, 0x45706354u);
}
