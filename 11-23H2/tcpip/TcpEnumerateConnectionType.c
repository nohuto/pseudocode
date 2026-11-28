/*
 * XREFs of TcpEnumerateConnectionType @ 0x1C009721C
 * Callers:
 *     TcpEnumerateAllConnections @ 0x1C0097200 (TcpEnumerateAllConnections.c)
 *     TcpEnumerateBasicConnections @ 0x1C0142840 (TcpEnumerateBasicConnections.c)
 *     TcpEnumerateBoundConnections @ 0x1C0142860 (TcpEnumerateBoundConnections.c)
 *     TcpEnumerateListeningConnections @ 0x1C0142B00 (TcpEnumerateListeningConnections.c)
 * Callees:
 *     TcpCountConnectionsForFamily @ 0x1C009734C (TcpCountConnectionsForFamily.c)
 *     TcpEnumerateConnections @ 0x1C00973BC (TcpEnumerateConnections.c)
 *     TcpEnumerateListeners @ 0x1C0097B38 (TcpEnumerateListeners.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C014287C (TcpEnumerateBoundEndpoints.c)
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
    return 3221225474LL;
  v3 = v2 - 1;
  if ( v3 )
  {
    if ( v3 != 1 )
      return 3221225485LL;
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
          return TcpEnumerateBoundEndpoints(v10, v11, v12, v5, a1 + 88);
        }
        else
        {
          while ( 1 )
          {
            *v4 = 0;
            v14 = PartitionCount;
            result = TcpEnumerateConnections(23, v10, v11, v12, v5, (__int64)v4);
            if ( (int)result < 0 )
              break;
            result = TcpEnumerateConnections(2, v10, v11, v12, v5, (__int64)v4);
            if ( (int)result < 0 )
              break;
            if ( v14 == PartitionCount )
              return TcpEnumerateListeners(v10, v11, v12, v5, (__int64)v4);
          }
        }
      }
      else
      {
        return TcpEnumerateListeners(v10, v11, v12, v5, (__int64)v4);
      }
    }
    else
    {
      do
      {
        *v4 = 0;
        v16 = PartitionCount;
        result = TcpEnumerateConnections(23, v10, v11, v12, v5, (__int64)v4);
        if ( (int)result < 0 )
          break;
        result = TcpEnumerateConnections(2, v10, v11, v12, v5, (__int64)v4);
        if ( (int)result < 0 )
          break;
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
          v7 = TcpCountConnectionsForFamily(23LL);
          v8 = v7 + TcpListenerCount + TcpCountConnectionsForFamily(2LL);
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
      v15 = TcpCountConnectionsForFamily(23LL);
      *v4 = TcpCountConnectionsForFamily(2LL) + v15;
    }
    return 0LL;
  }
  return result;
}
