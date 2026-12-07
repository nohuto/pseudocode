/*
 * XREFs of RaidAdapterRestartQueues
 * Callers:
 *     RaidAdapterCancelPauseTimer
 *     RaidAdapterDeferredRoutine
 *     RaidAdapterPowerUpDeviceCompletionLastStep
 *     RaidAdapterRestartDpcRoutine
 *     RaidAdapterSetPauseTimer
 *     RaidCompletionDpcRoutine
 *     RaidPauseTimerDpcRoutine
 *     RaidResumeAndRestartAdapterQueues
 *     RaidUnitCompleteRequest
 *     StorPortAdapterActiveCondition
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RaidRestartIoQueue
 *     StorNextIoGatewayItem
 */

void __fastcall RaidAdapterRestartQueues(__int64 a1, char a2)
{
  __int64 v2; // rdi
  char *v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rdi
  _QWORD *j; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  __int128 i; // [rsp+48h] [rbp-30h] BYREF
  __int64 v12; // [rsp+58h] [rbp-20h]
  int v13; // [rsp+60h] [rbp-18h]

  v2 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_DWORD *)(a1 + 904) )
  {
    do
    {
      v5 = (char *)(*(_QWORD *)(a1 + 896) + 320 * v2);
      v12 = 0LL;
      v13 = 0;
      for ( i = 0LL;
            ;
            (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(v7 + 648))(
              *(_QWORD *)(v7 + 640),
              v6 - 120,
              &i,
              0LL) )
      {
        v6 = StorNextIoGatewayItem(v5, &i);
        if ( !v6 )
        {
          break;
        }
        v7 = *(_QWORD *)(*(_QWORD *)(v6 - 120 + 184) + 32LL);
      }
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < *(_DWORD *)(a1 + 904) );
  }
  if ( !a2 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
  }
  v8 = (_QWORD *)(a1 + 144);
  for ( j = *(_QWORD **)(a1 + 144); j != v8; j = (_QWORD *)*j )
  {
    RaidRestartIoQueue((__int64)(j - 7), 1);
  }
  if ( !a2 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
