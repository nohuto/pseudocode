/*
 * XREFs of IPSecTunnelPopulateDestAddrIntoAddressBuffer @ 0x1C0268FB4
 * Callers:
 *     IPSecSetUpSendDatagram @ 0x1C0268BB8 (IPSecSetUpSendDatagram.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C0269000 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecTunnelPopulateDestAddrIntoAddressBuffer(unsigned int *a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rdx
  __int64 result; // rax

  if ( a2 )
  {
    v4 = a3 + 20;
    *(_OWORD *)(a3 + 20) = *(_OWORD *)a1;
  }
  else
  {
    v4 = a3 + 8;
    result = _byteswap_ulong(*a1);
    *(_DWORD *)(a3 + 8) = result;
  }
  *a4 = v4;
  return result;
}
