/*
 * XREFs of IppNotifyNeighborResolution
 * Callers:
 *     IppConfirmNeighborReachability
 *     IppHandleNeighborAdvertisement
 *     IppNeighborSetTimeout
 *     IppResolveNeighbor
 *     TcpNotifyTcbDelay
 * Callees:
 *     IppInspectNeighborDiscoveryComplete
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppNotifyNeighborResolution(__int64 a1)
{
  _QWORD *Pool2; // rax
  __int64 v3; // r8
  __int64 result; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'gnpI');
  if ( Pool2 )
  {
    Pool2[1] = IppNotifyNeighborChangeAtPassive;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    Pool2[2] = a1;
    result = NetioInsertWorkQueue(**(_QWORD **)(a1 + 8) + 80LL, (__int64)Pool2);
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"neighbor resolution work item (IPNG)");
    }
    result = IppInspectNeighborDiscoveryComplete(a1, 0LL);
  }
  *(_BYTE *)(a1 + 69) &= ~0x10u;
  return result;
}
