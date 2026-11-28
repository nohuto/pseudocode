/*
 * XREFs of IppForwardPacketsPostInspection @ 0x1C018F634
 * Callers:
 *     IppForwardPackets @ 0x1C008732C (IppForwardPackets.c)
 *     IppInspectInjectForward @ 0x1C018FB00 (IppInspectInjectForward.c)
 * Callees:
 *     IppGetPacketCount @ 0x1C008BC60 (IppGetPacketCount.c)
 *     IppCopyNetBufferListInfo @ 0x1C00ACCD0 (IppCopyNetBufferListInfo.c)
 *     NetioGetDataBufferIfSafe @ 0x1C00E057C (NetioGetDataBufferIfSafe.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C018FF14 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C01AF654 (Ipv4pProcessOptionsPostForwarding.c)
 */

char __fastcall IppForwardPacketsPostInspection(int *a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  __int64 *v4; // rbx
  __int16 v9; // ax
  unsigned int PacketCount; // eax
  __int64 v11; // r9
  __int64 v12; // r8
  const wchar_t *v13; // r9
  char *DataBufferIfSafe; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rdi

  v4 = (__int64 *)(a4 + 8);
  if ( (*(_BYTE *)(a2 + 412) & 0x20) != 0 )
  {
    v9 = 20;
    if ( a1 != &Ipv4Global )
      v9 = 40;
    NetioPhClampMssOnIpPkt((unsigned __int16)(*(_WORD *)(a2 + 384) - v9 - 20), *(_QWORD *)(*v4 + 8));
  }
  IppOptionalUpdateTosFieldOnFwdPkt(a1, a4);
  if ( (*(_BYTE *)(a4 + 178) & 1) != 0 && *a3 == 1701736521 )
    Ipv4pProcessOptionsPostForwarding(a4);
  if ( (*(_BYTE *)(a4 + 176) & 0x10) == 0 && (!a3 || *a3 == 1701736521) )
  {
    *(_QWORD *)(*v4 + 144) = 0LL;
    *(_QWORD *)(*v4 + 176) = 0LL;
    *(_DWORD *)(*v4 + 304) &= 0xFF000000;
  }
  PacketCount = IppGetPacketCount((_QWORD *)*v4);
  *(_QWORD *)(v11 + 40) += PacketCount;
  if ( (int)NetioRetreatNetBufferList(*v4, *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL), 0LL, v11) < 0 )
  {
    if ( byte_1C0222703 < 0 )
    {
      v13 = L"retreat MAC header (IPNG)";
LABEL_19:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v12, v13);
      return 0;
    }
    return 0;
  }
  DataBufferIfSafe = NetioGetDataBufferIfSafe(
                       *(_QWORD *)(*v4 + 8),
                       *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL),
                       *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 9LL));
  v15 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL);
  v16 = *v4;
  if ( DataBufferIfSafe )
  {
    NetioAdvanceNetBufferList(v16, v15);
  }
  else
  {
    NetioAdvanceNetBufferList(v16, v15);
    v19 = NetioAllocateAndReferenceCloneNetBufferList(*v4, 0LL, v17, v18);
    v20 = v19;
    if ( !v19 )
    {
      if ( byte_1C0222703 < 0 )
      {
        v13 = L"NBL clone to forward (IPNG)";
        goto LABEL_19;
      }
      return 0;
    }
    IppCopyNetBufferListInfo(v19, *v4);
    NetioDereferenceNetBufferList(*v4, 0LL);
    *v4 = v20;
  }
  return 1;
}
