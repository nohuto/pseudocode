/*
 * XREFs of InetQueryInterfaceMtuAf
 * Callers:
 *     TcpComputeMssOption
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IpNlpQueryInterface
 */

__int64 __fastcall InetQueryInterfaceMtuAf(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rax
  __int64 v5; // rax
  __int64 (__fastcall *v6)(__int64, __int64); // rax
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-60h] BYREF
  __int128 v9; // [rsp+28h] [rbp-58h]
  __int64 v10; // [rsp+38h] [rbp-48h]
  __int64 v11; // [rsp+40h] [rbp-40h]
  _OWORD v12[3]; // [rsp+48h] [rbp-38h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  v11 = 0LL;
  v8 = v3;
  v5 = *(_QWORD *)(a1 + 48);
  v10 = a2;
  v9 = 0LL;
  memset(v12, 0, sizeof(v12));
  v6 = *(__int64 (__fastcall **)(__int64, __int64))(v5 + 168);
  if ( v6 == IpNlpQueryInterface )
  {
    LODWORD(result) = IpNlpQueryInterface((__int64)&v8, (__int64)v12);
  }
  else
  {
    LODWORD(result) = v6((__int64)&v8, (__int64)v12);
  }
  if ( (int)result >= 0 )
  {
    *a3 = v12[0];
  }
  return (unsigned int)result;
}
