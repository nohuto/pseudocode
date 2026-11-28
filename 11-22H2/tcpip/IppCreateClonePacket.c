/*
 * XREFs of IppCreateClonePacket @ 0x1C00AC8F8
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C003F560 (IppDispatchSendPacketHelper.c)
 *     IppCreateClonePacketForRaw @ 0x1C0046BBC (IppCreateClonePacketForRaw.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C004803C (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppCreateLoopbackSplitList @ 0x1C00A2230 (IppCreateLoopbackSplitList.c)
 *     IppCreateStrongClonePacket @ 0x1C00A2308 (IppCreateStrongClonePacket.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C018E298 (IppReceivePacketForPromiscuousListener.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C018E50C (IppCreateSubInterfaceSplitList.c)
 * Callees:
 *     IppCopyPacket @ 0x1C008311C (IppCopyPacket.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

_QWORD *__fastcall IppCreateClonePacket(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // rbx
  __int64 v7; // r8
  _QWORD *v8; // rcx
  _QWORD *result; // rax

  v4 = *(_QWORD *)(a1 + 8);
  v6 = NetioAllocateAndReferenceCloneNetBufferList(v4, 0LL, a3, a4);
  if ( v6 )
  {
    v8 = IppCopyPacket((__int128 **)a1);
    if ( v8 )
    {
      *(_DWORD *)(v6 + 136) |= *(_DWORD *)(v4 + 136) & 0x41000000;
      result = v8;
      v8[1] = v6;
      return result;
    }
    NetioDereferenceNetBufferList(v6, 0LL);
  }
  else if ( byte_1C0221743 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v7,
      L"NBL for strong clone packet (IPNG)");
  }
  return 0LL;
}
