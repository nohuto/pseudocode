/*
 * XREFs of IppStrongCopyPacket @ 0x1C0182600
 * Callers:
 *     IpGetSessionInformationCopy @ 0x1C0179A90 (IpGetSessionInformationCopy.c)
 *     IppCreateCopyPacketForForwarding @ 0x1C018CE0C (IppCreateCopyPacketForForwarding.c)
 * Callees:
 *     IppFreePacket @ 0x1C0036380 (IppFreePacket.c)
 *     IppCopyPacket @ 0x1C0085ACC (IppCopyPacket.c)
 *     IppCopyNetBufferListInfo @ 0x1C008BC44 (IppCopyNetBufferListInfo.c)
 *     IppCleanupSendState @ 0x1C008C4A8 (IppCleanupSendState.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCopySendState @ 0x1C017A0AC (IppCopySendState.c)
 */

PSLIST_ENTRY __fastcall IppStrongCopyPacket(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // rdi
  __int64 v4; // r8
  PSLIST_ENTRY result; // rax
  PSLIST_ENTRY v6; // rax
  PSLIST_ENTRY v7; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  v3 = NetioAllocateAndReferenceVacantNetBufferList(v1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v3 )
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"NBL for strong packet copy (IPNG)");
    return 0LL;
  }
  v6 = IppCopyPacket((_SLIST_ENTRY *)a1);
  v7 = v6;
  if ( !v6 )
  {
    NetioDereferenceNetBufferList(v3, 0LL);
    return 0LL;
  }
  if ( (int)IppCopySendState(a1, (__int64)v6) < 0 )
  {
    NetioDereferenceNetBufferList(v3, 0LL);
    IppCleanupSendState(v7);
    IppFreePacket(v7);
    return 0LL;
  }
  IppCopyNetBufferListInfo(v3, v1);
  result = v7;
  *((_QWORD *)&v7->Next + 1) = v3;
  return result;
}
