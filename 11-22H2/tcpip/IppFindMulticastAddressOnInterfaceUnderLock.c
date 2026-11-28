/*
 * XREFs of IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00A31B4
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     IppValidateSetAllRouteParameters @ 0x1C001B9B4 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborAdvertisement @ 0x1C001CC94 (IppHandleNeighborAdvertisement.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0049778 (IppFindAddressOnInterfaceExUnderLock.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C008AE30 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 *     IppFindMulticastAddressOnInterface @ 0x1C018B7F4 (IppFindMulticastAddressOnInterface.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C019946C (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C0199854 (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppFindAdaptiveTableEntry @ 0x1C007B304 (IppFindAdaptiveTableEntry.c)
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
