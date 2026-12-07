/*
 * XREFs of IppFindLinkLocalUnicastAddress
 * Callers:
 *     IppRouterAdvertisementTimeout
 *     Ipv6pGetSolicitationSource
 *     Ipv6pHandleRouterSolicitation
 *     Ipv6pRouterSolicitationTimeout
 *     Ipv6pSendRedirectHelper
 *     MldpCreateMulticastDiscoveryReport
 * Callees:
 *     __security_check_cookie
 *     CarAcquireCacheAwareReference
 *     IppEnumerateAdaptiveTableEntry
 */

void **__fastcall IppFindLinkLocalUnicastAddress(__int64 a1)
{
  void **v1; // rbx
  void **result; // rax
  void **v3; // r9
  __int64 v4; // r9
  _OWORD v5[2]; // [rsp+20h] [rbp-38h] BYREF

  v1 = (void **)(a1 + 608);
  memset(v5, 0, sizeof(v5));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry(v1, (ULONG *)v5);
    if ( !result )
    {
      break;
    }
    v3 = result - 9;
    if ( (*((_DWORD *)*(result - 7) + 2) & 0xF0000000) == 0x20000000 && *((int *)v3 + 26) >= 3 )
    {
      CarAcquireCacheAwareReference((__int64)v3[4], 1);
      return (void **)v4;
    }
  }
  return result;
}
