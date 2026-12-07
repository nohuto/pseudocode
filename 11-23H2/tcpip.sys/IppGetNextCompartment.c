/*
 * XREFs of IppGetNextCompartment
 * Callers:
 *     IpEnumerateAllNeighbors
 *     IpGetAllCompartmentParameters
 *     IpGetAllSitePrefixParameters
 *     IppProtocolFlushPaths
 *     IppProtocolRouteRundown
 *     Ipv4EnumerateAllPaths
 *     Ipv6EnumerateAllPaths
 * Callees:
 *     IppIsCompartmentAccessibleByThread
 *     RtlAcquireReadLock
 */

volatile signed __int32 *__fastcall IppGetNextCompartment(__int64 a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // rbx
  unsigned int v8; // r12d
  _QWORD **v9; // r14
  _QWORD *i; // r15
  volatile signed __int32 *v11; // rbp
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0LL;
  NewIrql = 0;
  if ( a3 && *(_DWORD *)a3 != -1 && *(_DWORD *)(a3 + 4) == a2 )
  {
    return 0LL;
  }
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 19848), &NewIrql);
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
          && (!a3 || IppIsCompartmentAccessibleByThread((__int64)(i - 6), (__int128 *)a3, 0))
          && (!v3 || *v11 < *v3) )
        {
          v3 = (volatile signed __int32 *)(i - 6);
          if ( *v11 == a2 + 1 )
          {
            goto LABEL_13;
          }
        }
      }
      ++v8;
    }
    while ( v8 < *(_DWORD *)(a1 + 19836) );
LABEL_13:
    if ( v3 )
    {
      _InterlockedIncrement(v3 + 8);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
  KeLowerIrql(NewIrql);
  return v3;
}
