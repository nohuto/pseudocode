/*
 * XREFs of Ipv6pSendNeighborAdvertisement
 * Callers:
 *     Ipv6pHandleAnycastAdvertisementTimeout
 *     Ipv6pHandleNeighborSolicitation
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED
 *     IppDereferenceLocalAddress
 *     IppFindBestSourceAddressOnInterface
 *     IppSendDirect
 *     LogIcmpSendDrop
 *     McTemplateK0z_EtwWriteTransfer
 */

void __fastcall Ipv6pSendNeighborAdvertisement(_LIST_ENTRY *a1, __int64 a2, IN6_ADDR *a3, __int64 a4)
{
  __int64 Blink; // rbx
  int v6; // r15d
  int v9; // esi
  __int64 BestSourceAddressOnInterface; // rdi
  BOOLEAN v11; // al
  __int64 v12; // r8
  IN6_ADDR *v13; // r12
  char v14; // dl
  char v15; // cl
  char v16; // r9
  unsigned __int8 v17; // r9
  __int64 v18; // rsi
  __int64 v19; // r8
  __int64 v20; // [rsp+20h] [rbp-68h]
  __int64 v21; // [rsp+28h] [rbp-60h]
  __int64 v22; // [rsp+28h] [rbp-60h]
  __int64 v23; // [rsp+30h] [rbp-58h]
  __int64 v24; // [rsp+90h] [rbp+8h] BYREF

  Blink = (__int64)a1->Blink;
  v6 = *(_DWORD *)(a4 + 24);
  v24 = 0LL;
  v9 = *(_DWORD *)(*(_QWORD *)(Blink + 48) + 36LL) & 0x210;
  if ( v6 == 1 )
  {
    BestSourceAddressOnInterface = a4;
  }
  else
  {
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(Blink, a3->u.Byte, 0LL);
    if ( !BestSourceAddressOnInterface )
    {
      LogIcmpSendDrop(
        (__int64)&Ipv6Global,
        136,
        0,
        0,
        37,
        **(_DWORD **)Blink,
        0LL,
        a3,
        (_DWORD *)Blink,
        0LL,
        0,
        -536854056);
      return;
    }
  }
  v11 = IN6_IS_ADDR_UNSPECIFIED(a3);
  v13 = (IN6_ADDR *)&in6addr_allnodesonlink;
  v15 = v14;
  if ( !v11 )
  {
    v15 = 64;
    v13 = a3;
  }
  v16 = v15 | (8 * (*(_BYTE *)(Blink + 408) & 0xF0));
  if ( v6 == 2 || v9 != 16 )
  {
    v17 = v12 | v16;
    if ( v9 != 16 )
    {
      v18 = v12;
      goto LABEL_9;
    }
  }
  else
  {
    v17 = v16 | 0x20;
  }
  v18 = *(_QWORD *)(Blink + 48) + 324LL;
LABEL_9:
  LOBYTE(v23) = (v17 & 0x20) != 0;
  LOBYTE(v21) = v17 >> 7;
  LOBYTE(v20) = (v17 & 0x40) != 0;
  if ( (int)NetioPhCreateNaPacket(
              *(unsigned __int16 *)(Blink + 130),
              *(unsigned __int8 *)(*(_QWORD *)(Blink + 48) + 10LL),
              **(_QWORD **)(a4 + 16),
              v18,
              v20,
              v21,
              v23,
              0LL,
              (__int64)&v24) < 0 )
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v19, L"NA packet (IPNG)");
    }
    LogIcmpSendDrop(
      (__int64)&Ipv6Global,
      136,
      0,
      35,
      154,
      **(_DWORD **)Blink,
      **(_QWORD **)(BestSourceAddressOnInterface + 16),
      v13,
      (_DWORD *)Blink,
      0LL,
      0,
      -536854056);
  }
  else
  {
    LODWORD(v22) = 58;
    IppSendDirect(Blink, a1, 0LL, BestSourceAddressOnInterface, v13, v22, 0LL);
    ++dword_1C0214318;
    ++dword_1C0214540;
  }
  if ( v6 == 2 )
  {
    IppDereferenceLocalAddress(BestSourceAddressOnInterface);
  }
}
