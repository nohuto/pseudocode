/*
 * XREFs of IppGetNextSubInterfaceOnInterface
 * Callers:
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces
 *     IppInterfaceRundown
 *     IppSendDadSolicitation
 *     IppSendNeighborSolicitation
 *     IppSendUnsolicitedNeighborAdvertisement
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces
 * Callees:
 *     IppDereferenceSubInterface
 *     memcmp
 *     RtlAcquireReadLock
 */

volatile signed __int32 *__fastcall IppGetNextSubInterfaceOnInterface(__int64 a1, const void *a2, _QWORD *a3)
{
  _QWORD *v5; // rbp
  volatile signed __int32 *v7; // r15
  _QWORD *v8; // rdi
  volatile signed __int32 *v9; // rbx
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  NewIrql = 0;
  v5 = (_QWORD *)(a1 + 368);
  v7 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 296), &NewIrql);
  v8 = v5;
  if ( a3 && !a3[6] )
  {
    v8 = a3 + 8;
  }
  do
  {
    v8 = (_QWORD *)*v8;
    if ( v8 == v5 )
    {
      break;
    }
    v7 = (volatile signed __int32 *)(v8 - 8);
    if ( !a2 )
    {
      break;
    }
  }
  while ( memcmp((const void *)(v7 + 4), a2, 8uLL) <= 0 );
  v9 = 0LL;
  if ( v8 != v5 )
  {
    v9 = v7;
  }
  if ( v9 )
  {
    _InterlockedIncrement(v9 + 1);
  }
  if ( a3 )
  {
    IppDereferenceSubInterface(a3);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 304));
  KeLowerIrql(NewIrql);
  return v9;
}
