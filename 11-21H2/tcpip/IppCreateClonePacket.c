/*
 * XREFs of IppCreateClonePacket @ 0x1C00AA8F8
 * Callers:
 *     IppCreateClonePacketForRaw @ 0x1C0039E1C (IppCreateClonePacketForRaw.c)
 *     IppCreateLoopbackSplitList @ 0x1C003E8A8 (IppCreateLoopbackSplitList.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C003F210 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppCreateStrongClonePacket @ 0x1C00AA82C (IppCreateStrongClonePacket.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C0180574 (IppReceivePacketForPromiscuousListener.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C01807E8 (IppCreateSubInterfaceSplitList.c)
 * Callees:
 *     IppCopyPacket @ 0x1C0085ACC (IppCopyPacket.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

PSLIST_ENTRY __fastcall IppCreateClonePacket(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // rbx
  __int64 v7; // r8
  PSLIST_ENTRY v8; // rcx
  PSLIST_ENTRY result; // rax

  v4 = *(_QWORD *)(a1 + 8);
  v6 = NetioAllocateAndReferenceCloneNetBufferList(v4, 0LL, a3, a4);
  if ( v6 )
  {
    v8 = IppCopyPacket((_SLIST_ENTRY *)a1);
    if ( v8 )
    {
      *(_DWORD *)(v6 + 136) |= *(_DWORD *)(v4 + 136) & 0x41000000;
      result = v8;
      *((_QWORD *)&v8->Next + 1) = v6;
      return result;
    }
    NetioDereferenceNetBufferList(v6, 0LL);
  }
  else if ( byte_1C0219083 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v7,
      L"NBL for strong clone packet (IPNG)");
  }
  return 0LL;
}
