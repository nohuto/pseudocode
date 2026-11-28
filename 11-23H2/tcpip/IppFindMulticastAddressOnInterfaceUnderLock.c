/*
 * XREFs of IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00A3934
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     IppValidateSetAllRouteParameters @ 0x1C001B9B4 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborAdvertisement @ 0x1C001CCD4 (IppHandleNeighborAdvertisement.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0049F08 (IppFindAddressOnInterfaceExUnderLock.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C008B5B0 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 *     IppFindMulticastAddressOnInterface @ 0x1C018C554 (IppFindMulticastAddressOnInterface.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C019A1CC (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C019A5B4 (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     IppFindAdaptiveTableEntry @ 0x1C007BCA4 (IppFindAdaptiveTableEntry.c)
 */

__int64 __fastcall IppFindMulticastAddressOnInterfaceUnderLock(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 result; // rax
  __int64 v4; // r9
  int v5; // [rsp+40h] [rbp+8h] BYREF
  PVOID v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  v6 = 0LL;
  v5 = 0;
  result = IppFindAdaptiveTableEntry(a1 + 680, a2, 152, v2, &v6, (TABLE_SEARCH_RESULT *)&v5);
  if ( result )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(result - 72 + 32), 1);
    return v4;
  }
  return result;
}
