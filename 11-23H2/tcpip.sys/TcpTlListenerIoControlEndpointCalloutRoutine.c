/*
 * XREFs of TcpTlListenerIoControlEndpointCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetSockOptListener
 *     TcpIoControlListener
 *     TcpSetSockOptListener
 */

void __fastcall TcpTlListenerIoControlEndpointCalloutRoutine(unsigned __int64 *Parameter)
{
  __int64 v1; // r10
  int v3; // edx
  int v4; // edx
  unsigned __int64 v5; // rdx
  int SockOptListener; // eax
  int v7; // edx
  unsigned __int64 v8; // rdx

  v1 = Parameter[1];
  v3 = *(_DWORD *)(v1 + 16);
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v7 = v4 - 1;
      if ( v7 )
      {
        if ( v7 == 1 )
        {
          *(_QWORD *)(v1 + 72) = 0LL;
          v8 = Parameter[1];
          SockOptListener = TcpSetSockOptListener(
                              *Parameter,
                              *(_QWORD *)v8,
                              *(_QWORD *)(v8 + 8),
                              0xFFFCu,
                              *(_DWORD *)(v8 + 24),
                              *(char **)(v8 + 32),
                              *(_QWORD *)(v8 + 40),
                              *(__int64 **)(v8 + 48),
                              *(_QWORD *)(v8 + 56),
                              (_QWORD *)(v8 + 72));
        }
        else
        {
          SockOptListener = -1073741637;
        }
      }
      else
      {
        SockOptListener = TcpGetSockOptListener(
                            *Parameter,
                            *(_DWORD *)(v1 + 20),
                            *(_DWORD *)(v1 + 24),
                            *(_BYTE **)(v1 + 48),
                            *(_QWORD *)(v1 + 56),
                            (_QWORD *)(v1 + 72));
      }
    }
    else
    {
      *(_QWORD *)(v1 + 72) = 0LL;
      v5 = Parameter[1];
      SockOptListener = TcpSetSockOptListener(
                          *Parameter,
                          *(_QWORD *)v5,
                          *(_QWORD *)(v5 + 8),
                          *(_DWORD *)(v5 + 20),
                          *(_DWORD *)(v5 + 24),
                          *(char **)(v5 + 32),
                          *(_QWORD *)(v5 + 40),
                          0LL,
                          0LL,
                          0LL);
    }
  }
  else
  {
    SockOptListener = TcpIoControlListener(*Parameter, v1);
  }
  *((_DWORD *)Parameter + 4) = SockOptListener;
}
