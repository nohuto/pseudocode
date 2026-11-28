/*
 * XREFs of IppLogArpDiscard @ 0x1C018FB84
 * Callers:
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x1C001C820 (Ipv4FlcReceiveNeighborAdvertisement.c)
 *     IppIpsDropFailedClientChain @ 0x1C0195F7C (IppIpsDropFailedClientChain.c)
 *     IppIpsProviderDropPackets @ 0x1C01974C4 (IppIpsProviderDropPackets.c)
 * Callees:
 *     IppArpToPktMonDropReason @ 0x1C018F6F4 (IppArpToPktMonDropReason.c)
 *     McTemplateK0qqbr1qqq_EtwWriteTransfer @ 0x1C01903B4 (McTemplateK0qqbr1qqq_EtwWriteTransfer.c)
 *     PktMonClientNblDrop @ 0x1C01CBEA4 (PktMonClientNblDrop.c)
 */

void __fastcall IppLogArpDiscard(
        unsigned int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _DWORD *a5,
        _DWORD *a6,
        __int64 a7,
        int a8,
        int a9,
        int a10)
{
  int v10; // ebx
  int v12; // edx
  int v13; // r8d
  int v14; // edx
  int v15; // r8d
  int v16; // ecx
  int v17; // edx
  int v18; // eax

  v10 = 0;
  if ( (a1 & 1) != 0 )
  {
    if ( a9 == 3 )
    {
      if ( (byte_1C022174F & 1) != 0 )
      {
        v12 = a4 != 0 ? a3 : 0;
        if ( a2 )
          v13 = *(_DWORD *)(a2 + 8);
        else
          v13 = 0;
        McTemplateK0qqbr1qqq_EtwWriteTransfer(
          *a5,
          (unsigned int)&NOISY_ARP_REQUEST_DROP,
          v13,
          v13,
          v12,
          a4,
          *a5,
          *a6,
          3);
      }
    }
    else if ( (byte_1C0221746 & 4) != 0 )
    {
      v14 = a4 != 0 ? a3 : 0;
      if ( a2 )
        v15 = *(_DWORD *)(a2 + 8);
      else
        v15 = 0;
      McTemplateK0qqbr1qqq_EtwWriteTransfer(*a5, (unsigned int)&ARP_REQUEST_DROP, v15, v15, v14, a4, *a5, *a6, a9);
    }
  }
  else if ( (byte_1C0221746 & 4) != 0 )
  {
    v16 = (a1 >> 1) & 1;
    if ( a2 )
      v17 = *(_DWORD *)(a2 + 8);
    else
      v17 = 0;
    McTemplateK0qqbr1qqq_EtwWriteTransfer(
      *a5,
      (unsigned int)&ARP_REPLY_DROP,
      a3,
      v17,
      a4 != 0 ? a3 : 0,
      a4,
      *a5,
      v16,
      a9);
  }
  if ( a2 && byte_1C02218C0 && (*(_DWORD *)(a2 + 1096) & 2) != 0 )
  {
    v18 = IppArpToPktMonDropReason(a9);
    LOBYTE(v10) = a8 != 1;
    PktMonClientNblDrop(a2 + 1040, a7, 7, 0, 1, v10 + 1, v18, a10);
  }
}
