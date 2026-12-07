/*
 * XREFs of Ipv6pLeaveGroupAtMultipleScopes
 * Callers:
 *     Ipv6pJoinGroupAtMultipleScopes
 *     Ipv6pUnAddressInterface
 * Callees:
 *     __security_check_cookie
 *     IppFindAndDereferenceMulticastGroup
 */

char *__fastcall Ipv6pLeaveGroupAtMultipleScopes(__int64 a1, __int64 a2, int a3)
{
  int v3; // ebx
  char *result; // rax
  IN6_ADDR i; // [rsp+20h] [rbp-28h] BYREF

  v3 = 1;
  for ( i = in6addr_allnodesonlink; v3 <= a3; ++v3 )
  {
    if ( v3 > 14 )
    {
      break;
    }
    i.u.Byte[1] = v3 | i.u.Byte[1] & 0xF0;
    result = IppFindAndDereferenceMulticastGroup(a1, (char *)&i);
  }
  return result;
}
