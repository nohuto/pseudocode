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
  __int64 v3; // rdx
  _DWORD *v4; // rcx
  volatile signed __int32 *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r9
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int16 v13; // ax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-40h] BYREF
  ULONG_PTR v15; // [rsp+58h] [rbp-28h] BYREF
  int v16; // [rsp+60h] [rbp-20h]
  int v17; // [rsp+64h] [rbp-1Ch]
  GUID v18; // [rsp+68h] [rbp-18h] BYREF

  if ( (*((_BYTE *)Entry + 138) & 4) != 0 && ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)Entry + 11)) == 1 )
  {
    v11 = *((_QWORD *)Entry + 11);
    v17 = 0;
    v15 = *((_QWORD *)Entry + 4);
    v16 = *((_DWORD *)Entry + 16);
    memset(&LockHandle, 0, sizeof(LockHandle));
    (*(void (__fastcall **)(_QWORD, ULONG_PTR *))(*(_QWORD *)(v11 + 208) + 24LL))(*(_QWORD *)(v11 + 216), &v15);
    v12 = *((_QWORD *)Entry + 11);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v12 + 8), &LockHandle);
    while ( *(_DWORD *)(v12 + 16) )
    {
      ;
    }
    TcpListenerRemovePendingConnection(*((_QWORD *)Entry + 11), v15, v16);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)Entry + 11));
  }
  CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                    (KSPIN_LOCK *)TcpCompartmentSet,
                                    **(_DWORD **)(*((_QWORD *)Entry + 11) + 88LL));
  InetReleaseWeakReferencePort(*CompartmentContext, *((_WORD *)Entry + 66));
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*((_BYTE *)Entry + 139) & 4) != 0) && (unk_1C0222706 & 8) != 0 )
  {
    v13 = *((_WORD *)Entry + 66);
    *(_QWORD *)v18.Data4 = 0LL;
    *(_QWORD *)&v18.Data1 = Entry;
    McTemplateK0phqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RELEASE_PORT,
      &v18,
      Entry,
      __ROR2__(v13, 8),
      1,
      0LL);
  }
  TcpDereferenceListener(*((_QWORD *)Entry + 11));
  v4 = (_DWORD *)*((_QWORD *)Entry + 12);
  if ( v4 )
  {
    InetInspectCleanupEndpoint(v4, v3);
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)Entry + 13);
  if ( v5 )
  {
    AleAcceptRedirectRecordDereference(v5);
  }
  InetDereferenceLocalAddressAf(*((_QWORD *)Entry + 9), *((_QWORD *)Entry + 10));
  InetDereferenceAf(*((_QWORD *)Entry + 9), v6, v7);
  TcpipTraceActivityIDStop((__int64)Entry, 5, v8, v9);
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)SynTcbPool, HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
}
