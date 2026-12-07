/*
 * XREFs of IppForwardPacketsPostInspection
 * Callers:
 *     IppForwardPackets
 *     IppInspectInjectForward
 * Callees:
 *     IppCopyNetBufferListInfo
 *     IppGetPacketCount
 *     IppOptionalUpdateTosFieldOnFwdPkt
 *     Ipv4pProcessOptionsPostForwarding
 *     McTemplateK0z_EtwWriteTransfer
 *     NetioGetDataBufferIfSafe
 */

char __fastcall IppForwardPacketsPostInspection(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  __int64 *v4; // rbx
  __int16 v9; // ax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int PacketCount; // eax
  __int64 v14; // r9
  __int64 v15; // r8
  const wchar_t *v16; // r9
  char *DataBufferIfSafe; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdi

  v4 = (__int64 *)(a4 + 8);
  if ( (*(_BYTE *)(a2 + 412) & 0x20) != 0 )
  {
    v9 = 20;
    if ( (int *)a1 != &Ipv4Global )
    {
      v9 = 40;
    }
    NetioPhClampMssOnIpPkt((unsigned __int16)(*(_WORD *)(a2 + 384) - v9 - 20), *(_QWORD *)(*v4 + 8));
  }
  IppOptionalUpdateTosFieldOnFwdPkt((int *)a1, a4);
  if ( (*(_BYTE *)(a4 + 178) & 1) != 0 && *a3 == 1701736521 )
  {
    Ipv4pProcessOptionsPostForwarding(a4);
  }
  if ( (*(_BYTE *)(a4 + 176) & 0x10) == 0 && (!a3 || *a3 == 1701736521) )
  {
    *(_QWORD *)(*v4 + 144) = 0LL;
    *(_QWORD *)(*v4 + 176) = 0LL;
    v10 = *v4;
    *(_DWORD *)(*v4 + 304) &= 0xFF000000;
  }
  LODWORD(v10) = HIDWORD(KeGetPcr()[1].LockArray);
  PacketCount = IppGetPacketCount((_QWORD *)*v4, v11, v12, *(_QWORD *)(a1 + 20232) + 192 * v10);
  *(_QWORD *)(v14 + 40) += PacketCount;
  if ( (int)NetioRetreatNetBufferList(*v4, *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL), 0LL) < 0 )
  {
    if ( unk_1C0222703 < 0 )
    {
      v16 = L"retreat MAC header (IPNG)";
LABEL_19:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v15, v16);
      return 0;
    }
    return 0;
  }
  DataBufferIfSafe = NetioGetDataBufferIfSafe(
                       *(_QWORD *)(*v4 + 8),
                       *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL),
                       *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 9LL));
  v18 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL);
  v19 = *v4;
  if ( DataBufferIfSafe )
  {
    NetioAdvanceNetBufferList(v19, v18);
  }
  else
  {
    NetioAdvanceNetBufferList(v19, v18);
    v20 = NetioAllocateAndReferenceCloneNetBufferList(*v4, 0LL);
    v21 = v20;
    if ( !v20 )
    {
      if ( unk_1C0222703 < 0 )
      {
        v16 = L"NBL clone to forward (IPNG)";
        goto LABEL_19;
      }
      return 0;
    }
    IppCopyNetBufferListInfo(v20, *v4);
    NetioDereferenceNetBufferList(*v4, 0LL);
    *v4 = v21;
  }
  return 1;
}
