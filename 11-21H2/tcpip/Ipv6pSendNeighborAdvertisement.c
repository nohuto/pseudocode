/*
 * XREFs of Ipv6pSendNeighborAdvertisement @ 0x1C00029B0
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0002460 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C01ADF30 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0002968 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppSendDirect @ 0x1C0003700 (IppSendDirect.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0093EA4 (IppFindBestSourceAddressOnInterface.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     LogIcmpSendDrop @ 0x1C01927D4 (LogIcmpSendDrop.c)
 */

__int64 __fastcall Ipv6pSendNeighborAdvertisement(__int64 a1, __int64 a2, IN6_ADDR *a3, __int64 a4)
{
  __int64 v5; // rbx
  int v7; // r14d
  int v8; // r13d
  int v9; // esi
  __int64 BestSourceAddressOnInterface; // rdi
  BOOLEAN v11; // al
  IN6_ADDR *v12; // r12
  unsigned __int8 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r11
  __int64 v16; // r8
  __int64 result; // rax

  v5 = *(_QWORD *)(a1 + 8);
  v7 = *(_DWORD *)(a4 + 24);
  v8 = a1;
  v9 = *(_DWORD *)(*(_QWORD *)(v5 + 48) + 36LL) & 0x210;
  if ( v7 == 1 )
  {
    BestSourceAddressOnInterface = a4;
  }
  else
  {
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(*(_QWORD *)(a1 + 8), a3, 0LL);
    if ( !BestSourceAddressOnInterface )
      return LogIcmpSendDrop((int)&Ipv6Global, 136, 0, 0, -1073741275, **(_DWORD **)v5, 0LL, a3, v5, 0, 0, -536854056);
  }
  v11 = IN6_IS_ADDR_UNSPECIFIED(a3);
  v12 = (IN6_ADDR *)&in6addr_allnodesonlink;
  if ( !v11 )
    v12 = a3;
  v13 = (v11 == 0 ? 0x40 : 0) | (8 * (*(_BYTE *)(v5 + 408) & 0xF0));
  if ( v7 == 2 )
  {
    if ( v9 == 16 )
      goto LABEL_8;
LABEL_17:
    v14 = *(_QWORD *)(v5 + 48);
    v15 = 0LL;
    goto LABEL_9;
  }
  if ( v9 != 16 )
    goto LABEL_17;
  v13 |= 0x20u;
LABEL_8:
  v14 = *(_QWORD *)(v5 + 48);
  v15 = v14 + 324;
LABEL_9:
  if ( (int)NetioPhCreateNaPacket(
              *(unsigned __int16 *)(v5 + 130),
              *(unsigned __int8 *)(v14 + 10),
              **(_QWORD **)(a4 + 16),
              v15,
              (v13 & 0x40) != 0,
              v13 >> 7,
              (v13 & 0x20) != 0) < 0 )
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v16,
        L"NA packet (IPNG)");
    result = LogIcmpSendDrop(
               (int)&Ipv6Global,
               136,
               0,
               35,
               -1073741670,
               **(_DWORD **)v5,
               **(_QWORD **)(BestSourceAddressOnInterface + 16),
               v12,
               v5,
               0,
               0,
               -536854056);
  }
  else
  {
    result = IppSendDirect(v5, v8, 0, BestSourceAddressOnInterface, (__int64)v12, 58, 0LL, 0, 0LL);
    ++dword_1C020A368;
    ++dword_1C020A590;
  }
  if ( v7 == 2 )
    return IppDereferenceLocalAddress(BestSourceAddressOnInterface);
  return result;
}
