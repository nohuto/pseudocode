/*
 * XREFs of TcpCloseListenerWorkQueueRoutine @ 0x1C00AC020
 * Callers:
 *     TcpCloseListener @ 0x1C00ABF3C (TcpCloseListener.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1C0058BF0 (TcpDereferenceListener.c)
 *     InetGetCompartmentContext @ 0x1C0086ADC (InetGetCompartmentContext.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00AC11C (TcpCheckAndDeplumbWakePattern.c)
 *     TcpListenerAbortPendingConnections @ 0x1C00AC144 (TcpListenerAbortPendingConnections.c)
 *     InetReleasePort @ 0x1C00AC1E8 (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C013F570 (McTemplateK0phqp_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpCloseListenerWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  PERESOURCE *CompartmentContext; // rax
  void (__fastcall *v4)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  char v6; // [rsp+20h] [rbp-48h]
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF

  do
  {
    v2 = (__int64)(a1 - 18);
    a1 = (_QWORD *)*a1;
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v2);
    if ( (*(_DWORD *)(v2 + 28) & 1) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                           (KSPIN_LOCK *)TcpCompartmentSet,
                                           **(_DWORD **)(v2 + 88));
      InetReleasePort(*CompartmentContext);
      TcpCheckAndDeplumbWakePattern(
        *(_QWORD *)(v2 + 40),
        *(_QWORD *)(v2 + 104),
        *(_QWORD *)(v2 + 96),
        *(unsigned __int16 *)(v2 + 114),
        v2 + 232);
      if ( dword_1C021A774 )
      {
        v7 = 0LL;
        if ( (byte_1C0221746 & 8) != 0 )
        {
          v6 = __ROR2__(*(_WORD *)(v2 + 114), 8);
          v7 = (unsigned __int64)v2;
          McTemplateK0phqp_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_RELEASE_PORT,
            (unsigned int)&v7,
            v2,
            v6,
            0,
            0);
        }
      }
      _InterlockedDecrement(&TcpListenerCount);
    }
    TcpListenerAbortPendingConnections(v2);
    v4 = *(void (__fastcall **)(_QWORD, _QWORD))(v2 + 152);
    if ( v4 )
      v4(*(_QWORD *)(v2 + 160), 0LL);
    result = TcpDereferenceListener(v2);
  }
  while ( a1 );
  return result;
}
