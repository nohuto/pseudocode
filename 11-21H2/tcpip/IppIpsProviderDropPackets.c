/*
 * XREFs of IppIpsProviderDropPackets @ 0x1C0189E50
 * Callers:
 *     IpIpsProviderDropPackets @ 0x1C0186340 (IpIpsProviderDropPackets.c)
 *     IpIpsProviderForwardPackets @ 0x1C0186710 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderInjectPackets @ 0x1C0186880 (IpIpsProviderInjectPackets.c)
 *     IpIpsProviderL2ForwardPackets @ 0x1C0186960 (IpIpsProviderL2ForwardPackets.c)
 *     IppCompleteIpsReceiveContext @ 0x1C0187A2C (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     IppDiscardReceivedPackets @ 0x1C0039AC0 (IppDiscardReceivedPackets.c)
 *     IppLogArpDiscard @ 0x1C0181F84 (IppLogArpDiscard.c)
 *     IppIpsPktMonToArpDropReason @ 0x1C0189860 (IppIpsPktMonToArpDropReason.c)
 *     IppIpsPktMonToIpDiscardReason @ 0x1C0189900 (IppIpsPktMonToIpDiscardReason.c)
 */

__int64 __fastcall IppIpsProviderDropPackets(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // rbx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax

  v5 = *(_QWORD *)(a3 + 8);
  if ( v5 )
  {
    do
    {
      if ( (*(_BYTE *)(a2 + 40) & 4) != 0 )
      {
        v10 = IppIpsPktMonToArpDropReason(a4);
        IppLogArpDiscard(
          *(_DWORD *)(a2 + 44),
          v11,
          *(unsigned __int8 *)(*(_QWORD *)(v11 + 48) + 10LL),
          *(_QWORD *)(a2 + 944),
          *(_DWORD **)(a2 + 952),
          *(_DWORD **)(a2 + 960),
          v5,
          1,
          v10,
          a5);
      }
      else
      {
        v12 = IppIpsPktMonToIpDiscardReason(a4);
        IppDiscardReceivedPackets(*(_QWORD *)(a1 + 16), v12, 0LL, *(_QWORD *)(a2 + 8), v5, 3, a5);
      }
      *(_DWORD *)(v5 + 140) = -1073741285;
      v5 = *(_QWORD *)v5;
    }
    while ( v5 );
    v5 = *(_QWORD *)(a3 + 8);
  }
  return NetioDereferenceNetBufferListChain(v5, 0LL);
}
