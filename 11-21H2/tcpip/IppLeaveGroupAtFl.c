/*
 * XREFs of IppLeaveGroupAtFl @ 0x1C0092EAC
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C002CED0 (UdpSendMessagesOnPath.c)
 *     IppFreePacket @ 0x1C0036380 (IppFreePacket.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0052510 (Ipv4EnumerateAllPaths.c)
 *     WfpAleAuthorizeSend @ 0x1C0060110 (WfpAleAuthorizeSend.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006D484 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C006FD40 (IppEnumerateInterfaceAddresses.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00705A4 (IppDereferenceLocalMulticastAddress.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x1C017F178 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppLeaveGroupAtFl(__int64 a1)
{
  __int64 result; // rax
  int v3; // ebx
  _DWORD **v4; // rdx
  _DWORD *v5; // rcx
  _DWORD *v6; // rax
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF

  result = *(_QWORD *)(a1 + 208);
  v3 = *(_DWORD *)(a1 + 216);
  v7 = result;
  if ( (byte_1C021908D & 8) != 0 )
  {
    v4 = *(_DWORD ***)(a1 + 16);
    v5 = *(_DWORD **)(a1 + 8);
    v6 = *v4;
    if ( *(int **)(*(_QWORD *)v5 + 40LL) == &Ipv4Global )
      result = McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                 (_DWORD)v5,
                 (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
                 (unsigned int)&Ipv4Global,
                 0,
                 v5[2],
                 *v6,
                 0,
                 0LL,
                 v3,
                 0);
    else
      result = McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                 (_DWORD)v5,
                 (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
                 (unsigned int)&Ipv4Global,
                 0,
                 v5[2],
                 0,
                 16,
                 (__int64)v6,
                 v3,
                 0);
  }
  while ( v3 > 0 )
  {
    --v3;
    result = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 120LL) + 24LL) + 40LL))(&v7);
  }
  return result;
}
