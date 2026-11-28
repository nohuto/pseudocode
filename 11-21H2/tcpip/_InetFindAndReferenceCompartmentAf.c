/*
 * XREFs of _InetFindAndReferenceCompartmentAf @ 0x1C0045214
 * Callers:
 *     TcpSetConnectionObject @ 0x1C0045458 (TcpSetConnectionObject.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00481A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0049560 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     RawCreateEndpoint @ 0x1C00A87C0 (RawCreateEndpoint.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00AC5F0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0130B1C (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     IpNlpReferenceCompartment @ 0x1C0066F80 (IpNlpReferenceCompartment.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetFindAndReferenceCompartmentAf(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v3)(__int64 *); // rax
  int v4; // eax
  int v5; // ecx
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+34h] [rbp-14h]

  v7 = *(_QWORD *)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 48);
  v8 = 0LL;
  v10 = 0;
  v9 = a2;
  v3 = *(__int64 (__fastcall **)(__int64 *))(v2 + 216);
  if ( (char *)v3 == (char *)IpNlpReferenceCompartment )
    v4 = IpNlpReferenceCompartment(&v7);
  else
    v4 = v3(&v7);
  v5 = v4;
  result = v8;
  if ( v5 < 0 )
    return 0LL;
  return result;
}
