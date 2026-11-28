/*
 * XREFs of Ipv6pHandleNeighborAdvertisement @ 0x1C00883BC
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C001D370 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IppHandleNeighborAdvertisement @ 0x1C001CC94 (IppHandleNeighborAdvertisement.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     IppPktMonToIcmpDropReason @ 0x1C00D3BE8 (IppPktMonToIcmpDropReason.c)
 *     LogIcmpReceiveDrop @ 0x1C019F7FC (LogIcmpReceiveDrop.c)
 */

__int64 __fastcall Ipv6pHandleNeighborAdvertisement(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rbp
  struct _NET_BUFFER *v6; // rsi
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
  __int64 result; // rax
  unsigned int v18; // [rsp+40h] [rbp-88h] BYREF
  void *v19; // [rsp+48h] [rbp-80h] BYREF
  __int128 Storage; // [rsp+50h] [rbp-78h] BYREF
  __int64 v21; // [rsp+60h] [rbp-68h]
  _BYTE v22[32]; // [rsp+68h] [rbp-60h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v3 = *(_QWORD *)(a2 + 216);
  v18 = 0;
  v6 = *(struct _NET_BUFFER **)(v2 + 8);
  v7 = *(_QWORD *)(v3 + 8);
  v8 = (*(_BYTE *)(a2 + 176) & 8) == 0;
  v9 = **(_BYTE ***)(*(_QWORD *)(a2 + 208) + 16LL);
  Storage = 0LL;
  v21 = 0LL;
  v10 = *(unsigned __int8 *)(*(_QWORD *)(v7 + 48) + 10LL);
  v19 = 0LL;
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
      NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(v6, 2LL, v14, v10, &v19, v22);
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
          IppHandleNeighborAdvertisement(v3, v19, DataBuffer + 4, v16, &v18);
          v12 = IppPktMonToIcmpDropReason(v18);
          if ( v12 == 43 )
          {
            result = *(_QWORD *)(a2 + 8);
            *(_DWORD *)(result + 140) = 0;
            return result;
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
  return LogIcmpReceiveDrop(
           (int)&Ipv6Global,
           136,
           *(_BYTE *)(a1 + 1),
           v12,
           *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
           a2,
           8,
           v11);
}
