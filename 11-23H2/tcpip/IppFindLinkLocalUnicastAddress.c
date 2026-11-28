/*
 * XREFs of IppFindLinkLocalUnicastAddress @ 0x1C00ABFF4
 * Callers:
 *     Ipv6pRouterSolicitationTimeout @ 0x1C00913A0 (Ipv6pRouterSolicitationTimeout.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00ABDE0 (MldpCreateMulticastDiscoveryReport.c)
 *     IppRouterAdvertisementTimeout @ 0x1C0193700 (IppRouterAdvertisementTimeout.c)
 *     Ipv6pGetSolicitationSource @ 0x1C01B3D20 (Ipv6pGetSolicitationSource.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01B4F74 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01B5910 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00AC07C (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 __fastcall IppFindLinkLocalUnicastAddress(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 v3; // r9
  __int64 v4; // r9
  _OWORD v5[2]; // [rsp+20h] [rbp-38h] BYREF

  v1 = a1 + 608;
  memset(v5, 0, sizeof(v5));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry(v1, v5);
    if ( !result )
      break;
    v3 = result - 72;
    if ( (*(_DWORD *)(*(_QWORD *)(result - 72 + 16) + 8LL) & 0xF0000000) == 0x20000000 && *(int *)(v3 + 104) >= 3 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v3 + 32), 1);
      return v4;
    }
  }
  return result;
}
