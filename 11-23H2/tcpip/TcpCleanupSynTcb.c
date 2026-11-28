/*
 * XREFs of TcpCleanupSynTcb @ 0x1C008E304
 * Callers:
 *     TcpDereferenceSynTcb @ 0x1C008DDF8 (TcpDereferenceSynTcb.c)
 * Callees:
 *     InetReleaseWeakReferencePort @ 0x1C0016654 (InetReleaseWeakReferencePort.c)
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004BBD4 (InetDereferenceLocalAddressAf.c)
 *     TcpDereferenceListener @ 0x1C0059370 (TcpDereferenceListener.c)
 *     InetGetCompartmentContext @ 0x1C008747C (InetGetCompartmentContext.c)
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 *     TcpListenerRemovePendingConnection @ 0x1C00A00D8 (TcpListenerRemovePendingConnection.c)
 *     InetInspectCleanupEndpoint @ 0x1C00ACC60 (InetInspectCleanupEndpoint.c)
 *     TcpipTraceActivityIDStop @ 0x1C00ACC94 (TcpipTraceActivityIDStop.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C0140090 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     AleAcceptRedirectRecordDereference @ 0x1C0163DC8 (AleAcceptRedirectRecordDereference.c)
 */

void __fastcall TcpCleanupSynTcb(PVOID Entry)
{
  __int64 *CompartmentContext; // rax
  KSPIN_LOCK *v3; // rcx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int16 v7; // ax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-40h] BYREF
  __int64 v9; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+60h] [rbp-20h]
  int v11; // [rsp+64h] [rbp-1Ch]
  _QWORD v12[2]; // [rsp+68h] [rbp-18h] BYREF

  if ( (*((_BYTE *)Entry + 138) & 4) != 0 && ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)Entry + 11)) == 1 )
  {
    v5 = *((_QWORD *)Entry + 11);
    v11 = 0;
    v9 = *((_QWORD *)Entry + 4);
    v10 = *((_DWORD *)Entry + 16);
    memset(&LockHandle, 0, sizeof(LockHandle));
    (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(v5 + 208) + 24LL))(*(_QWORD *)(v5 + 216), &v9);
    v6 = *((_QWORD *)Entry + 11);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 8), &LockHandle);
    while ( *(_DWORD *)(v6 + 16) )
      ;
    TcpListenerRemovePendingConnection(*((_QWORD *)Entry + 11), v9, v10);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)Entry + 11));
  }
  CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                    (KSPIN_LOCK *)TcpCompartmentSet,
                                    **(_DWORD **)(*((_QWORD *)Entry + 11) + 88LL));
  InetReleaseWeakReferencePort(*CompartmentContext, *((_WORD *)Entry + 66));
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*((_BYTE *)Entry + 139) & 4) != 0) && (byte_1C0222706 & 8) != 0 )
  {
    v7 = *((_WORD *)Entry + 66);
    v12[1] = 0LL;
    v12[0] = Entry;
    McTemplateK0phqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_RELEASE_PORT,
      (unsigned int)v12,
      (_DWORD)Entry,
      __ROR2__(v7, 8),
      1,
      0);
  }
  TcpDereferenceListener(*((_QWORD *)Entry + 11));
  v3 = (KSPIN_LOCK *)*((_QWORD *)Entry + 12);
  if ( v3 )
    InetInspectCleanupEndpoint(v3);
  if ( *((_QWORD *)Entry + 13) )
    AleAcceptRedirectRecordDereference();
  InetDereferenceLocalAddressAf(*((_QWORD *)Entry + 9), *((_QWORD *)Entry + 10));
  InetDereferenceAf(*((_QWORD *)Entry + 9));
  TcpipTraceActivityIDStop(Entry, 5LL);
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)SynTcbPool, HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
}
