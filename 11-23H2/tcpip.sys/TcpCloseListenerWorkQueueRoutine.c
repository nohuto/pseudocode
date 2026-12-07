/*
 * XREFs of TcpCloseListenerWorkQueueRoutine
 * Callers:
 *     TcpCloseListener
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     InetGetCompartmentContext
 *     InetReleasePort
 *     McTemplateK0phqp_EtwWriteTransfer
 *     TcpCheckAndDeplumbWakePattern
 *     TcpDereferenceListener
 *     TcpListenerAbortPendingConnections
 */

__int64 __fastcall TcpCloseListenerWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  PERESOURCE *CompartmentContext; // rax
  void (__fastcall *v4)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-48h]
  __int64 v7; // [rsp+28h] [rbp-40h]
  unsigned __int128 v8; // [rsp+40h] [rbp-28h] BYREF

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
      InetReleasePort(*CompartmentContext, *(_WORD *)(v2 + 114), v2 + 120, *(_QWORD *)(v2 + 96));
      TcpCheckAndDeplumbWakePattern(
        *(_QWORD *)(v2 + 40),
        *(_QWORD *)(v2 + 104),
        *(_QWORD *)(v2 + 96),
        *(_WORD *)(v2 + 114),
        v2 + 232);
      if ( dword_1C021B774 )
      {
        v8 = 0LL;
        if ( (unk_1C0222706 & 8) != 0 )
        {
          LODWORD(v7) = 0;
          LOWORD(v6) = __ROR2__(*(_WORD *)(v2 + 114), 8);
          v8 = (unsigned __int64)v2;
          McTemplateK0phqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RELEASE_PORT,
            (const GUID *)&v8,
            v2,
            v6,
            v7,
            0LL);
        }
      }
      _InterlockedDecrement(&TcpListenerCount);
    }
    TcpListenerAbortPendingConnections(v2);
    v4 = *(void (__fastcall **)(_QWORD, _QWORD))(v2 + 152);
    if ( v4 )
    {
      v4(*(_QWORD *)(v2 + 160), 0LL);
    }
    result = TcpDereferenceListener(v2);
  }
  while ( a1 );
  return result;
}
