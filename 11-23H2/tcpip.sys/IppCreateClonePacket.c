/*
 * XREFs of IppCreateClonePacket
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IppCreateClonePacketForRaw
 *     IppCreateLoopbackSplitList
 *     IppCreateStrongClonePacket
 *     IppCreateSubInterfaceSplitList
 *     IppDispatchSendPacketHelper
 *     IppReceivePacketForPromiscuousListener
 * Callees:
 *     IppCopyPacket
 *     McTemplateK0z_EtwWriteTransfer
 */

_QWORD *__fastcall IppCreateClonePacket(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbx
  __int64 v4; // r8
  _QWORD *v5; // rcx
  _QWORD *result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  v3 = NetioAllocateAndReferenceCloneNetBufferList(v1, 0LL);
  if ( v3 )
  {
    v5 = IppCopyPacket((__int128 **)a1);
    if ( v5 )
    {
      *(_DWORD *)(v3 + 136) |= *(_DWORD *)(v1 + 136) & 0x41000000;
      result = v5;
      v5[1] = v3;
      return result;
    }
    NetioDereferenceNetBufferList(v3, 0LL);
  }
  else if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v4,
      L"NBL for strong clone packet (IPNG)");
  }
  return 0LL;
}
