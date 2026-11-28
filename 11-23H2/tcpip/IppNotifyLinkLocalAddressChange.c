/*
 * XREFs of IppNotifyLinkLocalAddressChange @ 0x1C00A1744
 * Callers:
 *     IppLinkLocalAddressConfigurationTimeout @ 0x1C00A15DC (IppLinkLocalAddressConfigurationTimeout.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C00A16A0 (IppStopLinkLocalAddressConfiguration.c)
 *     IppDadFailed @ 0x1C018BFE4 (IppDadFailed.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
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
    result = (unsigned __int8)byte_1C0222703;
    if ( byte_1C0222703 < 0 )
      return McTemplateK0z_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               &TCPIP_MEMORY_FAILURES,
               v3,
               L"link-local address change notify workitem (IPNG)");
  }
  return result;
}
