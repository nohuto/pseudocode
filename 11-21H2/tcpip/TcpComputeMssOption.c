/*
 * XREFs of TcpComputeMssOption @ 0x1C0097320
 * Callers:
 *     TcpGetTcbConnectionObject @ 0x1C0053880 (TcpGetTcbConnectionObject.c)
 *     TcpOptionsForSynSend @ 0x1C0097258 (TcpOptionsForSynSend.c)
 *     TcpGetSynTcbConnectionObject @ 0x1C01309C8 (TcpGetSynTcbConnectionObject.c)
 * Callees:
 *     InetQueryPathInfoAf @ 0x1C0046354 (InetQueryPathInfoAf.c)
 *     InetDereferenceNextHopAf @ 0x1C0068D40 (InetDereferenceNextHopAf.c)
 *     InetQueryInterfaceMtuAf @ 0x1C00973A4 (InetQueryInterfaceMtuAf.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall TcpComputeMssOption(__int64 a1, __int64 a2, __int64 a3, char a4, char a5)
{
  int v7; // ebx
  int v9[4]; // [rsp+30h] [rbp-B8h] BYREF
  volatile signed __int32 *v10[18]; // [rsp+40h] [rbp-A8h] BYREF

  v9[0] = 0;
  if ( !a4 )
    return 0LL;
  if ( a5 )
  {
    memset(v10, 0, 0x88uLL);
    if ( (int)InetQueryPathInfoAf(a1, a3, 0LL, (__int64)v10, 0LL) < 0 )
    {
      v7 = 1240;
      if ( *(_WORD *)(a1 + 24) != 23 )
        v7 = 556;
    }
    else
    {
      v7 = (int)v10[2];
    }
    if ( v10[14] )
      InetDereferenceNextHopAf(a1, v10[14]);
  }
  else if ( (int)InetQueryInterfaceMtuAf(a1, a2, v9) < 0 )
  {
    v7 = 1240;
    if ( *(_WORD *)(a1 + 24) != 23 )
      v7 = 556;
  }
  else
  {
    v7 = v9[0];
  }
  return (unsigned int)(v7 - 20);
}
