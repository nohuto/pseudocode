/*
 * XREFs of IppNotifyLinkLocalAddressChange @ 0x1C00AAA64
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C003D810 (Ipv4pInterfaceSetTimeout.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C00AA9C0 (IppStopLinkLocalAddressConfiguration.c)
 *     IppDadFailed @ 0x1C017DA68 (IppDadFailed.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppNotifyLinkLocalAddressChange(__int64 a1)
{
  __int64 Pool2; // rax
  __int64 v3; // r8
  __int64 result; // rax

  Pool2 = ExAllocatePool2(64LL, 56LL, 1735290953LL);
  if ( Pool2 )
  {
    *(_DWORD *)(Pool2 + 28) = 0;
    *(_DWORD *)(Pool2 + 24) = 0;
    *(_QWORD *)(Pool2 + 8) = IppHandleLinkLocalAddressChangeAtPassiveLevel;
    *(_QWORD *)(Pool2 + 16) = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
    return NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, Pool2);
  }
  else
  {
    result = (unsigned __int8)byte_1C0219083;
    if ( byte_1C0219083 < 0 )
      return McTemplateK0z_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               &TCPIP_MEMORY_FAILURES,
               v3,
               L"link-local address change notify workitem (IPNG)");
  }
  return result;
}
