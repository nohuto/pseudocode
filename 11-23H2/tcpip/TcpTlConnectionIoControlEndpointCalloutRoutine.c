/*
 * XREFs of TcpTlConnectionIoControlEndpointCalloutRoutine @ 0x1C0002430
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     TcpIoControlTcb @ 0x1C0003F10 (TcpIoControlTcb.c)
 *     TcpGetSockOptTcb @ 0x1C00B3B44 (TcpGetSockOptTcb.c)
 */

void __fastcall TcpTlConnectionIoControlEndpointCalloutRoutine(_QWORD *Parameter)
{
  __int64 v1; // rdx
  int v3; // r8d
  int v4; // r8d
  int v5; // r8d
  int SockOptTcb; // eax

  v1 = Parameter[1];
  v3 = *(_DWORD *)(v1 + 16);
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          *(_QWORD *)(v1 + 72) = 0LL;
          SockOptTcb = TcpSetSockOptTcb(
                         (PKSPIN_LOCK)*Parameter,
                         *(_QWORD *)(Parameter[1] + 40LL),
                         *(_QWORD *)(Parameter[1] + 48LL),
                         *(_QWORD *)(Parameter[1] + 56LL),
                         Parameter[1] + 72LL);
        }
        else
        {
          SockOptTcb = -1073741637;
        }
      }
      else
      {
        SockOptTcb = TcpGetSockOptTcb((PKSPIN_LOCK)*Parameter, *(_QWORD *)(v1 + 56), v1 + 72);
      }
    }
    else
    {
      *(_QWORD *)(v1 + 72) = 0LL;
      SockOptTcb = TcpSetSockOptTcb((PKSPIN_LOCK)*Parameter, *(_QWORD *)(Parameter[1] + 40LL), 0LL, 0LL, 0LL);
    }
  }
  else
  {
    SockOptTcb = TcpIoControlTcb(
                   (PKSPIN_LOCK)*Parameter,
                   *(_QWORD *)(v1 + 32),
                   *(_QWORD *)(v1 + 40),
                   *(_QWORD *)(v1 + 48),
                   *(_QWORD *)(v1 + 56),
                   v1 + 72);
  }
  *((_DWORD *)Parameter + 4) = SockOptTcb;
}
