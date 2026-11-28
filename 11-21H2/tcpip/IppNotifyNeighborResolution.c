/*
 * XREFs of IppNotifyNeighborResolution @ 0x1C01734D0
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0008B9C (IppHandleNeighborAdvertisement.c)
 *     TcpNotifyTcbDelay @ 0x1C001E1AC (TcpNotifyTcbDelay.c)
 *     IppNeighborTimeout @ 0x1C003D748 (IppNeighborTimeout.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     IppConfirmNeighborReachability @ 0x1C0172C98 (IppConfirmNeighborReachability.c)
 * Callees:
 *     IppInspectNeighborDiscoveryComplete @ 0x1C00CED08 (IppInspectNeighborDiscoveryComplete.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppNotifyNeighborResolution(__int64 a1)
{
  __int64 Pool2; // rax
  __int64 v3; // r8
  __int64 result; // rax

  Pool2 = ExAllocatePool2(64LL, 56LL, 1735290953LL);
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 8) = IppNotifyNeighborChangeAtPassive;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    *(_QWORD *)(Pool2 + 16) = a1;
    result = NetioInsertWorkQueue(**(_QWORD **)(a1 + 8) + 80LL, Pool2);
  }
  else
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"neighbor resolution work item (IPNG)");
    result = IppInspectNeighborDiscoveryComplete(a1, 0);
  }
  *(_BYTE *)(a1 + 69) &= ~0x10u;
  return result;
}
