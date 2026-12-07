/*
 * XREFs of InetSetInterfacePropertyAf
 * Callers:
 *     InetWakeAcquirePortAf
 *     InetWakeReleasePortAf
 *     OlmRssSetInterface
 *     OlmWorkQueueRoutine
 *     TcpDeplumbWakePattern
 *     TcpPlumbWakePattern
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IpNlpSetInterfaceProperty
 */

__int64 __fastcall InetSetInterfacePropertyAf(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6, int a7)
{
  __int64 v7; // rax
  __int64 (__fastcall *v8)(__int64, __int64); // rax
  _DWORD v10[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h]
  int v12; // [rsp+30h] [rbp-30h]
  int v13; // [rsp+34h] [rbp-2Ch]
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  __int128 v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+50h] [rbp-10h]
  int v17; // [rsp+58h] [rbp-8h]
  int v18; // [rsp+5Ch] [rbp-4h]

  v16 = a2;
  v13 = 0;
  v14 = 0LL;
  v17 = 0;
  v10[1] = a5;
  v11 = a6;
  v12 = a7;
  v7 = *(_QWORD *)(a1 + 48);
  v15 = 0LL;
  v18 = a3;
  v10[0] = a4;
  v8 = *(__int64 (__fastcall **)(__int64, __int64))(v7 + 192);
  if ( v8 == IpNlpSetInterfaceProperty )
  {
    return IpNlpSetInterfaceProperty((__int64)&v14, (__int64)v10);
  }
  else
  {
    return v8((__int64)&v14, (__int64)v10);
  }
}
