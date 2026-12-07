/*
 * XREFs of TcpTlConnectionIoControlEndpointCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetSockOptTcb
 *     TcpIoControlTcb
 *     TcpSetSockOptTcb
 */

void __fastcall TcpTlConnectionIoControlEndpointCalloutRoutine(_QWORD *Parameter)
{
  __int64 v1; // rdx
  int v3; // r8d
  int v4; // r8d
  int v5; // r8d
  __int64 v6; // rcx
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
          v6 = Parameter[1];
          SockOptTcb = TcpSetSockOptTcb(
                         (PKSPIN_LOCK)*Parameter,
                         0xFFFCu,
                         *(_DWORD *)(v6 + 24),
                         *(_QWORD *)(v6 + 32),
                         *(_QWORD *)(v6 + 40),
                         *(int **)(v6 + 48),
                         *(_QWORD *)(v6 + 56),
                         (size_t *)(v6 + 72));
        }
        else
        {
          SockOptTcb = -1073741637;
        }
      }
      else
      {
        SockOptTcb = TcpGetSockOptTcb(
                       (unsigned __int8 *)*Parameter,
                       *(_DWORD *)(v1 + 20),
                       *(_DWORD *)(v1 + 24),
                       *(sockaddr **)(v1 + 48),
                       *(_QWORD *)(v1 + 56),
                       (_QWORD *)(v1 + 72));
      }
    }
    else
    {
      *(_QWORD *)(v1 + 72) = 0LL;
      SockOptTcb = TcpSetSockOptTcb(
                     (PKSPIN_LOCK)*Parameter,
                     *(_DWORD *)(Parameter[1] + 20LL),
                     *(_DWORD *)(Parameter[1] + 24LL),
                     *(_QWORD *)(Parameter[1] + 32LL),
                     *(_QWORD *)(Parameter[1] + 40LL),
                     0LL,
                     0LL,
                     0LL);
    }
  }
  else
  {
    SockOptTcb = TcpIoControlTcb(
                   (PKSPIN_LOCK)*Parameter,
                   *(void **)v1,
                   *(void **)(v1 + 8),
                   *(_DWORD *)(v1 + 24),
                   *(_DWORD **)(v1 + 32),
                   *(_QWORD *)(v1 + 40),
                   *(PSOCKADDR *)(v1 + 48),
                   *(_QWORD *)(v1 + 56),
                   (_QWORD *)(v1 + 72));
  }
  *((_DWORD *)Parameter + 4) = SockOptTcb;
}
