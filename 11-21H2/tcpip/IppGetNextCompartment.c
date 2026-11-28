/*
 * XREFs of IppGetNextCompartment @ 0x1C0089D10
 * Callers:
 *     Ipv4EnumerateAllPaths @ 0x1C0052510 (Ipv4EnumerateAllPaths.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0067200 (IppProcessPhysicalInterfaceRequest.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0070A10 (Ipv6EnumerateAllPaths.c)
 *     IpGetAllCompartmentParameters @ 0x1C0084990 (IpGetAllCompartmentParameters.c)
 *     IpEnumerateAllNeighbors @ 0x1C00CFE70 (IpEnumerateAllNeighbors.c)
 *     IpGetAllSitePrefixParameters @ 0x1C0174400 (IpGetAllSitePrefixParameters.c)
 *     IppProtocolFlushPaths @ 0x1C0177798 (IppProtocolFlushPaths.c)
 *     IppProtocolRouteRundown @ 0x1C0177808 (IppProtocolRouteRundown.c)
 * Callees:
 *     IppIsCompartmentAccessibleByThread @ 0x1C0044484 (IppIsCompartmentAccessibleByThread.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 */

volatile signed __int32 *__fastcall IppGetNextCompartment(__int64 a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // rbx
  unsigned int v7; // r12d
  _QWORD **v8; // r14
  _QWORD *i; // r15
  volatile signed __int32 *v10; // rbp
  KIRQL NewIrql; // [rsp+50h] [rbp+8h]

  v3 = 0LL;
  if ( a3 && *(_DWORD *)a3 != -1 && *(_DWORD *)(a3 + 4) == a2 )
    return 0LL;
  NewIrql = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 19848));
  v7 = 0;
  if ( *(_DWORD *)(a1 + 19836) )
  {
    do
    {
      v8 = (_QWORD **)(*(_QWORD *)(a1 + 19840) + 16LL * v7);
      for ( i = *v8; i != v8; i = (_QWORD *)*i )
      {
        v10 = (volatile signed __int32 *)(i - 6);
        if ( *((_DWORD *)i - 12) > a2
          && (!a3 || IppIsCompartmentAccessibleByThread((__int64)(i - 6), (__int128 *)a3, 0))
          && (!v3 || *v10 < *v3) )
        {
          v3 = (volatile signed __int32 *)(i - 6);
          if ( *v10 == a2 + 1 )
            goto LABEL_9;
        }
      }
      ++v7;
    }
    while ( v7 < *(_DWORD *)(a1 + 19836) );
LABEL_9:
    if ( v3 )
      _InterlockedIncrement(v3 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
  KeLowerIrql(NewIrql);
  return v3;
}
