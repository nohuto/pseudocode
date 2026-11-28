/*
 * XREFs of Ipv6pSendNeighborAdvertisement @ 0x1C0018290
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0017EA0 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C01B9E5C (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0018448 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppSendDirect @ 0x1C0018484 (IppSendDirect.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0079B84 (IppFindBestSourceAddressOnInterface.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     LogIcmpSendDrop @ 0x1C01A0670 (LogIcmpSendDrop.c)
 */

__int64 __fastcall Ipv6pSendNeighborAdvertisement(__int64 a1, __int64 a2, IN6_ADDR *a3, __int64 a4)
{
  __int64 v4; // rbx
  int v6; // r15d
  int v8; // r13d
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
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 8);
  v6 = *(_DWORD *)(a4 + 24);
  v8 = a1;
  v9 = *(_DWORD *)(*(_QWORD *)(v4 + 48) + 36LL) & 0x210;
  if ( v6 == 1 )
  {
    BestSourceAddressOnInterface = a4;
  }
  else
  {
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v4, a3);
    if ( !BestSourceAddressOnInterface )
      return LogIcmpSendDrop((int)&Ipv6Global, 136, 0, 0, -1073741275, **(_DWORD **)v4, 0LL, a3, v4, 0, 0, -536854056);
  }
  v11 = IN6_IS_ADDR_UNSPECIFIED(a3);
  v13 = (IN6_ADDR *)&in6addr_allnodesonlink;
  v15 = v14;
  if ( !v11 )
  {
    v15 = 64;
    v13 = a3;
  }
  v16 = v15 | (8 * (*(_BYTE *)(v4 + 408) & 0xF0));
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
  v18 = *(_QWORD *)(v4 + 48) + 324LL;
LABEL_9:
  if ( (int)NetioPhCreateNaPacket(
              *(unsigned __int16 *)(v4 + 130),
              *(unsigned __int8 *)(*(_QWORD *)(v4 + 48) + 10LL),
              **(_QWORD **)(a4 + 16),
              v18,
              (v17 & 0x40) != 0,
              v17 >> 7,
              (v17 & 0x20) != 0) < 0 )
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v19,
        L"NA packet (IPNG)");
    result = LogIcmpSendDrop(
               (int)&Ipv6Global,
               136,
               0,
               35,
               -1073741670,
               **(_DWORD **)v4,
               **(_QWORD **)(BestSourceAddressOnInterface + 16),
               v13,
               v4,
               0,
               0,
               -536854056);
  }
  else
  {
    result = IppSendDirect(v4, v8, 0, BestSourceAddressOnInterface, (__int64)v13, 58, 0LL, 0, 0LL);
    ++dword_1C0214318;
    ++dword_1C0214540;
  }
  if ( v6 == 2 )
    return IppDereferenceLocalAddress(BestSourceAddressOnInterface);
  return result;
}
