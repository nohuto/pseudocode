/*
 * XREFs of IppGetExternalScopeId
 * Callers:
 *     Icmpv4pHandleError
 *     IpGetAllLocalUnicastAddressParameters
 *     IppFillMulticastAddressRod
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppParseAncillaryDataForSourceAndInterface
 * Callees:
 *     _guard_dispatch_icall_nop
 *     INET_IS_ADDR_LOOPBACK
 *     IppGetInterfaceScopeZoneInline
 */

__int64 __fastcall IppGetExternalScopeId(unsigned int *a1, const void *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rbp
  int v7; // r8d

  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( (*(unsigned int (__fastcall **)(const void *))(v5 + 168))(a2) != 14
    && !INET_IS_ADDR_LOOPBACK(*(_WORD *)(v5 + 28), a2) )
  {
    return IppGetInterfaceScopeZoneInline(a1, v7) & 0xFFFFFFF;
  }
  return v4;
}
