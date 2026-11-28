/*
 * XREFs of IppLinkLocalAddressConfigurationTimeout @ 0x1C00A0E5C
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C0077180 (Ipv4pInterfaceSetTimeout.c)
 * Callees:
 *     IppNotifyLinkLocalAddressChange @ 0x1C00A0FC4 (IppNotifyLinkLocalAddressChange.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppLinkLocalAddressConfigurationTimeout(KSPIN_LOCK *a1, int a2)
{
  _DWORD *v2; // rdi
  KSPIN_LOCK v5; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 49;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 49, &LockHandle);
  while ( v2[2] )
    ;
  if ( *((_DWORD *)a1 + 138) - a2 <= 0 )
  {
    v5 = *a1;
    *((_DWORD *)a1 + 138) = 0;
    (*(void (__fastcall **)(KSPIN_LOCK *, _QWORD))(*(_QWORD *)(v5 + 40) + 104LL))(a1, 0LL);
    if ( *(int **)(*a1 + 40) == &Ipv4Global )
      IppNotifyLinkLocalAddressChange(a1);
    ++*(_DWORD *)(*(_QWORD *)(*a1 + 40) + 22824LL);
    ++IppTimerProtocolTimersProcessed;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
