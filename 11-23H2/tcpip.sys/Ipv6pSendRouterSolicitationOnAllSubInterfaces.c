/*
 * XREFs of Ipv6pSendRouterSolicitationOnAllSubInterfaces
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout
 * Callees:
 *     IppGetNextSubInterfaceOnInterface
 *     Ipv6pSendRouterSolicitationOnSubInterface
 */

_LIST_ENTRY *__fastcall Ipv6pSendRouterSolicitationOnAllSubInterfaces(__int64 a1, void *a2, __int64 a3)
{
  _LIST_ENTRY *v4; // rbx
  _LIST_ENTRY *result; // rax
  _LIST_ENTRY *Flink; // [rsp+48h] [rbp+20h] BYREF

  Flink = 0LL;
  v4 = 0LL;
  while ( 1 )
  {
    result = (_LIST_ENTRY *)IppGetNextSubInterfaceOnInterface(a1, &Flink, v4);
    v4 = result;
    if ( !result )
    {
      break;
    }
    Flink = result[1].Flink;
    Ipv6pSendRouterSolicitationOnSubInterface(result, a2, a3);
  }
  return result;
}
