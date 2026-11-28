/*
 * XREFs of TcpQuerySecurityEndpointWorkQueueRoutine @ 0x1C00DD930
 * Callers:
 *     TcpQuerySecurityEndpoint @ 0x1C00DD86A (TcpQuerySecurityEndpoint.c)
 * Callees:
 *     TcpDereferenceEndpoint @ 0x1C00593D0 (TcpDereferenceEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpQuerySecurityEndpointWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rsi
  PVOID *v3; // rbp
  __int64 v4; // rdi
  __int64 v5; // rcx

  do
  {
    v2 = P;
    v3 = P;
    P = (PVOID *)*P;
    v4 = (__int64)v2[1];
    KeWaitForSingleObject((PVOID)(v4 + 248), Executive, 0, 0, 0LL);
    v5 = *(_QWORD *)(v4 + 48);
    if ( v5 )
    {
      ObReferenceSecurityDescriptor(v5, 1LL);
      *(_QWORD *)v2[4] = *(_QWORD *)(v4 + 48);
    }
    else
    {
      *(_QWORD *)v2[4] = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v4 + 248), 0, 1, 0);
    ((void (__fastcall *)(PVOID, _QWORD, __int64))v3[2])(v3[3], 0LL, 8LL);
    TcpDereferenceEndpoint(v4);
    ExFreePoolWithTag(v3, 0x57456354u);
  }
  while ( P );
}
