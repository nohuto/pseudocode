/*
 * XREFs of PopFxStopDeviceAccounting
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     __security_check_cookie
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegionThread
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memset
 *     PopDiagTraceFxComponentAccounting
 *     PopDiagTraceFxDeviceAccounting
 *     PopDiagTraceFxGlobalDeviceAccounting
 *     PopFxPauseDeviceAccounting
 *     RtlInitUnicodeString
 */

void PopFxStopDeviceAccounting()
{
  bool v0; // r12
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR i; // rbx
  __int64 v3; // r13
  unsigned __int64 v4; // rsi
  char v5; // r15
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v9; // eax
  bool v10; // zf
  unsigned int j; // esi
  unsigned __int64 v12; // r15
  unsigned __int8 v13; // al
  struct _KPRCB *v14; // r10
  _DWORD *v15; // r9
  int v16; // eax
  KIRQL v17; // al
  __int64 v18; // rdi
  __int64 v19; // rsi
  unsigned __int64 v20; // rbx
  unsigned __int8 v21; // al
  struct _KPRCB *v22; // r10
  int v23; // eax
  _DWORD *v24; // r9
  __int64 v25; // [rsp+28h] [rbp-E0h]
  char v26; // [rsp+38h] [rbp-D0h]
  unsigned __int16 *v27; // [rsp+40h] [rbp-C8h]
  _QWORD DestinationString[3]; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v29[6]; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v30[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v31; // [rsp+E8h] [rbp-20h]
  _OWORD v32[2]; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v33; // [rsp+110h] [rbp+8h]

  memset(v29, 0, sizeof(v29));
  v0 = 0;
  *(_OWORD *)&DestinationString[1] = 0LL;
  if ( PopFxAccountingGroup )
  {
    if ( PopFxAccountingGroup == 1 )
    {
      PopFxPauseDeviceAccounting();
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockSharedEx(&PopFxDeviceListLock, 0);
    for ( i = PopFxDeviceList; (ULONG_PTR *)i != &PopFxDeviceList; i = *(_QWORD *)i )
    {
      v3 = *(_QWORD *)(i + 48);
      if ( v3 )
      {
        if ( *(_QWORD *)(i + 1200) )
        {
          v27 = (unsigned __int16 *)(i + 1192);
        }
        else
        {
          RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], (PCWSTR)&cchOriginalDestLength);
          v27 = (unsigned __int16 *)&DestinationString[1];
        }
        v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(i + 600));
        if ( *(_DWORD *)(i + 616) )
        {
          v5 = 1;
          v29[0] = *(_OWORD *)(i + 632);
          v29[1] = *(_OWORD *)(i + 648);
          v29[2] = *(_OWORD *)(i + 664);
          v29[3] = *(_OWORD *)(i + 680);
          v29[4] = *(_OWORD *)(i + 696);
          v29[5] = *(_OWORD *)(i + 712);
          v0 = *(_DWORD *)(i + 612) < 5u;
        }
        else
        {
          v5 = 0;
        }
        KxReleaseSpinLock((volatile signed __int64 *)(i + 600));
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v4 <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v9 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
            v10 = (v9 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v9;
            if ( v10 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(v4);
        if ( v5 )
        {
          LOBYTE(v25) = v0;
          PopDiagTraceFxDeviceAccounting(v3, (__int64 *)v29, v27, *(_QWORD *)&v29[0], v25);
        }
        v0 = 0;
        for ( j = 0; j < *(_DWORD *)(i + 828); v0 = 0 )
        {
          DestinationString[0] = *(_QWORD *)(*(_QWORD *)(i + 832) + 8LL * j);
          v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(DestinationString[0] + 200LL));
          if ( *(_DWORD *)(DestinationString[0] + 216LL) )
          {
            v0 = 1;
            v29[0] = *(_OWORD *)(DestinationString[0] + 232LL);
            v29[1] = *(_OWORD *)(DestinationString[0] + 248LL);
            v29[2] = *(_OWORD *)(DestinationString[0] + 264LL);
            v29[3] = *(_OWORD *)(DestinationString[0] + 280LL);
            v29[4] = *(_OWORD *)(DestinationString[0] + 296LL);
            v29[5] = *(_OWORD *)(DestinationString[0] + 312LL);
            v26 = *(_DWORD *)(DestinationString[0] + 212LL) != -1;
          }
          else
          {
            v26 = 0;
          }
          KxReleaseSpinLock((volatile signed __int64 *)(DestinationString[0] + 200LL));
          if ( (_DWORD)KiIrqlFlags )
          {
            v13 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v13 <= 0xFu && (unsigned __int8)v12 <= 0xFu && v13 >= 2u )
            {
              v14 = KeGetCurrentPrcb();
              v15 = v14->SchedulerAssist;
              v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v12 + 1));
              v10 = (v16 & v15[5]) == 0;
              v15[5] &= v16;
              if ( v10 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v14);
              }
            }
          }
          __writecr8(v12);
          if ( v0 )
          {
            PopDiagTraceFxComponentAccounting(
              v3,
              *(_DWORD *)(DestinationString[0] + 16LL),
              (__int64 *)v29,
              v27,
              v29[0],
              v26);
          }
          ++j;
        }
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&PopFxDeviceListLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v17 = KeAcquireSpinLockRaiseToDpc(&PopFxGlobalDeviceAccountingLock);
    v18 = qword_140C3EE10;
    v19 = qword_140C3EE18;
    v32[0] = xmmword_140C3EE20;
    v20 = v17;
    v32[1] = xmmword_140C3EE30;
    v33 = qword_140C3EE40;
    v30[0] = xmmword_140C3EE48;
    v30[1] = xmmword_140C3EE58;
    v31 = qword_140C3EE68;
    KxReleaseSpinLock((volatile signed __int64 *)&PopFxGlobalDeviceAccountingLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      v21 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && (unsigned __int8)v20 <= 0xFu && v21 >= 2u )
      {
        v22 = KeGetCurrentPrcb();
        v23 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v20 + 1));
        v24 = v22->SchedulerAssist;
        v10 = (v23 & v24[5]) == 0;
        v24[5] &= v23;
        if ( v10 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v22);
        }
      }
    }
    __writecr8(v20);
    PopDiagTraceFxGlobalDeviceAccounting(v18, v19, (__int64)v32, (__int64)v30);
  }
}
