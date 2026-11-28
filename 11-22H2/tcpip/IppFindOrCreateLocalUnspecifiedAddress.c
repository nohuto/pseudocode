/*
 * XREFs of IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009426C
 * Callers:
 *     IppSendDirect @ 0x1C0018484 (IppSendDirect.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C006EFB8 (IppParseAncillaryDataForSourceAndInterface.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C00817B0 (Ipv6pSendNeighborSolicitation.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00AB560 (MldpCreateMulticastDiscoveryReport.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x1C00917C4 (IppCreateLocalAddress.c)
 */

__int64 __fastcall IppFindOrCreateLocalUnspecifiedAddress(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  _DWORD *LocalAddress; // rax
  __int64 v6; // rcx

  v2 = 0;
  if ( !*(_QWORD *)(a1 + 704) )
  {
    LocalAddress = IppCreateLocalAddress(
                     *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                     &in6addr_any,
                     1u,
                     (volatile signed __int32 *)a1,
                     17,
                     -1,
                     -1,
                     8
                   * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
                     0LL,
                     1,
                     0);
    *(_QWORD *)(a1 + 704) = LocalAddress;
    if ( LocalAddress )
      LocalAddress[26] = 4;
  }
  v6 = *(_QWORD *)(a1 + 704);
  if ( v6 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v6 + 32), 1);
    *a2 = *(_QWORD *)(a1 + 704);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
