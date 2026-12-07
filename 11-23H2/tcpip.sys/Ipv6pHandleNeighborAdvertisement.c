/*
 * XREFs of Ipv6pHandleNeighborAdvertisement
 * Callers:
 *     Icmpv6ReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     IppHandleNeighborAdvertisement
 *     IppPktMonToIcmpDropReason
 *     LogIcmpReceiveDrop
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

void __fastcall Ipv6pHandleNeighborAdvertisement(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rbp
  _NET_BUFFER *v6; // rsi
  __int64 v7; // r14
  bool v8; // zf
  _BYTE *v9; // r15
  unsigned int v10; // r12d
  int v11; // ecx
  int v12; // r9d
  _WORD *DataBuffer; // r13
  __int64 v14; // r8
  int NdLinkLayerOptionAddress; // r14d
  int v16; // r9d
  int v17; // [rsp+40h] [rbp-88h] BYREF
  _BYTE *v18; // [rsp+48h] [rbp-80h] BYREF
  __int128 Storage; // [rsp+50h] [rbp-78h] BYREF
  __int64 v20; // [rsp+60h] [rbp-68h]
  _BYTE v21[32]; // [rsp+68h] [rbp-60h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v3 = *(_QWORD *)(a2 + 216);
  v17 = 0;
  v6 = *(_NET_BUFFER **)(v2 + 8);
  v7 = *(_QWORD *)(v3 + 8);
  v8 = (*(_BYTE *)(a2 + 176) & 8) == 0;
  v9 = **(_BYTE ***)(*(_QWORD *)(a2 + 208) + 16LL);
  Storage = 0LL;
  v20 = 0LL;
  v10 = *(unsigned __int8 *)(*(_QWORD *)(v7 + 48) + 10LL);
  v18 = 0LL;
  if ( !v8 || (*(_BYTE *)(a2 + 179) & 1) != 0 )
  {
    v11 = -536853947;
    v12 = 42;
  }
  else if ( *(_BYTE *)(*(_QWORD *)(a2 + 272) + 7LL) == 0xFF )
  {
    if ( *(_BYTE *)(a1 + 1) )
    {
      v11 = -536854062;
      v12 = 18;
    }
    else if ( v6->DataLength >= 0x18 )
    {
      DataBuffer = NdisGetDataBuffer(v6, 0x18u, &Storage, 1u, 0);
      NetioAdvanceNetBuffer(v6, 0x18u);
      v14 = *(_DWORD *)(*(_QWORD *)(v7 + 48) + 36LL) & 0x210;
      LOBYTE(v14) = (_DWORD)v14 == 16;
      NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(
                                   (__int64)v6,
                                   2LL,
                                   v14,
                                   v10,
                                   (__int64)&v18,
                                   (__int64)v21);
      NetioRetreatNetBuffer(v6, 0x18u, 0);
      if ( (int)(NdLinkLayerOptionAddress + 0x80000000) < 0 || NdLinkLayerOptionAddress == -1073741275 )
      {
        v16 = *(_DWORD *)(a1 + 4);
        if ( *v9 == 0xFF && (v16 & 0x40) != 0 )
        {
          v11 = -536854059;
          v12 = 33;
        }
        else
        {
          IppHandleNeighborAdvertisement(v3, v18, DataBuffer + 4, v16, &v17);
          v12 = IppPktMonToIcmpDropReason(v17);
          if ( v12 == 43 )
          {
            *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
            return;
          }
          v11 = -536854058;
        }
      }
      else
      {
        v11 = -536854060;
        v12 = 27;
      }
    }
    else
    {
      v11 = -536854061;
      v12 = 15;
    }
  }
  else
  {
    v11 = -536854063;
    v12 = 17;
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
  LogIcmpReceiveDrop(
    (__int64)&Ipv6Global,
    136,
    *(_BYTE *)(a1 + 1),
    v12,
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
    (__int64 *)a2,
    8,
    v11);
}
