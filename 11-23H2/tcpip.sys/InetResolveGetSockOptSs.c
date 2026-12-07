/*
 * XREFs of InetResolveGetSockOptSs
 * Callers:
 *     InetGetSockOptSs
 *     UdpGetSockOptEndpoint
 * Callees:
 *     InetFindAndReferenceAf
 */

__int64 __fastcall InetResolveGetSockOptSs(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        char a5,
        int a6,
        _QWORD *a7,
        _QWORD *a8)
{
  __int64 v8; // r10

  v8 = 0LL;
  if ( a4 && !a5 )
  {
    goto LABEL_9;
  }
  if ( a6 )
  {
    if ( a5 )
    {
      a2 = 0LL;
      goto LABEL_10;
    }
LABEL_9:
    v8 = *a1;
    goto LABEL_10;
  }
  if ( !a1[3] )
  {
    a1[3] = InetFindAndReferenceAf(a3, 2u);
  }
  v8 = a1[2];
  a2 = a1[3];
LABEL_10:
  *a7 = a2;
  *a8 = v8;
  return *a7 == 0LL ? 0xC0000010 : 0;
}
