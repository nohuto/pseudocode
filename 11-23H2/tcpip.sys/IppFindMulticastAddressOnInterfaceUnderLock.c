/*
 * XREFs of IppFindMulticastAddressOnInterfaceUnderLock
 * Callers:
 *     IppFindAddressOnInterfaceExUnderLock
 *     IppFindMulticastAddressOnInterface
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppProcessMulticastDiscoveryQuery
 *     IppProcessMulticastDiscoveryReport
 *     IppValidateSetAllRouteParameters
 *     Ipv6pFindAndReleaseSolicitedNodeGroup
 *     TcpGetConnectionObject
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppFindAdaptiveTableEntry
 */

char *__fastcall IppFindMulticastAddressOnInterfaceUnderLock(__int64 a1, char *a2)
{
  unsigned int v2; // r9d
  char *result; // rax
  __int64 v4; // r9
  int v5; // [rsp+40h] [rbp+8h] BYREF
  PVOID v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  v6 = 0LL;
  v5 = 0;
  result = IppFindAdaptiveTableEntry(a1 + 680, a2, 152, v2, &v6, (TABLE_SEARCH_RESULT *)&v5);
  if ( result )
  {
    CarAcquireCacheAwareReference(*((_QWORD *)result - 5), 1);
    return (char *)v4;
  }
  return result;
}
