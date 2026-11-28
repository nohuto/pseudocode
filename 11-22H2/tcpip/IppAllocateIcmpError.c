/*
 * XREFs of IppAllocateIcmpError @ 0x1C019067C
 * Callers:
 *     IpIpsProviderSendIcmpError @ 0x1C0194C70 (IpIpsProviderSendIcmpError.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01B4A60 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppAllocateIcmpError(__int64 *a1, PVOID *a2, unsigned int a3, ULONG a4)
{
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v12; // r8
  char v13; // [rsp+28h] [rbp-10h]

  if ( _InterlockedIncrement(&dword_1C0223014) > 1000 )
    goto LABEL_5;
  *a2 = 0LL;
  v13 = 0;
  v8 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppCompleteIcmpErrorChain, 0LL, 0LL, 0LL, 0, v13);
  *a1 = v8;
  if ( !v8 )
  {
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"ICMP error packet (IPNG)");
LABEL_5:
    _InterlockedDecrement(&dword_1C0223014);
    return 3221225626LL;
  }
  if ( (int)NetioRetreatNetBufferList(v8, a4, a3, v10) < 0 )
  {
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"retreat ICMP error packet (IPNG)");
    NetioDereferenceNetBufferList(*a1, 0LL);
    *a1 = 0LL;
    return 3221225626LL;
  }
  *a2 = NdisGetDataBuffer(*(PNET_BUFFER *)(*a1 + 8), a4, 0LL, 1u, 0);
  return 0LL;
}
