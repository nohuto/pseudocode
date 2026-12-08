/*
 * XREFs of StorEtwEnableCallback
 * Callers:
 *     McGenControlCallbackV2
 * Callees:
 *     RaidAcquireAdapterRemoveLock
 *     RaidAllocatePool
 *     RaidGetPortData
 *     RaidReleasePortData
 *     StorAdapterNeedsUpdate
 *     StorEnableAdapterDiagnosticEvents
 *     StorEnableAdapterEtwTracing
 *     StorEnableAdapterHealthEvents
 *     StorEnableAdapterOperationalEvents
 */

void __fastcall StorEtwEnableCallback(__int64 a1, int a2, __int64 a3, int a4, int a5, PEVENT_FILTER_DESCRIPTOR a6)
{
  char v6; // bp
  bool v7; // al
  char *PortData; // rax
  char *v9; // r13
  char *v10; // r14
  char *i; // rdi
  __int64 *Pool; // r15
  __int64 v13; // rbx
  __int64 *v14; // r14
  __int64 *v15; // rsi
  __int64 *v16; // r12
  unsigned int v17; // ebp
  __int64 *v18; // rsi
  __int64 *v19; // rsi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  char *v21; // [rsp+90h] [rbp+8h]
  char v22; // [rsp+98h] [rbp+10h]

  v22 = a2;
  v6 = a2;
  StorEtwLoggingEnabled = a2 != 0;
  StorRequestThresholdTime = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (*(_QWORD *)&a4 & 0x100000LL) != 0 && a6 && a6->Size == 8 )
  {
    StorRequestThresholdTime = *(_QWORD *)a6->Ptr;
  }
  StorMiniportOperationalEventsEnabled = (byte_1C0093A04 & 0x20) != 0 || (byte_1C0093A05 & 9) != 0;
  v7 = (byte_1C0093A05 & 0x60) != 0 || (byte_1C0093A06 & 0x20) != 0;
  StorMiniportHealthEventsEnabled = v7;
  StorMiniportDiagnosticEventsEnabled = (byte_1C0093A03 & 0x10) != 0;
  PortData = RaidGetPortData();
  v21 = PortData;
  v9 = PortData;
  if ( PortData )
  {
    v10 = PortData + 8;
    for ( i = (char *)*((_QWORD *)PortData + 1); i != v10; i = *(char **)i )
    {
      Pool = 0LL;
      v13 = 0LL;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)i + 7, &LockHandle);
      if ( *((_DWORD *)i + 12) )
      {
        v14 = (__int64 *)(i + 32);
        v15 = (__int64 *)*((_QWORD *)i + 4);
        if ( v15 != (__int64 *)(i + 32) )
        {
          do
          {
            v16 = v15 - 8;
            if ( StorAdapterNeedsUpdate((__int64)(v15 - 8), v22) )
            {
              LODWORD(v13) = v13 + 1;
            }
            v15 = (__int64 *)*v15;
            v17 = v13;
          }
          while ( v15 != v14 );
          v9 = v21;
          v13 = (unsigned int)v13;
          if ( (_DWORD)v13 )
          {
            Pool = (__int64 *)RaidAllocatePool(
                                POOL_FLAG_NON_PAGED,
                                8LL * (unsigned int)v13,
                                0x54456152u,
                                (void *)v16[1]);
            if ( Pool )
            {
              v18 = (__int64 *)*v14;
              v13 = 0LL;
              if ( (__int64 *)*v14 != v14 )
              {
                do
                {
                  if ( (unsigned int)v13 >= v17 )
                  {
                    break;
                  }
                  if ( StorAdapterNeedsUpdate((__int64)(v18 - 8), v22)
                    && (int)RaidAcquireAdapterRemoveLock((__int64)(v18 - 8)) >= 0 )
                  {
                    Pool[v13] = (__int64)(v18 - 8);
                    v13 = (unsigned int)(v13 + 1);
                  }
                  v18 = (__int64 *)*v18;
                }
                while ( v18 != v14 );
                v9 = v21;
              }
            }
          }
          v6 = v22;
        }
        v10 = v9 + 8;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( Pool )
      {
        if ( (_DWORD)v13 )
        {
          v19 = Pool;
          do
          {
            StorEnableAdapterEtwTracing(*v19, v6);
            StorEnableAdapterOperationalEvents(*v19);
            StorEnableAdapterHealthEvents(*v19);
            StorEnableAdapterDiagnosticEvents(*v19);
            ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*v19++ + 296));
            --v13;
          }
          while ( v13 );
        }
        ExFreePoolWithTag(Pool, 'TEaR');
      }
    }
    RaidReleasePortData(v9);
  }
}
