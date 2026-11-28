/*
 * XREFs of InetReferenceNlInterfaceAf @ 0x1C00A4F3C
 * Callers:
 *     OlmReferenceAfInfo @ 0x1C00A4F0C (OlmReferenceAfInfo.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0130B1C (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     IpNlpReferenceInterface @ 0x1C00A4FA0 (IpNlpReferenceInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetReferenceNlInterfaceAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 (__fastcall *v4)(__int64 *); // rax
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 40);
  v7 = 0LL;
  v9 = 0LL;
  v6 = v2;
  v3 = *(_QWORD *)(a1 + 48);
  v8 = a2;
  v4 = *(__int64 (__fastcall **)(__int64 *))(v3 + 200);
  if ( (char *)v4 == (char *)IpNlpReferenceInterface )
    return IpNlpReferenceInterface(&v6);
  else
    return v4(&v6);
}
