/*
 * XREFs of TcpCleanupSynTcb @ 0x1C00970CC
 * Callers:
 *     TcpDereferenceSynTcb @ 0x1C0097098 (TcpDereferenceSynTcb.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetReleaseWeakReferencePort @ 0x1C00713A8 (InetReleaseWeakReferencePort.c)
 *     InetDereferenceLocalAddressAf @ 0x1C00714C8 (InetDereferenceLocalAddressAf.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     InetInspectCleanupEndpoint @ 0x1C008C9D0 (InetInspectCleanupEndpoint.c)
 *     TcpListenerRemovePendingConnection @ 0x1C00A6EBC (TcpListenerRemovePendingConnection.c)
 *     TcpDereferenceListener @ 0x1C00ACA8C (TcpDereferenceListener.c)
 *     TcpipTraceActivityIDStop @ 0x1C00AD1DC (TcpipTraceActivityIDStop.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C012BCE0 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     AleAcceptRedirectRecordDereference @ 0x1C0154118 (AleAcceptRedirectRecordDereference.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupSynTcb(PSLIST_ENTRY ListEntry)
{
  __int64 *CompartmentContext; // rax
  _SLIST_ENTRY *v3; // rcx
  __int64 v4; // rcx
  unsigned __int64 ListIndex; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int16 v9; // ax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-40h] BYREF
  _SLIST_ENTRY *Next; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+64h] [rbp-1Ch]
  _QWORD v14[2]; // [rsp+68h] [rbp-18h] BYREF

  if ( (*((_BYTE *)&ListEntry[8].Next + 10) & 4) != 0
    && ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)&ListEntry[5].Next + 1)) == 1 )
  {
    v7 = *((_QWORD *)&ListEntry[5].Next + 1);
    v13 = 0;
    Next = ListEntry[2].Next;
    v12 = (unsigned int)ListEntry[4].Next;
    memset(&LockHandle, 0, sizeof(LockHandle));
    (*(void (__fastcall **)(_QWORD, _SLIST_ENTRY **))(*(_QWORD *)(v7 + 208) + 24LL))(*(_QWORD *)(v7 + 216), &Next);
    v8 = *((_QWORD *)&ListEntry[5].Next + 1);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 8), &LockHandle);
    while ( *(_DWORD *)(v8 + 16) )
      ;
    TcpListenerRemovePendingConnection(*((_QWORD *)&ListEntry[5].Next + 1), Next, v12);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)&ListEntry[5].Next + 1));
  }
  CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                    (KSPIN_LOCK *)TcpCompartmentSet,
                                    **(_DWORD **)(*((_QWORD *)&ListEntry[5].Next + 1) + 88LL));
  InetReleaseWeakReferencePort(*CompartmentContext, WORD2(ListEntry[8].Next));
  if ( dword_1C02117B4
    && (!TcpipTraceFiltersExist || (*((_BYTE *)&ListEntry[8].Next + 11) & 4) != 0)
    && (byte_1C0219086 & 8) != 0 )
  {
    v9 = WORD2(ListEntry[8].Next);
    v14[1] = 0LL;
    v14[0] = ListEntry;
    McTemplateK0phqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_RELEASE_PORT,
      (unsigned int)v14,
      (_DWORD)ListEntry,
      __ROR2__(v9, 8),
      1,
      0);
  }
  TcpDereferenceListener(*((_QWORD *)&ListEntry[5].Next + 1));
  v3 = ListEntry[6].Next;
  if ( v3 )
    InetInspectCleanupEndpoint(v3);
  v4 = *((_QWORD *)&ListEntry[6].Next + 1);
  if ( v4 )
    AleAcceptRedirectRecordDereference(v4);
  InetDereferenceLocalAddressAf(*((_QWORD *)&ListEntry[4].Next + 1), (__int64)ListEntry[5].Next);
  InetDereferenceAf(*((_QWORD *)&ListEntry[4].Next + 1));
  TcpipTraceActivityIDStop(ListEntry, 5LL);
  ListIndex = PplpRetrieveListIndex((__int64)SynTcbPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
  ++*(_DWORD *)(ListIndex + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(
                         ListEntry,
                         ListIndex);
}
