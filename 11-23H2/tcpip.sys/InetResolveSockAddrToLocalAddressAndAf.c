/*
 * XREFs of InetResolveSockAddrToLocalAddressAndAf
 * Callers:
 *     RawBindEndpointRequestInspectComplete
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpGetTcbConnectionParameters
 *     TcpSetConnectionObject
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceLocalAddressAf
 *     InetResolveSockAddrToAf
 */

__int64 __fastcall InetResolveSockAddrToLocalAddressAndAf(
        __int64 a1,
        __int64 a2,
        int *a3,
        char a4,
        SOCKADDR_IN6 *a5,
        _WORD *a6,
        _BYTE *a7,
        __int64 *a8,
        __int64 *a9)
{
  __int64 *v11; // r14
  __int64 v12; // rdx
  int v13; // ebx
  __int64 v14; // r8
  __int64 v15; // r10
  int sin6_scope_id; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 **v19; // r9
  int v20; // r8d
  __int64 v21; // rax
  __int64 v23; // rcx
  bool v24; // zf
  __int64 v25; // rax
  bool v26; // [rsp+50h] [rbp-28h] BYREF

  v11 = a9;
  *a9 = 0LL;
  v26 = 0;
  v13 = InetResolveSockAddrToAf(a1, a2, (__int64)a3, a4, a5, &v26, a7, a6, a8);
  if ( v13 >= 0 )
  {
    if ( v26 )
    {
      *v11 = 0LL;
      return 0;
    }
    v15 = *a8;
    if ( *a8 == a2 )
    {
      if ( a5->sin6_family == 23 )
      {
        sin6_scope_id = a5->sin6_scope_id;
      }
      else
      {
        sin6_scope_id = 0;
      }
      v17 = 8LL;
      if ( a5->sin6_family != 23 )
      {
        v17 = 4LL;
      }
      v18 = (__int64)a3;
      v19 = (__int64 **)((char *)a5 + v17);
      v20 = 0;
    }
    else
    {
      v24 = a5->sin6_family == 23;
      v25 = 20LL;
      v20 = *a3;
      if ( a5->sin6_family != 23 )
      {
        v25 = 16LL;
      }
      LODWORD(a9) = *(_DWORD *)((char *)&a5->sin6_family + v25);
      if ( v24 )
      {
        sin6_scope_id = a5->sin6_scope_id;
      }
      else
      {
        sin6_scope_id = 0;
      }
      v19 = &a9;
      v18 = 0LL;
    }
    v21 = InetFindAndReferenceLocalAddressAf(v15, v18, v20, (__int64)v19, sin6_scope_id);
    *v11 = v21;
    if ( v21 )
    {
      return 0;
    }
    v13 = -1073741305;
  }
  v23 = *a8;
  if ( *a8 )
  {
    if ( v23 != a2 )
    {
      InetDereferenceAf(v23, v12, v14);
    }
    *a8 = 0LL;
  }
  return (unsigned int)v13;
}
