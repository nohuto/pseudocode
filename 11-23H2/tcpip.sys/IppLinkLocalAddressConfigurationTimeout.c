/*
 * XREFs of IppLinkLocalAddressConfigurationTimeout
 * Callers:
 *     Ipv4pInterfaceSetTimeout
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppNotifyLinkLocalAddressChange
 */

void __fastcall IppLinkLocalAddressConfigurationTimeout(KSPIN_LOCK *a1, int a2)
{
  _DWORD *v2; // rdi
  KSPIN_LOCK v5; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 49;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 49, &LockHandle);
  while ( v2[2] )
  {
    ;
  }
  if ( *((_DWORD *)a1 + 138) - a2 <= 0 )
  {
    v5 = *a1;
    *((_DWORD *)a1 + 138) = 0;
    (*(void (__fastcall **)(KSPIN_LOCK *, _QWORD))(*(_QWORD *)(v5 + 40) + 104LL))(a1, 0LL);
    if ( *(int **)(*a1 + 40) == &Ipv4Global )
    {
      IppNotifyLinkLocalAddressChange((__int64)a1);
    }
    ++*(_DWORD *)(*(_QWORD *)(*a1 + 40) + 22824LL);
    ++IppTimerProtocolTimersProcessed;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
