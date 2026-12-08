/*
 * XREFs of IppStrongCopyPacket
 * Callers:
 *     IpGetSessionInformationCopy
 *     IppCreateCopyPacketForForwarding
 * Callees:
 *     IppCleanupSendState
 *     IppCopyNetBufferListInfo
 *     IppCopyPacket
 *     IppCopySendState
 *     IppFreePacket
 *     McTemplateK0z_EtwWriteTransfer
 */

_QWORD *__fastcall IppStrongCopyPacket(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // rdi
  __int64 v4; // r8
  _QWORD *result; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // [rsp+20h] [rbp-18h]
  __int64 v9; // [rsp+28h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 8);
  LOBYTE(v9) = 0;
  LOBYTE(v8) = 1;
  v3 = NetioAllocateAndReferenceVacantNetBufferList(v1, 0LL, 0LL, 0LL, v8, v9);
  if ( !v3 )
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"NBL for strong packet copy (IPNG)");
    }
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
    IppFreePacket((__int64)v7);
    return 0LL;
  }
  IppCopyNetBufferListInfo(v3, v1);
  result = v7;
  v7[1] = v3;
  return result;
}
