/*
 * XREFs of Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1C0095064
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C009C2BC (Ipv6pRouterDiscoveryTimeout.c)
 * Callees:
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C0094270 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00954F0 (IppGetNextSubInterfaceOnInterface.c)
 */

__int64 __fastcall Ipv6pSendRouterSolicitationOnAllSubInterfaces(__int64 a1, void *a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  v4 = 0LL;
  while ( 1 )
  {
    result = IppGetNextSubInterfaceOnInterface(a1, &v8, v4);
    v4 = result;
    if ( !result )
      break;
    v8 = *(_QWORD *)(result + 16);
    Ipv6pSendRouterSolicitationOnSubInterface(result, a2, a3);
  }
  return result;
}
