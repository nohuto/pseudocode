/*
 * XREFs of Ipv6pLeaveGroupAtMultipleScopes @ 0x1C0088EFC
 * Callers:
 *     Ipv6pUnAddressInterface @ 0x1C0088E00 (Ipv6pUnAddressInterface.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C0096824 (Ipv6pJoinGroupAtMultipleScopes.c)
 * Callees:
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0088F80 (IppFindAndDereferenceMulticastGroup.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pLeaveGroupAtMultipleScopes(__int64 a1, __int64 a2, int a3)
{
  int v3; // ebx
  __int64 result; // rax
  IN6_ADDR i; // [rsp+20h] [rbp-28h] BYREF

  v3 = 1;
  for ( i = in6addr_allnodesonlink; v3 <= a3; ++v3 )
  {
    if ( v3 > 14 )
      break;
    i.u.Byte[1] = v3 | i.u.Byte[1] & 0xF0;
    result = IppFindAndDereferenceMulticastGroup(a1, &i);
  }
  return result;
}
