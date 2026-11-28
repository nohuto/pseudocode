/*
 * XREFs of InetResolveGetSockOptSs @ 0x1C01CB498
 * Callers:
 *     UdpGetSockOptEndpoint @ 0x1C008AD18 (UdpGetSockOptEndpoint.c)
 *     InetGetSockOptSs @ 0x1C01CB400 (InetGetSockOptSs.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C00451A4 (InetFindAndReferenceAf.c)
 */

__int64 __fastcall InetResolveGetSockOptSs(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        char a5,
        int a6,
        __int64 *a7,
        _QWORD *a8)
{
  __int64 v8; // r10

  v8 = 0LL;
  if ( a4 && !a5 )
    goto LABEL_9;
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
  a2 = a1[3];
  if ( !a2 )
  {
    a2 = InetFindAndReferenceAf(a3, 2u);
    a1[3] = a2;
  }
  v8 = a1[2];
LABEL_10:
  *a7 = a2;
  *a8 = v8;
  return *a7 == 0 ? 0xC0000010 : 0;
}
