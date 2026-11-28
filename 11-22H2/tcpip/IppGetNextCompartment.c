/*
 * XREFs of IppGetNextCompartment @ 0x1C0016868
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C0016020 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0030240 (Ipv4EnumerateAllPaths.c)
 *     IpGetAllCompartmentParameters @ 0x1C00C03B0 (IpGetAllCompartmentParameters.c)
 *     IpEnumerateAllNeighbors @ 0x1C00DECF0 (IpEnumerateAllNeighbors.c)
 *     IpGetAllSitePrefixParameters @ 0x1C0182230 (IpGetAllSitePrefixParameters.c)
 *     IppProtocolFlushPaths @ 0x1C0185264 (IppProtocolFlushPaths.c)
 *     IppProtocolRouteRundown @ 0x1C01852D4 (IppProtocolRouteRundown.c)
 * Callees:
 *     IppIsCompartmentAccessibleByThread @ 0x1C0016B9C (IppIsCompartmentAccessibleByThread.c)
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 */

volatile signed __int32 *__fastcall IppGetNextCompartment(__int64 a1, int a2, _DWORD *a3)
{
  volatile signed __int32 *v3; // rbx
  unsigned int v8; // r12d
  _QWORD **v9; // r14
  _QWORD *i; // r15
  volatile signed __int32 *v11; // rbp

  v3 = 0LL;
  if ( a3 && *a3 != -1 && a3[1] == a2 )
    return 0LL;
  RtlAcquireReadLock((PKSPIN_LOCK)(a1 + 19848));
  v8 = 0;
  if ( *(_DWORD *)(a1 + 19836) )
  {
    do
    {
      v9 = (_QWORD **)(*(_QWORD *)(a1 + 19840) + 16LL * v8);
      for ( i = *v9; i != v9; i = (_QWORD *)*i )
      {
        v11 = (volatile signed __int32 *)(i - 6);
        if ( *((_DWORD *)i - 12) > a2
          && (!a3 || (unsigned __int8)IppIsCompartmentAccessibleByThread(i - 6, a3, 0LL))
          && (!v3 || *v11 < *v3) )
        {
          v3 = (volatile signed __int32 *)(i - 6);
          if ( *v11 == a2 + 1 )
            goto LABEL_13;
        }
      }
      ++v8;
    }
    while ( v8 < *(_DWORD *)(a1 + 19836) );
LABEL_13:
    if ( v3 )
      _InterlockedIncrement(v3 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
  KeLowerIrql(0);
  return v3;
}
