/*
 * XREFs of Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C01A1D40
 * Callers:
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C01A2178 (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00954F0 (IppGetNextSubInterfaceOnInterface.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C01A1DA4 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 */

volatile signed __int32 *__fastcall Icmpv4SendRouterSolicitationOnAllSubInterfaces(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *result; // rax
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v3 = 0LL;
  while ( 1 )
  {
    result = IppGetNextSubInterfaceOnInterface(a1, &v6, v3);
    v3 = result;
    if ( !result )
      break;
    v6 = *((_QWORD *)result + 2);
    Icmpv4SendRouterSolicitationOnSubInterface(result, a2);
  }
  return result;
}
