/*
 * XREFs of KeInitializeClock
 * Callers:
 *     InitBootProcessor
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EmClientQueryRuleState
 *     Feature_PerProcessorClockTick__private_ReportDeviceUsage
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetPendingTick
 *     KiSetupTimeIncrement
 *     PoTraceDynamicTickDisabled
 *     RtlRbInsertNodeEx
 *     strstr
 */

char __fastcall KeInitializeClock(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  char result; // al
  struct _KPRCB *CurrentPrcb; // rsi
  unsigned __int8 CurrentIrql; // di
  _DWORD *SchedulerAssist; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // r10d
  unsigned __int64 Root; // rdx
  BOOLEAN v10; // r8
  unsigned __int64 v11; // rax
  unsigned __int8 v12; // al
  struct _KPRCB *v13; // r9
  _DWORD *v14; // r8
  int v15; // eax
  bool v16; // zf
  const char *v17; // rcx
  signed __int32 v18[8]; // [rsp+0h] [rbp-70h] BYREF
  int v19; // [rsp+30h] [rbp-40h] BYREF
  __int64 v20; // [rsp+38h] [rbp-38h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp-30h] BYREF
  __int128 v22; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v23; // [rsp+58h] [rbp-18h]
  unsigned int v24; // [rsp+60h] [rbp-10h]
  char v25; // [rsp+64h] [rbp-Ch]

  v20 = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  v23 = 0LL;
  v24 = 0;
  v25 = 0;
  v22 = 0LL;
  if ( (_DWORD)BugCheckParameter2 )
  {
    if ( (_DWORD)BugCheckParameter2 == 1 )
    {
      Feature_PerProcessorClockTick__private_ReportDeviceUsage();
      if ( KiClockTimerPerCpu && KiSerializeTimerExpiration )
      {
        KiClockTimerPerCpuTickScheduling = 1;
      }
      if ( KiEnableClockTimerPerCpuTickScheduling && KiClockTimerPerCpu )
      {
        KiClockTimerPerCpuTickScheduling = KiEnableClockTimerPerCpuTickScheduling == 1;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      KeQueryPerformanceCounter(&PerformanceFrequency);
      KiClockStateUpdateTimeout = 5 * PerformanceFrequency.QuadPart;
      *(_BYTE *)(KiProcessorBlock[(unsigned int)KiClockTimerOwner] + 33) = 1;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(0xDuLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 13 )
        {
          LODWORD(v6) = 0x2000;
        }
        else
        {
          v6 = (-1LL << (CurrentIrql + 1)) & 0x3FFC;
        }
        SchedulerAssist[5] |= v6;
      }
      CurrentPrcb->ClockTimerState.ClockActive = 1;
      KiClockState = 0;
      off_140C01C98[0]();
      KiSetPendingTick(0);
      off_140C01C90[0]();
      LOBYTE(v7) = 1;
      ((void (__fastcall *)(__int64))off_140C01C88)(v7);
      ((void (__fastcall *)(_QWORD, _QWORD, __int64 *))off_140C01CA0[0])(0LL, KeMaximumIncrement, &v20);
      KiSetPendingTick(1);
      v8 = KeMaximumIncrement;
      KeTimeIncrement = v20;
      CurrentPrcb->ClockTimerState.TimeIncrement = v20;
      CurrentPrcb->ClockTimerState.LastRequestedTimeIncrement = v8;
      KiLastRequestedTimeIncrement = v8;
      CurrentPrcb->ClockTimerState.NextTickDueTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + v20;
      KeNonHrTimeIncrement = v8;
      KePseudoHrTimeIncrement = v8;
      dword_140C4207C = v8;
      if ( (*(_BYTE *)&KiClockIntervalRequests.0 & 1) != 0 )
      {
        if ( KiClockIntervalRequests.Root )
        {
          Root = (unsigned __int64)KiClockIntervalRequests.Root ^ (unsigned __int64)&KiClockIntervalRequests;
        }
        else
        {
          Root = 0LL;
        }
      }
      else
      {
        Root = (unsigned __int64)KiClockIntervalRequests.Root;
      }
      v10 = 0;
      if ( Root )
      {
        while ( 1 )
        {
          if ( v8 >= *(_DWORD *)(Root + 28) )
          {
            v11 = *(_QWORD *)(Root + 8);
            if ( (*(_BYTE *)&KiClockIntervalRequests.0 & 1) != 0 )
            {
              if ( !v11 )
              {
                goto LABEL_42;
              }
              v11 ^= Root;
            }
            if ( !v11 )
            {
LABEL_42:
              v10 = 1;
              break;
            }
          }
          else
          {
            v11 = *(_QWORD *)Root;
            if ( (*(_BYTE *)&KiClockIntervalRequests.0 & 1) != 0 )
            {
              if ( !v11 )
              {
                break;
              }
              v11 ^= Root;
            }
            if ( !v11 )
            {
              break;
            }
          }
          Root = v11;
        }
      }
      RtlRbInsertNodeEx(&KiClockIntervalRequests, (PRTL_BALANCED_NODE)Root, v10, &KiDefaultClockIntervalRequest);
      byte_140C42078 = 1;
      if ( (_DWORD)KiIrqlFlags )
      {
        v12 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v12 <= 0xFu && CurrentIrql <= 0xFu && v12 >= 2u )
        {
          v13 = KeGetCurrentPrcb();
          v14 = v13->SchedulerAssist;
          v15 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v16 = (v15 & v14[5]) == 0;
          v14[5] &= v15;
          if ( v16 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v13);
          }
        }
      }
      __writecr8(CurrentIrql);
      dword_140C41C30 = KeTimeIncrement;
      dword_140C41C34 = KeTimeIncrement;
      result = KiLastRequestedTimeIncrement;
      dword_140C41C38 = KiLastRequestedTimeIncrement;
      dword_140C41C3C = KiLastRequestedTimeIncrement;
    }
    else
    {
      if ( (_DWORD)BugCheckParameter2 != 2 )
      {
        KeBugCheckEx(0x33u, 1uLL, (unsigned int)BugCheckParameter2, 0LL, 0LL);
      }
      if ( (_BYTE)KiDynamicTickDisableReason )
      {
        goto LABEL_10;
      }
      if ( !HvlHypervisorConnected || (result = HvlpFlags, (HvlpFlags & 2) != 0) )
      {
        v19 = 1;
        result = EmClientQueryRuleState(&GUID_EM_CPU_TYPE_INTEL_DTT_DISABLE, &v19);
        if ( v19 == 2 )
        {
          KiDynamicTickDisableReason = 3;
        }
      }
      if ( (_BYTE)KiDynamicTickDisableReason )
      {
LABEL_10:
        result = PoTraceDynamicTickDisabled();
        KiForceIdleDisabled = 1;
      }
      _InterlockedOr(v18, 0);
      KiDynamicTickInitialized = 1;
    }
  }
  else
  {
    v17 = *(const char **)(a2 + 216);
    qword_140C41C28 = -1LL;
    qword_140C41C48 = -1LL;
    if ( v17 && strstr(v17, "DISABLEDYNAMICTICK") )
    {
      KiDynamicTickDisableReason = 1;
    }
    ((void (__fastcall *)(__int128 *))off_140C01C80[0])(&v22);
    if ( (v22 & 4) != 0 )
    {
      KiClockTimerPerCpu = 1;
    }
    if ( (v22 & 2) != 0 )
    {
      KiClockTimerHighLatency = 1;
    }
    if ( (v22 & 1) != 0 )
    {
      KiClockTimerAlwaysOnPresent = 1;
    }
    if ( !(_BYTE)KiDynamicTickDisableReason && (v22 & 8) == 0 )
    {
      KiDynamicTickDisableReason = 2;
    }
    return KiSetupTimeIncrement(v23, v24);
  }
  return result;
}
