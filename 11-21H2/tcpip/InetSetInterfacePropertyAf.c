/*
 * XREFs of InetSetInterfacePropertyAf @ 0x1C00B35CC
 * Callers:
 *     OlmWorkQueueRoutine @ 0x1C00A46E0 (OlmWorkQueueRoutine.c)
 *     OlmRssSetInterface @ 0x1C00B3590 (OlmRssSetInterface.c)
 *     TcpDeplumbWakePattern @ 0x1C0136390 (TcpDeplumbWakePattern.c)
 *     TcpPlumbWakePattern @ 0x1C01370C0 (TcpPlumbWakePattern.c)
 *     InetWakeAcquirePortAf @ 0x1C01CA96C (InetWakeAcquirePortAf.c)
 *     InetWakeReleasePortAf @ 0x1C01CAD80 (InetWakeReleasePortAf.c)
 * Callees:
 *     IpNlpSetInterfaceProperty @ 0x1C00B3650 (IpNlpSetInterfaceProperty.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetSetInterfacePropertyAf(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6, int a7)
{
  __int64 v7; // rax
  __int64 (__fastcall *v8)(__int64 *, _DWORD *); // rax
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
  v8 = *(__int64 (__fastcall **)(__int64 *, _DWORD *))(v7 + 192);
  if ( (char *)v8 == (char *)IpNlpSetInterfaceProperty )
    return IpNlpSetInterfaceProperty(&v14, v10);
  else
    return v8(&v14, v10);
}
