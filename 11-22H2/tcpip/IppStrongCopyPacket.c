/*
 * XREFs of IppStrongCopyPacket @ 0x1C0190208
 * Callers:
 *     IpGetSessionInformationCopy @ 0x1C01874D8 (IpGetSessionInformationCopy.c)
 *     IppCreateCopyPacketForForwarding @ 0x1C019A17C (IppCreateCopyPacketForForwarding.c)
 * Callees:
 *     IppFreePacket @ 0x1C0042FE0 (IppFreePacket.c)
 *     IppCopyPacket @ 0x1C008311C (IppCopyPacket.c)
 *     IppCleanupSendState @ 0x1C00874F4 (IppCleanupSendState.c)
 *     IppCopyNetBufferListInfo @ 0x1C00AC450 (IppCopyNetBufferListInfo.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCopySendState @ 0x1C0187AF0 (IppCopySendState.c)
 */

_QWORD *__fastcall IppStrongCopyPacket(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // rdi
  __int64 v4; // r8
  _QWORD *result; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  v3 = NetioAllocateAndReferenceVacantNetBufferList(v1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v3 )
  {
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"NBL for strong packet copy (IPNG)");
    return 0LL;
  }
  v6 = IppCopyPacket((__int128 **)a1);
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
  v7[1] = v3;
  return result;
}
