/*
 * XREFs of _InetReferenceCompartmentAf
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpCreateTimeWaitTcb
 *     TcpNotifyRetransmitTimeout
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IpNlpReferenceCompartment
 */

__int64 __fastcall InetReferenceCompartmentAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 (__fastcall *v4)(__int64); // rax
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 40);
  v6[2] = 0LL;
  v6[0] = v2;
  v3 = *(_QWORD *)(a1 + 48);
  v6[1] = a2;
  v4 = *(__int64 (__fastcall **)(__int64))(v3 + 216);
  if ( v4 == IpNlpReferenceCompartment )
  {
    return IpNlpReferenceCompartment((__int64)v6);
  }
  else
  {
    return v4((__int64)v6);
  }
}
