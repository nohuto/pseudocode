/*
 * XREFs of FlRdmaUnbindAdapter @ 0x1C01C4E00
 * Callers:
 *     <none>
 * Callees:
 *     FlpUninitializePacketProviderInterface @ 0x1C008A4DC (FlpUninitializePacketProviderInterface.c)
 *     FlpRemoveInterface @ 0x1C008A5B8 (FlpRemoveInterface.c)
 *     FlpDestroyInterface @ 0x1C01BC7E8 (FlpDestroyInterface.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C01C5098 (FlRdmapLogInterfaceEvent.c)
 *     FlRdmapNsiInitNotification @ 0x1C01C5320 (FlRdmapNsiInitNotification.c)
 */

__int64 __fastcall FlRdmaUnbindAdapter(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  char inited; // bl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a2 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 40), &LockHandle);
  while ( *(_DWORD *)(a2 + 48) )
    ;
  *(_DWORD *)(a2 + 156) |= 8u;
  inited = FlRdmapNsiInitNotification(a2, 2LL, 0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  FlRdmapLogInterfaceEvent(a2, 1LL, 0LL);
  if ( inited )
    IoQueueWorkItem(*(PIO_WORKITEM *)(a2 + 104), FlRdmapNSINotificationWorkerRoutine, DelayedWorkQueue, (PVOID)a2);
  FlpUninitializePacketProviderInterface(a2);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 88));
  FlRdmapLogInterfaceEvent(a2, 2LL, 0LL);
  if ( NdisCloseAdapterEx(*(NDIS_HANDLE *)(a2 + 1040)) == 259 )
    KeWaitForSingleObject((PVOID)(a2 + 128), UserRequest, 0, 0, 0LL);
  FlpRemoveInterface(v2 + 440, a2);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 56), 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((char *)a2);
  return 0LL;
}
