/*
 * XREFs of Ipv6pLeaveGroupAtMultipleScopes @ 0x1C0091B2C
 * Callers:
 *     Ipv6pUnAddressInterface @ 0x1C00904E0 (Ipv6pUnAddressInterface.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C00A197C (Ipv6pJoinGroupAtMultipleScopes.c)
 * Callees:
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0091BB0 (IppFindAndDereferenceMulticastGroup.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pLeaveGroupAtMultipleScopes(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  __int64 result; // rax
  IN6_ADDR v7; // [rsp+20h] [rbp-28h] BYREF

  v3 = 1;
  v7 = in6addr_allnodesonlink;
  if ( a3 >= 1 )
  {
    do
    {
      if ( v3 > 0xE )
        break;
      v7.u.Byte[1] = v3 | v7.u.Byte[1] & 0xF0;
      result = IppFindAndDereferenceMulticastGroup(a1, &v7);
      ++v3;
    }
    while ( (int)v3 <= a3 );
  }
  return result;
}
