/*
 * XREFs of IppLogArpDiscard
 * Callers:
 *     IppIpsDropFailedClientChain
 *     IppIpsProviderDropPackets
 *     Ipv4FlcReceiveNeighborAdvertisement
 * Callees:
 *     IppArpToPktMonDropReason
 *     McTemplateK0qqbr1qqq_EtwWriteTransfer
 *     PktMonClientNblDrop
 */

void __fastcall IppLogArpDiscard(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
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
  __int64 v13; // r8
  int v14; // edx
  __int64 v15; // r8
  unsigned int v16; // ecx
  int v17; // edx
  int v18; // eax

  v10 = 0;
  if ( (a1 & 1) != 0 )
  {
    if ( a9 == 3 )
    {
      if ( (unk_1C022270F & 1) != 0 )
      {
        v12 = a4 != 0 ? a3 : 0;
        if ( a2 )
        {
          v13 = *(unsigned int *)(a2 + 8);
        }
        else
        {
          v13 = 0LL;
        }
        McTemplateK0qqbr1qqq_EtwWriteTransfer(
          (unsigned int)*a5,
          &NOISY_ARP_REQUEST_DROP,
          v13,
          v13,
          v12,
          a4,
          *a5,
          *a6,
          3);
      }
    }
    else if ( (unk_1C0222706 & 4) != 0 )
    {
      v14 = a4 != 0 ? a3 : 0;
      if ( a2 )
      {
        v15 = *(unsigned int *)(a2 + 8);
      }
      else
      {
        v15 = 0LL;
      }
      McTemplateK0qqbr1qqq_EtwWriteTransfer((unsigned int)*a5, &ARP_REQUEST_DROP, v15, v15, v14, a4, *a5, *a6, a9);
    }
  }
  else if ( (unk_1C0222706 & 4) != 0 )
  {
    v16 = (a1 >> 1) & 1;
    if ( a2 )
    {
      v17 = *(_DWORD *)(a2 + 8);
    }
    else
    {
      v17 = 0;
    }
    McTemplateK0qqbr1qqq_EtwWriteTransfer(
      (unsigned int)*a5,
      &ARP_REPLY_DROP,
      a3,
      v17,
      a4 != 0 ? a3 : 0,
      a4,
      *a5,
      v16,
      a9);
  }
  if ( a2 && byte_1C0222880 && (*(_DWORD *)(a2 + 1096) & 2) != 0 )
  {
    v18 = IppArpToPktMonDropReason(a9);
    LOBYTE(v10) = a8 != 1;
    PktMonClientNblDrop(a2 + 1040, a7, 7, 0LL, 1, v10 + 1, v18, a10);
  }
}
