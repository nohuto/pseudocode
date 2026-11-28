/*
 * XREFs of FlRdmaPnpEvent @ 0x1C00A3510
 * Callers:
 *     <none>
 * Callees:
 *     FlpUninitializePacketProviderInterface @ 0x1C0089D5C (FlpUninitializePacketProviderInterface.c)
 *     FlpReinitializePacketProviderInterface @ 0x1C009C798 (FlpReinitializePacketProviderInterface.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C01C41E8 (FlRdmapLogInterfaceEvent.c)
 *     FlRdmapNsiInitNotification @ 0x1C01C4470 (FlRdmapNsiInitNotification.c)
 */

__int64 __fastcall FlRdmaPnpEvent(char *Context, __int64 a2)
{
  int v5; // r8d
  unsigned int v6; // r9d
  int *v7; // rcx
  bool v8; // bp
  int v9; // edx
  int v10; // edx
  int v11; // edx
  unsigned int v12; // eax
  int v13; // r8d
  __int64 v14; // r8
  char inited; // bl
  __int64 v16; // r8
  char v17; // bl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !Context )
  {
    if ( *(_DWORD *)(a2 + 8) == 6 )
      byte_1C0219A58 = 1;
    return 0LL;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &LockHandle);
  while ( *((_DWORD *)Context + 12) )
    ;
  v5 = *((_DWORD *)Context + 40);
  v6 = 6;
  v7 = (int *)(Context + 156);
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
        *((_DWORD *)Context + 40) = v5 & 0xFFFFFFFD;
        goto LABEL_21;
      }
      *((_DWORD *)Context + 40) = v5 | 2;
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
      FlRdmapLogInterfaceEvent(Context, v12, 0LL);
      LOBYTE(v14) = v8;
      inited = FlRdmapNsiInitNotification(Context, 0LL, v14);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( inited )
        IoQueueWorkItem(*((PIO_WORKITEM *)Context + 13), FlRdmapNSINotificationWorkerRoutine, DelayedWorkQueue, Context);
      FlpUninitializePacketProviderInterface((__int64)Context);
      FlRdmapLogInterfaceEvent(Context, 8LL, 0LL);
      return 0LL;
    }
    v6 = 5;
    *v7 = v13 & 0xFFFFFFFB;
  }
  FlRdmapLogInterfaceEvent(Context, v6, 0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  FlpReinitializePacketProviderInterface((__int64)Context);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &LockHandle);
  while ( *((_DWORD *)Context + 12) )
    ;
  LOBYTE(v16) = v8;
  v17 = FlRdmapNsiInitNotification(Context, 0LL, v16);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v17 )
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 13), FlRdmapNSINotificationWorkerRoutine, DelayedWorkQueue, Context);
  return 0LL;
}
