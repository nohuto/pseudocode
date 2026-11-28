/*
 * XREFs of IPSecTimerHandlerDeRefSa @ 0x1C025D6C0
 * Callers:
 *     IPSecInboundSaExpired @ 0x1C025CBD0 (IPSecInboundSaExpired.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C025CE60 (IPSecOptionalProcessSaIdle.c)
 *     IPSecSaHardLifetimeTimerFired @ 0x1C025D070 (IPSecSaHardLifetimeTimerFired.c)
 * Callees:
 *     IPSecDeRefSa @ 0x1C02563CA (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecTimerHandlerDeRefSa(int a1, __int64 a2, volatile signed __int32 **a3)
{
  volatile signed __int32 *v3; // rbx
  __int64 v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3 + 62, &LockHandle);
  *((_DWORD *)v3 + 126) &= ~a1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return IPSecDeRefSa(v6, a3);
}
