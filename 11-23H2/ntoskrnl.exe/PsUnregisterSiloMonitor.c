/*
 * XREFs of PsUnregisterSiloMonitor
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PdcCreateWatchdogAroundClientCall
 *     PspGetHostSiloStorage
 *     PspGetNextSilo
 *     PspGetServerSiloStatePointer
 *     PspStorageFreeSlot
 *     PspStorageRemoveObject
 */

void PsUnregisterSiloMonitor(PSILO_MONITOR Monitor)
{
  struct _KTHREAD *CurrentThread; // rax
  PSILO_MONITOR **v3; // rsi
  __int64 *i; // rcx
  __int64 *NextSilo; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 *v10; // rbp
  __int64 v11; // rax
  _SILO_MONITOR *v12; // rcx
  PSILO_MONITOR *v13; // rax
  __int64 HostSiloStorage; // rax
  int v15; // ebx
  _OWORD v16[3]; // [rsp+20h] [rbp-48h] BYREF

  memset(v16, 0, sizeof(v16));
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&PspSiloMonitorLock, 0);
  v3 = (PSILO_MONITOR **)((char *)Monitor + 8);
  if ( *(_OWORD *)Monitor != 0LL )
  {
    if ( *((_QWORD *)Monitor + 4) )
    {
      KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v16);
      for ( i = 0LL; ; i = v10 )
      {
        NextSilo = PspGetNextSilo(i, 1);
        v10 = NextSilo;
        if ( !NextSilo )
        {
          break;
        }
        if ( (unsigned int)(*(_DWORD *)PspGetServerSiloStatePointer((__int64)NextSilo) - 1) <= 2 )
        {
          (*((void (__fastcall **)(__int64 *))Monitor + 4))(v10);
        }
      }
      if ( *((_BYTE *)Monitor + 16) )
      {
        v11 = PdcCreateWatchdogAroundClientCall(v7, v6, v8, v9);
        (*((void (__fastcall **)(__int64))Monitor + 4))(v11);
      }
      KiUnstackDetachProcess((__int64 *)v16, 0);
    }
    v12 = *(_SILO_MONITOR **)Monitor;
    if ( *(PSILO_MONITOR *)(*(_QWORD *)Monitor + 8LL) != Monitor || (v13 = *v3, **v3 != Monitor) )
    {
      __fastfail(3u);
    }
    *v13 = v12;
    *((_QWORD *)v12 + 1) = v13;
    *(_QWORD *)Monitor = 0LL;
    *v3 = 0LL;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PspSiloMonitorLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PspSiloMonitorLock);
  }
  KeAbPostRelease((ULONG_PTR)&PspSiloMonitorLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( *((_BYTE *)Monitor + 16) )
  {
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v16);
    HostSiloStorage = PspGetHostSiloStorage();
    v15 = PspStorageRemoveObject(HostSiloStorage, *((_DWORD *)Monitor + 5), 1, 0LL);
    KiUnstackDetachProcess((__int64 *)v16, 0);
    if ( v15 )
    {
      if ( v15 != -1073741275 )
      {
        NT_ASSERT("Status == ((NTSTATUS)0x00000000L) || Status == ((NTSTATUS)0xC0000225L)");
      }
    }
  }
  PspStorageFreeSlot(*((_DWORD *)Monitor + 5));
  ExFreePoolWithTag(Monitor, 'MliS');
}
