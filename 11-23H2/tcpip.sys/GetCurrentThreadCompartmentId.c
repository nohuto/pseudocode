/*
 * XREFs of GetCurrentThreadCompartmentId
 * Callers:
 *     InternalGetIfEntry2Ex
 *     InternalGetIpInterfaceEntry
 *     InternalGetIpInterfaceTable
 *     TcpGetPortPoolInCurrentCompartment
 *     UdpGetPortPoolInCurrentCompartment
 * Callees:
 *     <none>
 */

NET_IF_COMPARTMENT_ID __stdcall GetCurrentThreadCompartmentId()
{
  NET_IF_COMPARTMENT_ID v0; // ebx
  __int64 v2; // [rsp+20h] [rbp-38h]
  __int64 v3; // [rsp+28h] [rbp-30h]
  __int64 v4; // [rsp+38h] [rbp-20h]
  __int64 v5; // [rsp+40h] [rbp-18h]
  NET_IF_COMPARTMENT_ID v6; // [rsp+60h] [rbp+8h] BYREF

  LODWORD(v5) = 0;
  v6 = 0;
  LODWORD(v4) = 4;
  LODWORD(v3) = 0;
  v0 = 1;
  LODWORD(v2) = 0;
  if ( (int)NsiGetParameter(1LL, (__int64)&NPI_MS_NDIS_MODULEID, 8LL, 0LL, v2, v3, (__int64)&v6, v4, v5) >= 0 )
  {
    return v6;
  }
  return v0;
}
