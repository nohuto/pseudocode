/*
 * XREFs of TcpEnumerateConnectionType
 * Callers:
 *     TcpEnumerateAllConnections
 *     TcpEnumerateBasicConnections
 *     TcpEnumerateBoundConnections
 *     TcpEnumerateListeningConnections
 * Callees:
 *     TcpCountConnectionsForFamily
 *     TcpEnumerateBoundEndpoints
 *     TcpEnumerateConnections
 *     TcpEnumerateListeners
 */

__int64 __fastcall TcpEnumerateConnectionType(__int64 a1, int a2)
{
  int v2; // r8d
  int v3; // r8d
  int *v4; // rdi
  int v5; // ebx
  int v6; // edx
  int v7; // ebx
  int v8; // eax
  __int64 result; // rax
  __int64 v10; // rsi
  __int64 v11; // rbp
  __int64 v12; // r14
  int v13; // edx
  __int16 v14; // r15
  int v15; // ebx
  __int16 v16; // r15

  v2 = *(_DWORD *)(a1 + 32);
  if ( !v2 )
  {
    return 3221225474LL;
  }
  v3 = v2 - 1;
  if ( v3 )
  {
    if ( v3 != 1 )
    {
      return 3221225485LL;
    }
    return 3221225474LL;
  }
  v4 = (int *)(a1 + 88);
  v5 = *(_DWORD *)(a1 + 88);
  if ( v5 )
  {
    *v4 = 0;
    v10 = *(_QWORD *)(a1 + 16);
    v11 = *(_QWORD *)(a1 + 72);
    v12 = *(_QWORD *)(a1 + 56);
    if ( a2 )
    {
      v13 = a2 - 1;
      if ( v13 )
      {
        if ( v13 == 2 )
        {
          return TcpEnumerateBoundEndpoints(v10, v11, v12, v5, (_DWORD *)(a1 + 88));
        }
        else
        {
          while ( 1 )
          {
            *v4 = 0;
            v14 = PartitionCount;
            result = TcpEnumerateConnections(0x17u, v10, v11, v12, v5, v4);
            if ( (int)result < 0 )
            {
              break;
            }
            result = TcpEnumerateConnections(2u, v10, v11, v12, v5, v4);
            if ( (int)result < 0 )
            {
              break;
            }
            if ( v14 == PartitionCount )
            {
              return TcpEnumerateListeners(v10, v11, v12, v5, v4);
            }
          }
        }
      }
      else
      {
        return TcpEnumerateListeners(v10, v11, v12, v5, v4);
      }
    }
    else
    {
      do
      {
        *v4 = 0;
        v16 = PartitionCount;
        result = TcpEnumerateConnections(0x17u, v10, v11, v12, v5, v4);
        if ( (int)result < 0 )
        {
          break;
        }
        result = TcpEnumerateConnections(2u, v10, v11, v12, v5, v4);
        if ( (int)result < 0 )
        {
          break;
        }
      }
      while ( v16 != PartitionCount );
    }
  }
  else
  {
    if ( a2 )
    {
      v6 = a2 - 1;
      if ( v6 )
      {
        if ( v6 == 2 )
        {
          v8 = TcpBoundEndpointCount;
        }
        else
        {
          v7 = TcpCountConnectionsForFamily(0x17u);
          v8 = v7 + TcpListenerCount + TcpCountConnectionsForFamily(2u);
        }
      }
      else
      {
        v8 = TcpListenerCount;
      }
      *v4 = v8;
    }
    else
    {
      v15 = TcpCountConnectionsForFamily(0x17u);
      *v4 = TcpCountConnectionsForFamily(2u) + v15;
    }
    return 0LL;
  }
  return result;
}
