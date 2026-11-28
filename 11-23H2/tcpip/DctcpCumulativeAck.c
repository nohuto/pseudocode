/*
 * XREFs of DctcpCumulativeAck @ 0x1C01544AC
 * Callers:
 *     CcmClientCumulativeAck @ 0x1C000C770 (CcmClientCumulativeAck.c)
 * Callees:
 *     TcpCcmIncreaseCwndInSlowStart @ 0x1C0152BE0 (TcpCcmIncreaseCwndInSlowStart.c)
 *     DctcpUpdateEcnAlpha @ 0x1C015466C (DctcpUpdateEcnAlpha.c)
 */

__int64 __fastcall DctcpCumulativeAck(
        _DWORD *a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int a9,
        char a10,
        int a11,
        char a12)
{
  unsigned int v13; // ecx
  unsigned int v17; // edi
  int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // eax
  unsigned int v21; // eax

  v13 = a1[4];
  if ( v13 <= a6 )
  {
    *a1 += a6 - v13;
    if ( *a1 > a1[3] )
      DctcpUpdateEcnAlpha(a1, a7, a9);
  }
  a1[4] = 0;
  if ( a10 )
  {
    if ( (int)(a7 - a11) < 0 )
    {
      if ( a12 )
        return 0LL;
      if ( *a2 < a6 )
        return 0LL;
      v21 = *a2 - a6;
      *a2 = v21;
      if ( a6 < a5 )
        return 0LL;
      v20 = a5 + v21;
    }
    else
    {
      v20 = *a3;
    }
    *a2 = v20;
    return 0LL;
  }
  v17 = a8;
  if ( *a2 < a8 )
  {
    if ( *a2 >= *a3 )
    {
      *a4 += a6;
      if ( *a4 >= *a2 )
      {
        if ( a5 + *a2 < a8 )
          v17 = a5 + *a2;
        goto LABEL_15;
      }
    }
    else
    {
      v18 = TcpCcmIncreaseCwndInSlowStart(a2, *a3, a5, a8, a6, 1u);
      if ( v18 )
      {
        *a4 += v18;
        v19 = *a2;
        if ( *a4 >= *a2 )
        {
          if ( v19 + a5 < a8 )
            v17 = v19 + a5;
LABEL_15:
          *a2 = v17;
          *a4 = 0;
        }
      }
    }
  }
  return 0LL;
}
