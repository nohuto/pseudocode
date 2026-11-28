/*
 * XREFs of IppIpsProviderDropPackets @ 0x1C0198224
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x1C00E0F0E (IppCompleteIpsReceiveContext.c)
 *     IpIpsProviderDropPackets @ 0x1C0194AC0 (IpIpsProviderDropPackets.c)
 *     IpIpsProviderForwardPackets @ 0x1C0194EE0 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderInjectPackets @ 0x1C0195040 (IpIpsProviderInjectPackets.c)
 *     IpIpsProviderL2ForwardPackets @ 0x1C0195120 (IpIpsProviderL2ForwardPackets.c)
 * Callees:
 *     IppDiscardReceivedPackets @ 0x1C0046AD0 (IppDiscardReceivedPackets.c)
 *     IppLogArpDiscard @ 0x1C01908E4 (IppLogArpDiscard.c)
 *     IppIpsPktMonToArpDropReason @ 0x1C0197B9C (IppIpsPktMonToArpDropReason.c)
 *     IppIpsPktMonToIpDiscardReason @ 0x1C0197C3C (IppIpsPktMonToIpDiscardReason.c)
 */

__int64 __fastcall IppIpsProviderDropPackets(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 i; // rbx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax

  for ( i = *(_QWORD *)(a3 + 8); i; i = *(_QWORD *)i )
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
        i,
        1,
        v10,
        a5);
    }
    else
    {
      v12 = IppIpsPktMonToIpDiscardReason(a4);
      IppDiscardReceivedPackets(*(_QWORD *)(a1 + 16), v12, 0LL, *(_QWORD *)(a2 + 8), i, 3, a5);
    }
    *(_DWORD *)(i + 140) = -1073741285;
  }
  return NetioDereferenceNetBufferListChain(*(_QWORD *)(a3 + 8), 0LL);
}
