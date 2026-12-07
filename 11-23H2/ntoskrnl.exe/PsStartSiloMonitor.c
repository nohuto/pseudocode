/*
 * XREFs of PsStartSiloMonitor
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PdcCreateWatchdogAroundClientCall
 *     PspGetNextSilo
 *     PspGetServerSiloStatePointer
 *     PspInvokeCreateCallback
 *     PspInvokeTerminateCallback
 */

NTSTATUS PsStartSiloMonitor(PSILO_MONITOR Monitor)
{
  NTSTATUS v2; // edi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *i; // rcx
  __int64 *NextSilo; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbp
  char v11; // bp
  int v12; // r14d
  __int64 *j; // rcx
  __int64 *v14; // rax
  __int64 v15; // rdi
  PSILO_MONITOR *v16; // rax
  char v17; // si
  __int64 *v19; // r8
  int v20; // ebp
  __int64 *k; // rcx
  __int64 *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdi
  __int64 v28; // rax
  _OWORD v29[3]; // [rsp+20h] [rbp-58h] BYREF

  memset(v29, 0, sizeof(v29));
  v2 = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&PspSiloMonitorLock, 0);
  if ( *(_OWORD *)Monitor == 0LL )
  {
    if ( !*((_BYTE *)Monitor + 17) )
    {
      for ( i = 0LL; ; i = v19 )
      {
        NextSilo = PspGetNextSilo(i, 1);
        if ( !NextSilo )
        {
          break;
        }
        if ( (unsigned int)(*(_DWORD *)PspGetServerSiloStatePointer((__int64)NextSilo) - 1) <= 2 )
        {
          v2 = STATUS_NOT_SUPPORTED;
          goto LABEL_14;
        }
      }
    }
    if ( *((_QWORD *)Monitor + 3) )
    {
      if ( !*((_BYTE *)Monitor + 16) )
      {
        goto LABEL_9;
      }
      KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v29);
      v10 = PdcCreateWatchdogAroundClientCall(v7, v6, v8, v9);
      v2 = PspInvokeCreateCallback(v10, (__int64)Monitor);
      if ( v2 < 0 && *((_QWORD *)Monitor + 4) )
      {
        PspInvokeTerminateCallback(v10, (__int64)Monitor);
      }
      KiUnstackDetachProcess((__int64 *)v29, 0);
      if ( v2 >= 0 )
      {
LABEL_9:
        v11 = 0;
        v12 = 0;
        KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v29);
        for ( j = 0LL; ; j = (__int64 *)v15 )
        {
          v14 = PspGetNextSilo(j, 1);
          v15 = (__int64)v14;
          if ( !v14 )
          {
            break;
          }
          if ( (unsigned int)(*(_DWORD *)PspGetServerSiloStatePointer((__int64)v14) - 1) <= 2 )
          {
            ++v12;
            if ( (int)PspInvokeCreateCallback(v15, (__int64)Monitor) < 0 )
            {
              v11 = 1;
            }
          }
        }
        KiUnstackDetachProcess((__int64 *)v29, 0);
        if ( v11 )
        {
          if ( *((_QWORD *)Monitor + 4) )
          {
            v20 = 0;
            KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v29);
            for ( k = 0LL; ; k = (__int64 *)v27 )
            {
              v22 = PspGetNextSilo(k, 1);
              v27 = (__int64)v22;
              if ( !v22 )
              {
                break;
              }
              if ( (unsigned int)(*(_DWORD *)PspGetServerSiloStatePointer((__int64)v22) - 1) <= 2 )
              {
                PspInvokeTerminateCallback(v27, (__int64)Monitor);
                ++v20;
              }
            }
            if ( v12 != v20 )
            {
              __int2c();
            }
            if ( *((_BYTE *)Monitor + 16) )
            {
              v28 = PdcCreateWatchdogAroundClientCall(v24, v23, v25, v26);
              PspInvokeCreateCallback(v28, (__int64)Monitor);
            }
            KiUnstackDetachProcess((__int64 *)v29, 0);
          }
          v2 = STATUS_REQUEST_ABORTED;
        }
        else
        {
          v16 = (PSILO_MONITOR *)qword_140C38208;
          if ( *(__int64 **)qword_140C38208 != &PspSiloMonitorList )
          {
            __fastfail(3u);
          }
          *(_QWORD *)Monitor = &PspSiloMonitorList;
          v2 = 0;
          *((_QWORD *)Monitor + 1) = v16;
          *v16 = Monitor;
          qword_140C38208 = (__int64)Monitor;
        }
      }
    }
  }
LABEL_14:
  v17 = _InterlockedExchangeAdd64((volatile signed __int64 *)&PspSiloMonitorLock, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (v17 & 2) != 0 && (v17 & 4) == 0 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PspSiloMonitorLock);
  }
  KeAbPostRelease((ULONG_PTR)&PspSiloMonitorLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v2;
}
