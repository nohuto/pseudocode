/*
 * XREFs of InetJoinPathAf
 * Callers:
 *     InetResolveLocalAddressAndSockAddrToPathAndAf
 *     InetResolveSockAddrPairToPathAndAf
 *     RawSendMessages
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IpNlpJoinPath
 *     memset
 */

__int64 __fastcall InetJoinPathAf(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        int a11,
        _QWORD *a12)
{
  __int64 *v16; // rcx
  __int64 (__fastcall *v17)(__int64 *, __int64); // rax
  __int64 result; // rax
  _QWORD v19[20]; // [rsp+28h] [rbp-89h] BYREF

  memset(v19, 0, 0x98uLL);
  v19[2] = a9;
  LODWORD(v19[3]) = a11;
  v19[4] = a10;
  LODWORD(v19[7]) = a8;
  v19[8] = a7;
  if ( a2 )
  {
    v19[0] = a2;
  }
  else
  {
    LODWORD(v19[1]) = a3;
  }
  if ( a4 )
  {
    v19[9] = a4;
  }
  else
  {
    v19[11] = a5;
    LODWORD(v19[10]) = a6;
  }
  v16 = *(__int64 **)(a1 + 40);
  v17 = *(__int64 (__fastcall **)(__int64 *, __int64))(*(_QWORD *)(a1 + 48) + 64LL);
  if ( v17 == IpNlpJoinPath )
  {
    LODWORD(result) = IpNlpJoinPath(v16, (__int64)v19);
  }
  else
  {
    LODWORD(result) = v17(v16, (__int64)v19);
  }
  *a12 = v19[15];
  return (unsigned int)result;
}
