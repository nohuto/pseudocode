/*
 * XREFs of Icmpv4SendRouterSolicitationOnAllSubInterfaces
 * Callers:
 *     Ipv4pRouterDiscoveryTimeout
 * Callees:
 *     Icmpv4SendRouterSolicitationOnSubInterface
 *     IppGetNextSubInterfaceOnInterface
 */

_LIST_ENTRY *__fastcall Icmpv4SendRouterSolicitationOnAllSubInterfaces(__int64 a1, __int64 a2)
{
  _LIST_ENTRY *v3; // rbx
  _LIST_ENTRY *result; // rax
  _LIST_ENTRY *Flink; // [rsp+40h] [rbp+18h] BYREF

  Flink = 0LL;
  v3 = 0LL;
  while ( 1 )
  {
    result = (_LIST_ENTRY *)IppGetNextSubInterfaceOnInterface(a1, &Flink, v3);
    v3 = result;
    if ( !result )
    {
      break;
    }
    Flink = result[1].Flink;
    Icmpv4SendRouterSolicitationOnSubInterface(result, a2);
  }
  return result;
}
