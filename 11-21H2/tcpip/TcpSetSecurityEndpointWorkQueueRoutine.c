/*
 * XREFs of TcpSetSecurityEndpointWorkQueueRoutine @ 0x1C0142C90
 * Callers:
 *     TcpSetSecurityEndpoint @ 0x1C0142BD0 (TcpSetSecurityEndpoint.c)
 * Callees:
 *     TcpDereferenceEndpoint @ 0x1C00ACA30 (TcpDereferenceEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpSetSecurityEndpointWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rsi
  char *v3; // rbx
  PVOID v4; // rcx
  __int64 v5; // rbp

  do
  {
    v2 = P;
    P = (PVOID *)*P;
    v3 = (char *)v2[1];
    KeWaitForSingleObject(v3 + 248, Executive, 0, 0, 0LL);
    v4 = v2[4];
    v5 = *((_QWORD *)v3 + 6);
    *((_QWORD *)v3 + 6) = v4;
    if ( v4 )
      ObReferenceSecurityDescriptor(v4, 1LL);
    KeReleaseSemaphore((PRKSEMAPHORE)(v3 + 248), 0, 1, 0);
    if ( v5 )
      ObDereferenceSecurityDescriptor(v5, 1LL);
    ((void (__fastcall *)(PVOID, _QWORD, _QWORD))v2[2])(v2[3], 0LL, 0LL);
    TcpDereferenceEndpoint((__int64)v2[1]);
    ExFreePoolWithTag(v2, 0x57456354u);
  }
  while ( P );
}
