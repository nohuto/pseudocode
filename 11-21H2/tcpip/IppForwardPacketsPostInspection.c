/*
 * XREFs of IppForwardPacketsPostInspection @ 0x1C0180CC8
 * Callers:
 *     IppForwardPackets @ 0x1C0086CF4 (IppForwardPackets.c)
 *     IppInspectInjectForward @ 0x1C0181190 (IppInspectInjectForward.c)
 * Callees:
 *     IppCopyNetBufferListInfo @ 0x1C008BC44 (IppCopyNetBufferListInfo.c)
 *     IppGetPacketCount @ 0x1C00AAD04 (IppGetPacketCount.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     NetioGetDataBufferIfSafe @ 0x1C017BD3C (NetioGetDataBufferIfSafe.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C01815C4 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C01A0D14 (Ipv4pProcessOptionsPostForwarding.c)
 */

char __fastcall IppForwardPacketsPostInspection(int *a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  __int16 v8; // ax
  unsigned int PacketCount; // eax
  __int64 v10; // r9
  __int64 v11; // r8
  const wchar_t *v12; // r9
  char *DataBufferIfSafe; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rdi

  if ( (*(_BYTE *)(a2 + 412) & 0x20) != 0 )
  {
    v8 = 20;
    if ( a1 != &Ipv4Global )
      v8 = 40;
    NetioPhClampMssOnIpPkt((unsigned __int16)(*(_WORD *)(a2 + 384) - v8 - 20), *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL));
  }
  IppOptionalUpdateTosFieldOnFwdPkt(a1, a4);
  if ( (*(_BYTE *)(a4 + 178) & 1) != 0 && *a3 == 1701736521 )
    Ipv4pProcessOptionsPostForwarding(a4);
  if ( (*(_BYTE *)(a4 + 176) & 0x10) == 0 && (!a3 || *a3 == 1701736521) )
  {
    *(_QWORD *)(*(_QWORD *)(a4 + 8) + 144LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a4 + 8) + 176LL) = 0LL;
    *(_DWORD *)(*(_QWORD *)(a4 + 8) + 304LL) &= 0xFF000000;
  }
  PacketCount = IppGetPacketCount(*(_QWORD **)(a4 + 8));
  *(_QWORD *)(v10 + 40) += PacketCount;
  if ( (int)NetioRetreatNetBufferList(*(_QWORD *)(a4 + 8), *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL), 0LL, v10) < 0 )
  {
    if ( byte_1C0219083 < 0 )
    {
      v12 = L"retreat MAC header (IPNG)";
LABEL_19:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v11, v12);
      return 0;
    }
    return 0;
  }
  DataBufferIfSafe = NetioGetDataBufferIfSafe(
                       *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL),
                       *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL),
                       *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 9LL));
  v14 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL);
  v15 = *(_QWORD *)(a4 + 8);
  if ( DataBufferIfSafe )
  {
    NetioAdvanceNetBufferList(v15, v14);
  }
  else
  {
    NetioAdvanceNetBufferList(v15, v14);
    v18 = NetioAllocateAndReferenceCloneNetBufferList(*(_QWORD *)(a4 + 8), 0LL, v16, v17);
    v19 = v18;
    if ( !v18 )
    {
      if ( byte_1C0219083 < 0 )
      {
        v12 = L"NBL clone to forward (IPNG)";
        goto LABEL_19;
      }
      return 0;
    }
    IppCopyNetBufferListInfo(v18, *(_QWORD *)(a4 + 8));
    NetioDereferenceNetBufferList(*(_QWORD *)(a4 + 8), 0LL);
    *(_QWORD *)(a4 + 8) = v19;
  }
  return 1;
}
