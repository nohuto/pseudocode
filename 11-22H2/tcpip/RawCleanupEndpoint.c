/*
 * XREFs of RawCleanupEndpoint @ 0x1C00A194C
 * Callers:
 *     RawNlClientReceiveDatagrams @ 0x1C001FD10 (RawNlClientReceiveDatagrams.c)
 *     RawSetSockOptEndpointSetSessionInfoComplete @ 0x1C009A770 (RawSetSockOptEndpointSetSessionInfoComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C009AF70 (RawBindEndpointInspectComplete.c)
 *     RawSendMessagesOnPathCreation @ 0x1C009FF0C (RawSendMessagesOnPathCreation.c)
 *     RawCloseEndpoint @ 0x1C00A1848 (RawCloseEndpoint.c)
 *     RawActivateEndpointBindRequestComplete @ 0x1C00A1EA0 (RawActivateEndpointBindRequestComplete.c)
 *     RawEndSendMessages @ 0x1C00A27DC (RawEndSendMessages.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00DB940 (InetInspectDereferenceEndpoint.c)
 *     RawSetDestinationEndpoint @ 0x1C015985C (RawSetDestinationEndpoint.c)
 * Callees:
 *     InetLeavePathAf @ 0x1C001696C (InetLeavePathAf.c)
 *     _InetDereferenceCompartmentAf @ 0x1C004B3EC (_InetDereferenceCompartmentAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004B444 (InetDereferenceLocalAddressAf.c)
 *     InetCleanupSs @ 0x1C004C2C4 (InetCleanupSs.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     InetDereferenceClient @ 0x1C00AC3A4 (InetDereferenceClient.c)
 *     InetInspectCleanupEndpoint @ 0x1C00AC3E0 (InetInspectCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RawCleanupEndpoint(char *P)
{
  __int64 v1; // rdx
  char **v3; // rdx
  PVOID *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  void (__fastcall *v7)(_QWORD, _QWORD); // rax
  KSPIN_LOCK *v8; // rcx
  void *v9; // rcx
  void *v10; // rdx
  __int64 v11; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_QWORD *)P + 26);
  if ( v1 )
  {
    InetLeavePathAf(*((_QWORD *)P + 27), v1);
    v11 = *((_QWORD *)P + 27);
    if ( v11 != *((_QWORD *)P + 15) )
      InetDereferenceAf(v11);
  }
  if ( (*((_DWORD *)P + 6) & 1) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_1C021EF08 )
      ;
    v3 = (char **)*((_QWORD *)P + 4);
    if ( v3[1] != P + 32 || (v4 = (PVOID *)*((_QWORD *)P + 5), *v4 != P + 32) )
      __fastfail(3u);
    *v4 = v3;
    v3[1] = (char *)v4;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6)
                                                    + *(_QWORD *)(*((_QWORD *)P + 15) + 128LL)
                                                    + 24));
    v5 = *((_QWORD *)P + 14);
    if ( v5 )
      InetDereferenceLocalAddressAf(*((_QWORD *)P + 15), v5);
    v6 = *((_QWORD *)P + 15);
    if ( v6 != *((_QWORD *)P + 7) )
      InetDereferenceAf(v6);
  }
  v7 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)P + 18);
  if ( v7 )
    v7(*((_QWORD *)P + 19), 0LL);
  v8 = (KSPIN_LOCK *)*((_QWORD *)P + 11);
  if ( v8 )
    InetInspectCleanupEndpoint(v8);
  InetCleanupSs((_QWORD *)P + 21, *((_QWORD *)P + 7));
  v9 = (void *)*((_QWORD *)P + 10);
  if ( v9 )
    ObfDereferenceObject(v9);
  ObfDereferenceObject(*((PVOID *)P + 9));
  v10 = (void *)*((_QWORD *)P + 12);
  if ( v10 )
    InetDereferenceCompartmentAf(*((_QWORD *)P + 7), v10);
  InetDereferenceAf(*((_QWORD *)P + 7));
  InetDereferenceClient(*((_QWORD *)P + 6));
  ExFreePoolWithTag(P, 0);
}
