/*
 * XREFs of InetResolveSockAddrToLocalAddressAndAf @ 0x1C00AC760
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0057FA0 (TcpCreateListenerWorkQueueRoutine.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C009AB40 (RawBindEndpointRequestInspectComplete.c)
 *     TcpSetConnectionObject @ 0x1C00BCA20 (TcpSetConnectionObject.c)
 *     TcpGetTcbConnectionParameters @ 0x1C01426E0 (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     InetFindAndReferenceLocalAddressAf @ 0x1C004B364 (InetFindAndReferenceLocalAddressAf.c)
 *     InetResolveSockAddrToAf @ 0x1C004BB90 (InetResolveSockAddrToAf.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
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
  int v12; // ebx
  __int64 v13; // r10
  int sin6_scope_id; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 **v17; // r9
  int v18; // r8d
  __int64 v19; // rax
  __int64 v21; // rcx
  bool v22; // zf
  __int64 v23; // rax
  bool v24; // [rsp+50h] [rbp-28h] BYREF

  v11 = a9;
  *a9 = 0LL;
  v24 = 0;
  v12 = InetResolveSockAddrToAf(a1, a2, (__int64)a3, a4, a5, &v24, a7, a6, a8);
  if ( v12 >= 0 )
  {
    if ( v24 )
    {
      *v11 = 0LL;
      return 0;
    }
    v13 = *a8;
    if ( *a8 == a2 )
    {
      if ( a5->sin6_family == 23 )
        sin6_scope_id = a5->sin6_scope_id;
      else
        sin6_scope_id = 0;
      v15 = 8LL;
      if ( a5->sin6_family != 23 )
        v15 = 4LL;
      v16 = (__int64)a3;
      v17 = (__int64 **)((char *)a5 + v15);
      v18 = 0;
    }
    else
    {
      v22 = a5->sin6_family == 23;
      v23 = 20LL;
      v18 = *a3;
      if ( a5->sin6_family != 23 )
        v23 = 16LL;
      LODWORD(a9) = *(_DWORD *)((char *)&a5->sin6_family + v23);
      if ( v22 )
        sin6_scope_id = a5->sin6_scope_id;
      else
        sin6_scope_id = 0;
      v17 = &a9;
      v16 = 0LL;
    }
    v19 = InetFindAndReferenceLocalAddressAf(v13, v16, v18, (__int64)v17, sin6_scope_id);
    *v11 = v19;
    if ( v19 )
      return 0;
    v12 = -1073741305;
  }
  v21 = *a8;
  if ( *a8 )
  {
    if ( v21 != a2 )
      InetDereferenceAf(v21);
    *a8 = 0LL;
  }
  return (unsigned int)v12;
}
