/*
 * XREFs of TcpCloseListenerWorkQueueRoutine @ 0x1C00AC170
 * Callers:
 *     TcpCloseListener @ 0x1C00AC08C (TcpCloseListener.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     TcpDereferenceListener @ 0x1C00ACA8C (TcpDereferenceListener.c)
 *     TcpListenerAbortPendingConnections @ 0x1C00ADE98 (TcpListenerAbortPendingConnections.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00ADF3C (TcpCheckAndDeplumbWakePattern.c)
 *     InetReleasePort @ 0x1C00ADF64 (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C012BCE0 (McTemplateK0phqp_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpCloseListenerWorkQueueRoutine(_QWORD *a1)
{
  struct _EX_RUNDOWN_REF *v2; // rbx
  PERESOURCE *CompartmentContext; // rax
  void (__fastcall *Count)(ULONG_PTR, _QWORD); // rax
  __int64 result; // rax
  char v6; // [rsp+20h] [rbp-48h]
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF

  do
  {
    v2 = (struct _EX_RUNDOWN_REF *)(a1 - 18);
    a1 = (_QWORD *)*a1;
    ExWaitForRundownProtectionRelease(v2);
    if ( (HIDWORD(v2[3].Ptr) & 1) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                           (KSPIN_LOCK *)TcpCompartmentSet,
                                           *(_DWORD *)v2[11].Count);
      InetReleasePort(*CompartmentContext);
      TcpCheckAndDeplumbWakePattern(v2[5].Count, v2[13].Count, v2[12].Count, WORD1(v2[14].Ptr), (__int64)&v2[29]);
      if ( dword_1C02117B4 )
      {
        v7 = 0LL;
        if ( (byte_1C0219086 & 8) != 0 )
        {
          v6 = __ROR2__(WORD1(v2[14].Ptr), 8);
          v7 = (unsigned __int64)v2;
          McTemplateK0phqp_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_RELEASE_PORT,
            (unsigned int)&v7,
            (_DWORD)v2,
            v6,
            0,
            0);
        }
      }
      _InterlockedDecrement(&TcpListenerCount);
    }
    TcpListenerAbortPendingConnections(v2);
    Count = (void (__fastcall *)(ULONG_PTR, _QWORD))v2[19].Count;
    if ( Count )
      Count(v2[20].Count, 0LL);
    result = TcpDereferenceListener(v2);
  }
  while ( a1 );
  return result;
}
