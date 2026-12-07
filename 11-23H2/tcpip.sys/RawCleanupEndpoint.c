/*
 * XREFs of RawCleanupEndpoint
 * Callers:
 *     InetInspectDereferenceEndpoint
 *     RawActivateEndpointBindRequestComplete
 *     RawBindEndpointInspectComplete
 *     RawCloseEndpoint
 *     RawEndSendMessages
 *     RawNlClientReceiveDatagrams
 *     RawSendMessagesOnPathCreation
 *     RawSetDestinationEndpoint
 *     RawSetSockOptEndpointSetSessionInfoComplete
 * Callees:
 *     _guard_dispatch_icall_nop
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     InetCleanupSs
 *     InetDereferenceClient
 *     InetDereferenceLocalAddressAf
 *     InetInspectCleanupEndpoint
 *     InetLeavePathAf
 */

void __fastcall RawCleanupEndpoint(char *P, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  char **v5; // rdx
  PVOID *v6; // rcx
  __int64 v7; // rcx
  void (__fastcall *v8)(_QWORD, _QWORD); // rax
  _DWORD *v9; // rcx
  void *v10; // rcx
  __int64 v11; // r8
  void *v12; // rdx
  __int64 v13; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *((_QWORD *)P + 26);
  if ( v3 )
  {
    InetLeavePathAf(*((_QWORD *)P + 27), v3);
    v13 = *((_QWORD *)P + 27);
    if ( v13 != *((_QWORD *)P + 15) )
    {
      InetDereferenceAf(v13, v3, a3);
    }
  }
  if ( (*((_DWORD *)P + 6) & 1) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_1C021FEC8 )
    {
      ;
    }
    v5 = (char **)*((_QWORD *)P + 4);
    if ( v5[1] != P + 32 || (v6 = (PVOID *)*((_QWORD *)P + 5), *v6 != P + 32) )
    {
      __fastfail(3u);
    }
    *v6 = v5;
    v5[1] = (char *)v6;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6)
                                                    + *(_QWORD *)(*((_QWORD *)P + 15) + 128LL)
                                                    + 24));
    v3 = *((_QWORD *)P + 14);
    if ( v3 )
    {
      InetDereferenceLocalAddressAf(*((_QWORD *)P + 15), v3);
    }
    v7 = *((_QWORD *)P + 15);
    if ( v7 != *((_QWORD *)P + 7) )
    {
      InetDereferenceAf(v7, v3, a3);
    }
  }
  v8 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)P + 18);
  if ( v8 )
  {
    v8(*((_QWORD *)P + 19), 0LL);
  }
  v9 = (_DWORD *)*((_QWORD *)P + 11);
  if ( v9 )
  {
    InetInspectCleanupEndpoint(v9, v3);
  }
  InetCleanupSs((__int64)(P + 168), *((_QWORD *)P + 7), a3);
  v10 = (void *)*((_QWORD *)P + 10);
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  ObfDereferenceObject(*((PVOID *)P + 9));
  v12 = (void *)*((_QWORD *)P + 12);
  if ( v12 )
  {
    InetDereferenceCompartmentAf(*((_QWORD *)P + 7), v12);
  }
  InetDereferenceAf(*((_QWORD *)P + 7), (__int64)v12, v11);
  InetDereferenceClient(*((_QWORD *)P + 6));
  ExFreePoolWithTag(P, 0);
}
