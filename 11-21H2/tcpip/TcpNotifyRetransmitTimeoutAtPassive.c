/*
 * XREFs of TcpNotifyRetransmitTimeoutAtPassive @ 0x1C0143570
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceCompartmentAf @ 0x1C006BD98 (_InetDereferenceCompartmentAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     InetDereferenceTransport @ 0x1C012D068 (InetDereferenceTransport.c)
 *     InetTransportDereferenceNsiClientContext @ 0x1C01433D0 (InetTransportDereferenceNsiClientContext.c)
 */

void __fastcall TcpNotifyRetransmitTimeoutAtPassive(_QWORD *P)
{
  volatile signed __int32 **v1; // rbx
  volatile signed __int32 *v3; // rbp
  volatile signed __int32 *v4; // rsi
  __int64 *v5; // rdi
  __int64 v6; // rax
  _QWORD v7[8]; // [rsp+20h] [rbp-48h] BYREF

  v1 = (volatile signed __int32 **)P[2];
  v3 = *v1;
  v4 = v1[1];
  v5 = (__int64 *)*((_QWORD *)*v1 + 100);
  memset(v7, 0, sizeof(v7));
  v6 = *v5;
  HIDWORD(v7[1]) = 0;
  v1 += 2;
  v7[0] = v6;
  LOWORD(v7[1]) = 32;
  v7[2] = v1;
  LODWORD(v7[3]) = 56;
  LODWORD(v7[7]) = *v4;
  (*(void (__fastcall **)(_QWORD *))(v5[1] + 8))(v7);
  InetTransportDereferenceNsiClientContext((__int64)v3);
  InetDereferenceCompartmentAf(*(_QWORD *)&v3[2 * *(unsigned __int16 *)v1 + 118], (__int64)v4);
  InetDereferenceTransport(v3);
  ExFreePoolWithTag(P, 0);
}
