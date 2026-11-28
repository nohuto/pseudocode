/*
 * XREFs of IppUpdateNeighbor @ 0x1C0007E6C
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0003F9C (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C00049DC (Ipv6pHandleRouterAdvertisement.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0008B9C (IppHandleNeighborAdvertisement.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0173A7C (IppSetAllNeighborParametersHelper.c)
 *     Ipv6pHandleRedirect @ 0x1C01A76C8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7A40 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppUpdateNeighborReachability @ 0x1C0002B2C (IppUpdateNeighborReachability.c)
 *     IppUpdateNeighborAddress @ 0x1C00031B4 (IppUpdateNeighborAddress.c)
 *     TtStopTimer @ 0x1C003E6BC (TtStopTimer.c)
 *     IppStartNeighborTimer @ 0x1C00A9934 (IppStartNeighborTimer.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     IppTraceNeighborState @ 0x1C0173E74 (IppTraceNeighborState.c)
 *     EthernetAddressType @ 0x1C018198C (EthernetAddressType.c)
 */

__int64 __fastcall IppUpdateNeighbor(__int64 a1, const UCHAR *a2, char a3, char a4, char a5)
{
  _QWORD *v5; // r12
  const UCHAR *v6; // rdi
  unsigned int v9; // r15d
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r13
  __int64 v13; // rax
  unsigned __int64 v14; // r14
  unsigned __int16 v15; // dx
  unsigned int v16; // ebp
  __int64 v18; // rax
  int v19; // eax
  DL_ADDRESS_TYPE v20; // eax
  __int64 v21; // [rsp+20h] [rbp-48h]
  unsigned __int16 v22; // [rsp+70h] [rbp+8h]

  v5 = *(_QWORD **)(a1 + 8);
  v6 = a2;
  v21 = 0LL;
  v9 = *(_DWORD *)(a1 + 64);
  v10 = *(_QWORD *)(*v5 + 40LL);
  v11 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  v13 = v5[6];
  v14 = (v11 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v11) >> 1)) >> 8;
  v15 = *(unsigned __int8 *)(v13 + 10);
  v22 = v15;
  if ( v9 != 6 )
  {
    if ( !a5 )
    {
      if ( *(_BYTE *)(v10 + 19715) )
      {
        if ( !a2 )
          goto LABEL_8;
      }
      else
      {
        if ( !v6 )
          goto LABEL_8;
        v19 = *(_DWORD *)(v13 + 20);
        if ( v19 == 6 || v19 == 71 )
        {
          v20 = EthernetAddressType(v6);
          v15 = v22;
          if ( v20 )
          {
            v6 = 0LL;
            goto LABEL_8;
          }
        }
      }
      if ( v9 <= 1 || memcmp((const void *)(v12 + a1 + 136), a2, v15) && a4 )
      {
        IppUpdateNeighborAddress(a1, a2, v12, v22);
        v18 = *(_QWORD *)(a1 + 96);
        if ( v18 )
        {
          *(_QWORD *)(a1 + 96) = 0LL;
          v21 = v18;
          *(_BYTE *)(a1 + 70) = 0;
        }
        if ( *(_QWORD *)(a1 + 72) == a1 + 72 )
        {
          if ( (byte_1C0219088 & 8) != 0 )
            IppTraceNeighborState(a1, 4LL);
          *(_DWORD *)(a1 + 64) = 4;
          *(_DWORD *)(a1 + 32) = v14;
        }
        else
        {
          TtStopTimer(v5[42]);
          if ( (byte_1C0219088 & 8) != 0 )
            IppTraceNeighborState(a1, 2LL);
          *(_DWORD *)(a1 + 64) = 2;
          *(_BYTE *)(a1 + 71) = 3;
          IppStartNeighborTimer(v5 + 39, a1, (unsigned int)v14, 10LL);
        }
        v6 = a2;
        if ( (*(_BYTE *)(a1 + 69) & 4) != 0 && *(_BYTE *)(a1 + 68) )
        {
          IppUpdateNeighborReachability(a1, 1, 0);
          *(_BYTE *)(a1 + 69) &= ~4u;
        }
      }
      v15 = v22;
LABEL_8:
      v16 = *(_DWORD *)(a1 + 64);
      if ( v16 > 1 )
      {
        if ( v6 && memcmp((const void *)(v12 + a1 + 136), v6, v15) )
        {
          if ( v16 != 5 )
            return v21;
          if ( (byte_1C0219088 & 8) != 0 )
            IppTraceNeighborState(a1, 4LL);
          *(_DWORD *)(a1 + 64) = 4;
        }
        else
        {
          if ( !a3 )
            return v21;
          if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
          {
            TtStopTimer(v5[42]);
            *(_BYTE *)(a1 + 71) = 0;
          }
          if ( (byte_1C0219088 & 8) != 0 )
            IppTraceNeighborState(a1, 5LL);
          *(_DWORD *)(a1 + 64) = 5;
          IppUpdateNeighborReachability(a1, 1, 0);
        }
        *(_DWORD *)(a1 + 32) = v14;
      }
      return v21;
    }
    if ( v9 == 5 )
    {
      if ( (byte_1C0219088 & 8) != 0 )
        IppTraceNeighborState(a1, 4LL);
      *(_DWORD *)(a1 + 64) = 4;
    }
  }
  return 0LL;
}
