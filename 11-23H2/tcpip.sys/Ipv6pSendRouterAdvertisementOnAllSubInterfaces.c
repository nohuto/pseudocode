/*
 * XREFs of Ipv6pSendRouterAdvertisementOnAllSubInterfaces
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout
 * Callees:
 *     IppDereferenceSubInterface
 *     IppGetNextSubInterfaceOnInterface
 *     Ipv6AddressType
 *     Ipv6pSendRouterAdvertisementOnSubInterface
 */

volatile signed __int32 *__fastcall Ipv6pSendRouterAdvertisementOnAllSubInterfaces(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v3; // rbx
  NL_ADDRESS_TYPE v5; // esi
  volatile signed __int32 *result; // rax
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v3 = 0LL;
  v5 = Ipv6AddressType(in6addr_allnodesonlink.u.Byte);
  while ( 1 )
  {
    result = IppGetNextSubInterfaceOnInterface(a1, &v7, v3);
    v3 = result;
    if ( !result )
    {
      break;
    }
    v7 = *((_QWORD *)result + 2);
    Ipv6pSendRouterAdvertisementOnSubInterface((__int64)result, a2, (void *)&in6addr_allnodesonlink);
    if ( v5 == NlatMulticast )
    {
      return (volatile signed __int32 *)IppDereferenceSubInterface((PVOID)v3);
    }
  }
  return result;
}
