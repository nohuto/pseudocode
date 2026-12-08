/*
 * XREFs of FlRdmaPnpEvent
 * Callers:
 *     <none>
 * Callees:
 *     FlpReinitializePacketProviderInterface
 *     FlpUninitializePacketProviderInterface
 *     FlRdmapLogInterfaceEvent
 *     FlRdmapNsiInitNotification
 */

__int64 __fastcall FlRdmaPnpEvent(_DWORD *Context, __int64 a2)
{
  int v5; // r8d
  char v6; // r9
  int *v7; // rcx
  char v8; // bp
  int v9; // edx
  int v10; // edx
  int v11; // edx
  char v12; // al
  int v13; // r8d
  char inited; // bl
  char v15; // bl
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !Context )
  {
    if ( *(_DWORD *)(a2 + 8) == 6 )
    {
      byte_1C021AA58 = 1;
    }
    return 0LL;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &LockHandle);
  while ( Context[12] )
  {
    ;
  }
  v5 = Context[40];
  v6 = 6;
  v7 = Context + 39;
  v8 = (v5 & 2) != 0 && (*v7 & 6) == 0;
  v9 = *(_DWORD *)(a2 + 8);
  if ( v9 )
  {
    v10 = v9 - 9;
    if ( v10 )
    {
      v11 = v10 - 4;
      if ( v11 )
      {
        if ( v11 != 1 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return 0LL;
        }
        v12 = 7;
        Context[40] = v5 & 0xFFFFFFFD;
        goto LABEL_21;
      }
      Context[40] = v5 | 2;
    }
    else
    {
      *v7 &= ~2u;
      v6 = 3;
    }
  }
  else
  {
    v13 = *v7;
    if ( **(_DWORD **)(a2 + 16) != 1 )
    {
      v12 = 4;
      *v7 = v13 | 4;
LABEL_21:
      FlRdmapLogInterfaceEvent(Context, v12, 0);
      inited = FlRdmapNsiInitNotification((__int64)Context, 0, v8);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( inited )
      {
        IoQueueWorkItem(
          *((PIO_WORKITEM *)Context + 13),
          (PIO_WORKITEM_ROUTINE)FlRdmapNSINotificationWorkerRoutine,
          DelayedWorkQueue,
          Context);
      }
      FlpUninitializePacketProviderInterface((__int64)Context);
      FlRdmapLogInterfaceEvent(Context, 8, 0);
      return 0LL;
    }
    v6 = 5;
    *v7 = v13 & 0xFFFFFFFB;
  }
  FlRdmapLogInterfaceEvent(Context, v6, 0);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  FlpReinitializePacketProviderInterface((__int64)Context);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &LockHandle);
  while ( Context[12] )
  {
    ;
  }
  v15 = FlRdmapNsiInitNotification((__int64)Context, 0, v8);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v15 )
  {
    IoQueueWorkItem(
      *((PIO_WORKITEM *)Context + 13),
      (PIO_WORKITEM_ROUTINE)FlRdmapNSINotificationWorkerRoutine,
      DelayedWorkQueue,
      Context);
  }
  return 0LL;
}
