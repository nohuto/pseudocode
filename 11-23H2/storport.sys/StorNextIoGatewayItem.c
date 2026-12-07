/*
 * XREFs of StorNextIoGatewayItem
 * Callers:
 *     RaidAdapterRestartQueues
 * Callees:
 *     RaAllocateIoResource
 *     RaAttemptHighWaterMarkIncrease
 *     RaFreeIoResource
 *     RaidGetQosEntryForDeviceEntry
 *     RaidZeroXrb
 *     StorIsIoGatewayPaused
 */

__int64 __fastcall StorNextIoGatewayItem(char *Context, _QWORD *a2)
{
  __int64 v2; // rdi
  char v3; // bp
  PSLIST_ENTRY IoResource; // rsi
  _QWORD *v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // ecx
  _QWORD *QosEntryForDeviceEntry; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0LL;
  v3 = 0;
  if ( *(_DWORD *)(*((_QWORD *)Context + 6) + 932LL) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context, &LockHandle);
    v3 = 1;
  }
  if ( *((_DWORD *)Context + 6) )
  {
    if ( *((_DWORD *)Context + 10) != 1 && !StorIsIoGatewayPaused((__int64)Context) )
    {
      IoResource = RaAllocateIoResource((__int64)(Context + 64));
      if ( IoResource
        || *((_DWORD *)Context + 34) < *((_DWORD *)Context + 36)
        && (RaAttemptHighWaterMarkIncrease((unsigned int *)Context),
            (IoResource = RaAllocateIoResource((__int64)(Context + 64))) != 0LL) )
      {
        if ( !v3 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context, &LockHandle);
        }
        if ( !*((_DWORD *)Context + 6) || *((int *)Context + 10) > 0 || StorIsIoGatewayPaused((__int64)Context) )
        {
          goto LABEL_23;
        }
        v8 = Context + 8;
        v2 = *((_QWORD *)Context + 1);
        if ( *(char **)(v2 + 8) == Context + 8 )
        {
          v9 = *(_QWORD *)v2;
          if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) == v2 )
          {
            *v8 = v9;
            *(_QWORD *)(v9 + 8) = v8;
            _InterlockedIncrement((volatile signed __int32 *)Context + 48);
            v10 = *((_DWORD *)Context + 48);
            if ( v10 <= *((_DWORD *)Context + 9) )
            {
              v10 = *((_DWORD *)Context + 9);
            }
            --*((_DWORD *)Context + 6);
            *((_DWORD *)Context + 9) = v10;
            if ( (*(_BYTE *)(v2 + 22) & 0x20) == 0 )
            {
              goto LABEL_23;
            }
            QosEntryForDeviceEntry = (_QWORD *)RaidGetQosEntryForDeviceEntry(v2);
            v12 = *QosEntryForDeviceEntry;
            if ( *(_QWORD **)(*QosEntryForDeviceEntry + 8LL) == QosEntryForDeviceEntry )
            {
              v13 = (_QWORD *)QosEntryForDeviceEntry[1];
              if ( (_QWORD *)*v13 == QosEntryForDeviceEntry )
              {
                *v13 = v12;
                *(_QWORD *)(v12 + 8) = v13;
LABEL_23:
                KeReleaseInStackQueuedSpinLock(&LockHandle);
                if ( v2 )
                {
                  a2[3] = IoResource + 53;
                  a2[2] = IoResource + 3;
                  a2[1] = IoResource + 69;
                  RaidZeroXrb(
                    (__int64)&IoResource[3],
                    v14,
                    *((_DWORD *)&IoResource[49].Next + 2),
                    *((void **)&IoResource[50].Next + 1));
                }
                else
                {
                  RaFreeIoResource((__int64)(Context + 64), IoResource);
                }
                return v2;
              }
            }
          }
        }
        __fastfail(3u);
      }
    }
  }
  if ( v3 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v2;
}
