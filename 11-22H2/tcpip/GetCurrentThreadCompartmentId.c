/*
 * XREFs of GetCurrentThreadCompartmentId @ 0x1C0097A40
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1C00968E0 (InternalGetIpInterfaceEntry.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C0097990 (TcpGetPortPoolInCurrentCompartment.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C00DCEA0 (UdpGetPortPoolInCurrentCompartment.c)
 *     InternalGetIfEntry2Ex @ 0x1C01C7FF4 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceTable @ 0x1C01C81E4 (InternalGetIpInterfaceTable.c)
 * Callees:
 *     <none>
 */

NET_IF_COMPARTMENT_ID __stdcall GetCurrentThreadCompartmentId()
{
  NET_IF_COMPARTMENT_ID v0; // ebx
  NET_IF_COMPARTMENT_ID v2; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  v0 = 1;
  if ( (int)NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 8LL, 0LL, 0, 0, &v2, 4, 0) >= 0 )
    return v2;
  return v0;
}
