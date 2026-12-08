/*
 * XREFs of TcpCleanupSynTcb
 * Callers:
 *     TcpDereferenceSynTcb
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _InetDereferenceAf
 *     AleAcceptRedirectRecordDereference
 *     InetDereferenceLocalAddressAf
 *     InetGetCompartmentContext
 *     InetInspectCleanupEndpoint
 *     InetReleaseWeakReferencePort
 *     McTemplateK0phqp_EtwWriteTransfer
 *     PplpRetrieveListIndex
 *     TcpDereferenceListener
 *     TcpipTraceActivityIDStop
 *     TcpListenerRemovePendingConnection
 */

void __fastcall TcpCleanupSynTcb(PVOID Entry)
{
  __int64 *CompartmentContext; // rax
  _DWORD *v3; // rcx
  volatile signed __int32 *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int16 v10; // ax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-40h] BYREF
  ULONG_PTR v12; // [rsp+58h] [rbp-28h] BYREF
  int v13; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+64h] [rbp-1Ch]
  GUID v15; // [rsp+68h] [rbp-18h] BYREF

  if ( (*((_BYTE *)Entry + 138) & 4) != 0 && ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)Entry + 11)) == 1 )
  {
    v8 = *((_QWORD *)Entry + 11);
    v14 = 0;
    v12 = *((_QWORD *)Entry + 4);
    v13 = *((_DWORD *)Entry + 16);
    memset(&LockHandle, 0, sizeof(LockHandle));
    (*(void (__fastcall **)(_QWORD, ULONG_PTR *))(*(_QWORD *)(v8 + 208) + 24LL))(*(_QWORD *)(v8 + 216), &v12);
    v9 = *((_QWORD *)Entry + 11);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 8), &LockHandle);
    while ( *(_DWORD *)(v9 + 16) )
    {
      ;
    }
    TcpListenerRemovePendingConnection(*((_QWORD *)Entry + 11), v12, v13);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)Entry + 11));
  }
  CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                    (KSPIN_LOCK *)TcpCompartmentSet,
                                    **(_DWORD **)(*((_QWORD *)Entry + 11) + 88LL));
  InetReleaseWeakReferencePort(*CompartmentContext, *((_WORD *)Entry + 66));
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*((_BYTE *)Entry + 139) & 4) != 0) && (unk_1C0222706 & 8) != 0 )
  {
    v10 = *((_WORD *)Entry + 66);
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = Entry;
    McTemplateK0phqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RELEASE_PORT,
      &v15,
      Entry,
      __ROR2__(v10, 8),
      1,
      0LL);
  }
  TcpDereferenceListener(*((_QWORD *)Entry + 11));
  v3 = (_DWORD *)*((_QWORD *)Entry + 12);
  if ( v3 )
  {
    InetInspectCleanupEndpoint(v3);
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)Entry + 13);
  if ( v4 )
  {
    AleAcceptRedirectRecordDereference(v4);
  }
  InetDereferenceLocalAddressAf(*((_QWORD *)Entry + 9), *((_QWORD *)Entry + 10));
  InetDereferenceAf(*((_QWORD *)Entry + 9));
  TcpipTraceActivityIDStop((__int64)Entry, 5, v5, v6);
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)SynTcbPool, HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
}
