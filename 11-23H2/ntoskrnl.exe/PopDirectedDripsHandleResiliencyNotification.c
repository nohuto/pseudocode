/*
 * XREFs of PopDirectedDripsHandleResiliencyNotification
 * Callers:
 *     PopDirectedDripsWorkerRoutine
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     PopDeepSleepClearDisengageReason
 *     PopDirectedDripsDiagPnpActionQueueAccountingUpdate
 *     PopDirectedDripsResumeDevices
 *     PopDirectedDripsSuspendDevices
 *     PopQueueWorkItem
 */

__int64 __fastcall PopDirectedDripsHandleResiliencyNotification(__int64 a1)
{
  _EX_RUNDOWN_REF *v1; // rdi
  char v3; // bp
  int v4; // r14d
  __int64 v5; // rcx

  v1 = (_EX_RUNDOWN_REF *)(a1 + 136);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 136), 0);
  v3 = *(_BYTE *)(a1 + 145);
  v4 = *(_DWORD *)(a1 + 148);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v1);
  }
  KeAbPostRelease((ULONG_PTR)v1);
  if ( *(_BYTE *)(a1 + 144) != v3 )
  {
    PopDirectedDripsDiagPnpActionQueueAccountingUpdate(v5, v3);
    if ( v3 )
    {
      PopDirectedDripsSuspendDevices((signed __int32 *)a1);
    }
    else
    {
      PopDirectedDripsResumeDevices((signed __int32 *)a1, 0);
    }
  }
  *(_BYTE *)(a1 + 144) = v3;
  ExAcquirePushLockExclusiveEx(&v1->Count, 0);
  if ( *(_DWORD *)(a1 + 148) == v4 )
  {
    *(_BYTE *)(a1 + 152) = 1;
    PopQueueWorkItem(a1 + 160, DelayedWorkQueue);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v1);
  }
  KeAbPostRelease((ULONG_PTR)v1);
  return PopDeepSleepClearDisengageReason(8);
}
