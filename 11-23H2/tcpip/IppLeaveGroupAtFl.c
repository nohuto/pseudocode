/*
 * XREFs of IppLeaveGroupAtFl @ 0x1C008AE98
 * Callers:
 *     Ipv4EnumerateAllPaths @ 0x1C0030280 (Ipv4EnumerateAllPaths.c)
 *     IppFreePacket @ 0x1C00434B0 (IppFreePacket.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C004D378 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C004D524 (IppDereferenceLocalMulticastAddress.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C004D6B0 (IppEnumerateInterfaceAddresses.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x1C018D8E0 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppLeaveGroupAtFl(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  int v5; // edi
  _DWORD *v6; // rdx
  __int64 *v7; // rax
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF

  result = *(_QWORD *)(a1 + 208);
  v5 = *(_DWORD *)(a1 + 216);
  v8 = result;
  if ( (byte_1C022270D & 8) != 0 )
  {
    v6 = *(_DWORD **)(a1 + 8);
    v7 = *(__int64 **)(a1 + 16);
    if ( *(int **)(*(_QWORD *)v6 + 40LL) == &Ipv4Global )
      result = McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                 *v7,
                 (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
                 a3,
                 0,
                 v6[2],
                 *(_DWORD *)*v7,
                 0,
                 0LL,
                 v5,
                 0);
    else
      result = McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                 (unsigned int)&Ipv4Global,
                 (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
                 a3,
                 0,
                 v6[2],
                 0,
                 16,
                 *v7,
                 v5,
                 0);
  }
  while ( v5 > 0 )
  {
    --v5;
    result = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 120LL) + 24LL) + 40LL))(&v8);
  }
  return result;
}
