/*
 * XREFs of _InetFindAndReferenceCompartmentAf
 * Callers:
 *     RawCreateEndpoint
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpGetTcbConnectionParameters
 *     TcpSetConnectionObject
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IpNlpReferenceCompartment
 */

__int64 __fastcall InetFindAndReferenceCompartmentAf(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v3)(__int64); // rax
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
  v3 = *(__int64 (__fastcall **)(__int64))(v2 + 216);
  if ( v3 == IpNlpReferenceCompartment )
  {
    v4 = IpNlpReferenceCompartment((__int64)&v7);
  }
  else
  {
    v4 = v3((__int64)&v7);
  }
  v5 = v4;
  result = v8;
  if ( v5 < 0 )
  {
    return 0LL;
  }
  return result;
}
