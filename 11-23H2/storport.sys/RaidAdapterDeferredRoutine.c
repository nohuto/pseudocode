/*
 * XREFs of RaidAdapterDeferredRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RaidAdapterCancelPauseTimer
 *     RaidAdapterDeviceBusy
 *     RaidAdapterDeviceReady
 *     RaidAdapterLogIoError
 *     RaidAdapterPauseUnit
 *     RaidAdapterRequestTimer
 *     RaidAdapterRestartQueues
 *     RaidAdapterResumeUnit
 *     RaidAdapterSetPauseTimer
 *     RaidFreeDeferredItem
 *     RaidResumeAdapterQueue
 *     RaidUnitProcessAsyncNotification
 *     StorSetIoGatewayBusy
 *     StorSetIoGatewayNotBusy
 */

void __fastcall RaidAdapterDeferredRoutine(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx

  v3 = *(_QWORD *)(a1 + 64);
  v5 = a2;
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 4056));
  v6 = *(_DWORD *)(a2 + 32);
  if ( v6 > 7 )
  {
    v7 = v6 - 8;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( v10 == 1 )
            {
              RaidUnitProcessAsyncNotification(v3, *(_DWORD *)(a2 + 36), *(PIO_WORKITEM **)(a2 + 40));
            }
          }
          else
          {
            KeSetCoalescableTimer(
              (PKTIMER)(*(_QWORD *)(a2 + 40) + 8LL),
              *(LARGE_INTEGER *)(a2 + 48),
              0,
              *(_DWORD *)(a2 + 56),
              (PKDPC)(*(_QWORD *)(a2 + 40) + 72LL));
          }
        }
        else
        {
          RaidAdapterDeviceReady(v3, *(_DWORD *)(a2 + 36));
        }
      }
      else
      {
        RaidAdapterDeviceBusy(v3, *(_DWORD *)(a2 + 36), *(_DWORD *)(a2 + 40));
      }
      goto LABEL_7;
    }
    StorSetIoGatewayNotBusy(*(_QWORD *)(v3 + 896), 1);
LABEL_33:
    RaidAdapterRestartQueues(v3, a3);
    goto LABEL_7;
  }
  if ( v6 == 7 )
  {
    StorSetIoGatewayBusy(*(_DWORD **)(v3 + 896), *(_DWORD *)(a2 + 40));
    goto LABEL_7;
  }
  v11 = v6 - 1;
  if ( !v11 )
  {
    RaidAdapterRequestTimer(v3, *(_QWORD *)(a2 + 40), *(_DWORD *)(a2 + 48));
    goto LABEL_7;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    RaidAdapterLogIoError(v3, *(_DWORD *)(a2 + 36), *(_DWORD *)(a2 + 48), *(_DWORD *)(a2 + 52));
    goto LABEL_7;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 == 1 )
        {
          RaidAdapterResumeUnit(v3, *(_DWORD *)(a2 + 36));
        }
      }
      else
      {
        RaidAdapterPauseUnit(v3, *(_DWORD *)(a2 + 36), *(_DWORD *)(a2 + 40));
      }
    }
    else
    {
      RaidFreeDeferredItem((_SLIST_HEADER *)(v3 + 944), a2);
      v5 = 0LL;
      if ( !*(_DWORD *)(v3 + 1316) )
      {
        RaidAdapterCancelPauseTimer(v3, (_KTIMER *)(v3 + 1712));
      }
    }
  }
  else
  {
    RaidFreeDeferredItem((_SLIST_HEADER *)(v3 + 944), a2);
    v5 = 0LL;
    if ( *(_DWORD *)(v3 + 1316) == 1 )
    {
      RaidAdapterSetPauseTimer(v3, (_KTIMER *)(v3 + 1712), (_KDPC *)(v3 + 1584), *(_DWORD *)(v3 + 1312));
      goto LABEL_7;
    }
    if ( !(unsigned int)RaidResumeAdapterQueue(v3, 0) )
    {
      goto LABEL_33;
    }
  }
LABEL_7:
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 4056));
  if ( v5 )
  {
    RaidFreeDeferredItem((_SLIST_HEADER *)(v3 + 944), v5);
  }
}
