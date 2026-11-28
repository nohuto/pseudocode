/*
 * XREFs of InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C005C340
 * Callers:
 *     UdpSetDestinationEndpoint @ 0x1C005BE30 (UdpSetDestinationEndpoint.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C006F240 (TcpResolveConnectRequestToPathAndAf.c)
 *     RawSetDestinationEndpoint @ 0x1C015A41C (RawSetDestinationEndpoint.c)
 * Callees:
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C005C47C (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetJoinPathAf @ 0x1C005C544 (InetJoinPathAf.c)
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 */

__int64 __fastcall InetResolveLocalAddressAndSockAddrToPathAndAf(
        int a1,
        unsigned __int16 a2,
        int *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9,
        __int64 a10,
        _QWORD *a11,
        __int64 a12)
{
  int *v12; // r14
  __int64 result; // rax
  int v15; // r10d
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 *v19; // r8
  int v20; // eax
  int v21; // ebx
  __int64 v22; // [rsp+60h] [rbp-18h] BYREF

  v12 = a3;
  v22 = 0LL;
  result = InetResolveSockAddrToRemoteAddressAndAf(a1, (_DWORD)a3, a2, a4, a6, a7, (__int64)a11, (__int64)&v22);
  if ( (int)result < 0 )
    return result;
  v15 = *v12;
  if ( a6 || (v16 = *a11, v17 = *a11, a4 != *a11) )
  {
    v16 = *a11;
    LODWORD(v12) = 0;
    v17 = *a11;
  }
  v18 = a8;
  if ( a8 )
  {
    if ( a4 == v17 )
      goto LABEL_8;
    if ( a10 == v17 )
    {
      v18 = *a9;
      goto LABEL_8;
    }
    v19 = a9;
    goto LABEL_19;
  }
  v19 = a9;
  if ( !a9 )
  {
    LODWORD(v17) = v16;
    goto LABEL_22;
  }
  if ( a10 != v17 )
  {
LABEL_19:
    if ( v17 == v19[3] )
    {
      v18 = v19[2];
      goto LABEL_8;
    }
LABEL_22:
    v18 = 0LL;
    goto LABEL_8;
  }
  v18 = *a9;
LABEL_8:
  if ( *(_WORD *)a7 == 23 )
    v20 = *(_DWORD *)(a7 + 24);
  else
    v20 = 0;
  v21 = ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, _DWORD, __int64, _DWORD, __int64, __int64, _DWORD, __int64))InetJoinPathAf)(
          v17,
          (_DWORD)v12,
          v15,
          a5,
          0LL,
          scopeid_unspecified.0,
          v22,
          v20,
          v18,
          0LL,
          0,
          a12);
  if ( v21 < 0 && *a11 != a4 )
    InetDereferenceAf(*a11);
  return (unsigned int)v21;
}
