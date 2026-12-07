/*
 * XREFs of KiSetNextClockTickDueTime
 * Callers:
 *     KeClockInterruptNotify
 *     KePrepareNonClockOwnerForIdle
 *     KiCancelClockTimer
 *     KiResetClockInterval
 *     KiRestoreClockTickRate
 *     KiSetClockInterval
 *     KiSetClockTimer
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwEventEnabled
 *     EtwWriteEx
 *     KeQueryPerformanceCounter
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetClockTickRate
 */

__int64 __fastcall KiSetNextClockTickDueTime(char a1)
{
  struct _KPRCB *CurrentPrcb; // rdi
  volatile signed __int32 *SchedulerAssist; // rcx
  unsigned int v3; // eax
  __int64 v4; // rsi
  LARGE_INTEGER PerformanceCounter; // rdx
  char v6; // r14
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int8 TypeFlags; // al
  __int64 v10; // r12
  int v11; // ebx
  unsigned __int8 v12; // al
  unsigned __int8 v13; // al
  unsigned __int8 v14; // al
  unsigned __int8 v15; // al
  unsigned __int8 v16; // al
  unsigned __int8 v17; // al
  unsigned int v18; // esi
  __int64 TolerableDelay; // rcx
  unsigned __int64 DueTime; // r8
  bool v21; // cf
  unsigned __int64 v22; // r13
  unsigned __int64 v23; // rcx
  unsigned int v24; // r9d
  unsigned int v25; // eax
  unsigned __int64 Min; // rcx
  unsigned int v27; // edx
  char v28; // al
  unsigned __int64 v29; // r15
  char v30; // r8
  unsigned int TimeIncrement; // ebp
  char v32; // di
  struct _KPRCB *v33; // rcx
  signed __int32 *v34; // r8
  signed __int32 v36; // eax
  signed __int32 v37; // ett
  unsigned int v38; // eax
  REGHANDLE v39; // rbx
  unsigned __int8 ClockOwner; // cl
  char v42; // [rsp+40h] [rbp-198h]
  unsigned __int8 v43; // [rsp+41h] [rbp-197h] BYREF
  char v44; // [rsp+42h] [rbp-196h] BYREF
  char v45; // [rsp+43h] [rbp-195h] BYREF
  char v46; // [rsp+44h] [rbp-194h] BYREF
  unsigned int v47; // [rsp+48h] [rbp-190h]
  unsigned int v48; // [rsp+4Ch] [rbp-18Ch] BYREF
  unsigned int v49; // [rsp+50h] [rbp-188h] BYREF
  int v50; // [rsp+54h] [rbp-184h] BYREF
  unsigned int v51; // [rsp+58h] [rbp-180h] BYREF
  unsigned int v52; // [rsp+60h] [rbp-178h] BYREF
  int v53; // [rsp+68h] [rbp-170h] BYREF
  __int64 v54; // [rsp+70h] [rbp-168h]
  __int64 v55; // [rsp+78h] [rbp-160h] BYREF
  unsigned __int64 v56; // [rsp+80h] [rbp-158h] BYREF
  unsigned __int64 v57; // [rsp+88h] [rbp-150h] BYREF
  __int64 v58; // [rsp+90h] [rbp-148h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+98h] [rbp-140h] BYREF
  int *v60; // [rsp+A8h] [rbp-130h]
  __int64 v61; // [rsp+B0h] [rbp-128h]
  char v62[32]; // [rsp+C0h] [rbp-118h] BYREF
  unsigned __int8 *v63; // [rsp+E0h] [rbp-F8h]
  __int64 v64; // [rsp+E8h] [rbp-F0h]
  unsigned int *v65; // [rsp+F0h] [rbp-E8h]
  __int64 v66; // [rsp+F8h] [rbp-E0h]
  unsigned int *v67; // [rsp+100h] [rbp-D8h]
  __int64 v68; // [rsp+108h] [rbp-D0h]
  char *v69; // [rsp+110h] [rbp-C8h]
  __int64 v70; // [rsp+118h] [rbp-C0h]
  char *v71; // [rsp+120h] [rbp-B8h]
  __int64 v72; // [rsp+128h] [rbp-B0h]
  int *v73; // [rsp+130h] [rbp-A8h]
  __int64 v74; // [rsp+138h] [rbp-A0h]
  unsigned int *v75; // [rsp+140h] [rbp-98h]
  __int64 v76; // [rsp+148h] [rbp-90h]
  __int64 *v77; // [rsp+150h] [rbp-88h]
  __int64 v78; // [rsp+158h] [rbp-80h]
  __int64 *v79; // [rsp+160h] [rbp-78h]
  __int64 v80; // [rsp+168h] [rbp-70h]
  unsigned __int64 *v81; // [rsp+170h] [rbp-68h]
  __int64 v82; // [rsp+178h] [rbp-60h]
  __int64 *v83; // [rsp+180h] [rbp-58h]
  __int64 v84; // [rsp+188h] [rbp-50h]
  char *v85; // [rsp+190h] [rbp-48h]
  __int64 v86; // [rsp+198h] [rbp-40h]
  unsigned int v87; // [rsp+1D0h] [rbp-8h]

  CurrentPrcb = KeGetCurrentPrcb();
  _disable();
  SchedulerAssist = (volatile signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _InterlockedOr(SchedulerAssist, 0x200000u);
  }
  v3 = v87 >> 9;
  LOBYTE(v3) = (v87 & 0x200) != 0;
  v87 = v3;
  v4 = 0LL;
  while ( (SharedUserData.TimeUpdateLock & 1) != 0 )
  {
    _mm_pause();
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v6 = a1;
  v7 = -1LL;
  if ( PerformanceCounter.QuadPart > SharedUserData.BaselineInterruptTimeQpc )
  {
    v54 = 0LL;
    v8 = -1LL - SharedUserData.BaselineInterruptTimeQpc + PerformanceCounter.QuadPart;
    if ( SharedUserData.QpcInterruptTimeIncrementShift )
    {
      v8 <<= SharedUserData.QpcInterruptTimeIncrementShift;
    }
    v4 = (v8 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
    v54 = v4;
  }
  TypeFlags = CurrentPrcb->ClockTimerState.ClockTimerEntries[0].TypeFlags;
  v10 = v4 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v11 = 7;
  if ( (TypeFlags & 1) != 0
    && (a1 || (TypeFlags & 2) == 0)
    && CurrentPrcb->ClockTimerState.ClockTimerEntries[0].DueTime
     + CurrentPrcb->ClockTimerState.ClockTimerEntries[0].TolerableDelay != -1LL )
  {
    v7 = CurrentPrcb->ClockTimerState.ClockTimerEntries[0].DueTime
       + CurrentPrcb->ClockTimerState.ClockTimerEntries[0].TolerableDelay;
    v11 = 0;
  }
  v12 = CurrentPrcb->ClockTimerState.ClockTimerEntries[1].TypeFlags;
  if ( (v12 & 1) != 0
    && (a1 || (v12 & 2) == 0)
    && CurrentPrcb->ClockTimerState.ClockTimerEntries[1].DueTime
     + CurrentPrcb->ClockTimerState.ClockTimerEntries[1].TolerableDelay < v7 )
  {
    v7 = CurrentPrcb->ClockTimerState.ClockTimerEntries[1].DueTime
       + CurrentPrcb->ClockTimerState.ClockTimerEntries[1].TolerableDelay;
    v11 = 1;
  }
  v13 = CurrentPrcb->ClockTimerState.ClockTimerEntries[2].TypeFlags;
  if ( (v13 & 1) != 0
    && (a1 || (v13 & 2) == 0)
    && CurrentPrcb->ClockTimerState.ClockTimerEntries[2].DueTime
     + CurrentPrcb->ClockTimerState.ClockTimerEntries[2].TolerableDelay < v7 )
  {
    v7 = CurrentPrcb->ClockTimerState.ClockTimerEntries[2].DueTime
       + CurrentPrcb->ClockTimerState.ClockTimerEntries[2].TolerableDelay;
    v11 = 2;
  }
  v14 = CurrentPrcb->ClockTimerState.ClockTimerEntries[3].TypeFlags;
  if ( (v14 & 1) != 0
    && (a1 || (v14 & 2) == 0)
    && CurrentPrcb->ClockTimerState.ClockTimerEntries[3].DueTime
     + CurrentPrcb->ClockTimerState.ClockTimerEntries[3].TolerableDelay < v7 )
  {
    v7 = CurrentPrcb->ClockTimerState.ClockTimerEntries[3].DueTime
       + CurrentPrcb->ClockTimerState.ClockTimerEntries[3].TolerableDelay;
    v11 = 3;
  }
  v15 = CurrentPrcb->ClockTimerState.ClockTimerEntries[4].TypeFlags;
  if ( (v15 & 1) != 0
    && (a1 || (v15 & 2) == 0)
    && CurrentPrcb->ClockTimerState.ClockTimerEntries[4].DueTime
     + CurrentPrcb->ClockTimerState.ClockTimerEntries[4].TolerableDelay < v7 )
  {
    v7 = CurrentPrcb->ClockTimerState.ClockTimerEntries[4].DueTime
       + CurrentPrcb->ClockTimerState.ClockTimerEntries[4].TolerableDelay;
    v11 = 4;
  }
  v16 = CurrentPrcb->ClockTimerState.ClockTimerEntries[5].TypeFlags;
  if ( (v16 & 1) != 0
    && (a1 || (v16 & 2) == 0)
    && CurrentPrcb->ClockTimerState.ClockTimerEntries[5].DueTime
     + CurrentPrcb->ClockTimerState.ClockTimerEntries[5].TolerableDelay < v7 )
  {
    v7 = CurrentPrcb->ClockTimerState.ClockTimerEntries[5].DueTime
       + CurrentPrcb->ClockTimerState.ClockTimerEntries[5].TolerableDelay;
    v11 = 5;
  }
  v17 = CurrentPrcb->ClockTimerState.ClockTimerEntries[6].TypeFlags;
  if ( (v17 & 1) != 0
    && (a1 || (v17 & 2) == 0)
    && CurrentPrcb->ClockTimerState.ClockTimerEntries[6].DueTime
     + CurrentPrcb->ClockTimerState.ClockTimerEntries[6].TolerableDelay < v7 )
  {
    v11 = 6;
  }
  v18 = KeMinimumIncrement;
  TolerableDelay = CurrentPrcb->ClockTimerState.ClockTimerEntries[v11].TolerableDelay;
  DueTime = CurrentPrcb->ClockTimerState.ClockTimerEntries[v11].DueTime;
  v21 = (unsigned int)TolerableDelay < KeMinimumIncrement;
  v22 = DueTime + TolerableDelay;
  v23 = DueTime + TolerableDelay;
  if ( !v21 )
  {
    v23 -= (unsigned int)KeMinimumIncrement;
  }
  if ( v23 > v10 + (unsigned __int64)(unsigned int)KeMinimumIncrement )
  {
    v24 = v23 - v10 + KeMinimumIncrement - 1;
    if ( KeMinimumIncrement == 5000 )
    {
      v25 = v24 / 0x1388;
    }
    else
    {
      v25 = v24 / KeMinimumIncrement;
    }
    v18 = v25 * KeMinimumIncrement;
  }
  if ( (*(_BYTE *)&KiClockIntervalRequests.0 & 1) != 0 )
  {
    if ( KiClockIntervalRequests.Min == (_RTL_BALANCED_NODE *)1 )
    {
      Min = 0LL;
    }
    else
    {
      Min = (unsigned __int64)KiClockIntervalRequests.Min ^ ((unsigned __int64)&KiClockIntervalRequests.Root + 1);
    }
  }
  else
  {
    Min = (unsigned __int64)KiClockIntervalRequests.Min;
  }
  v28 = 1;
  v47 = *(_DWORD *)(Min + 28);
  v27 = v47;
  v42 = 1;
  v29 = v10 + v47;
  if ( DueTime <= v29 && v29 <= v22 )
  {
    v28 = 0;
    v18 = v47;
    v42 = 0;
  }
  v30 = 0;
  if ( CurrentPrcb->ClockTimerState.OneShotState != KClockTimerOneShotRearmRequired
    && (v18 == CurrentPrcb->ClockTimerState.LastRequestedTimeIncrement
     || v18 == CurrentPrcb->ClockTimerState.TimeIncrement) )
  {
    TimeIncrement = CurrentPrcb->ClockTimerState.TimeIncrement;
  }
  else
  {
    v38 = KiSetClockTickRate(v18, v28);
    v27 = v47;
    TimeIncrement = v38;
    v30 = 1;
  }
  CurrentPrcb->ClockTimerState.ExpectedWakeReason = v11;
  CurrentPrcb->ClockTimerState.NextTickDueTime = v10 + TimeIncrement;
  if ( (unsigned int)dword_140C02F98 > 5 )
  {
    ClockOwner = CurrentPrcb->ClockOwner;
    v32 = v42;
    v63 = &v43;
    v65 = &v48;
    v67 = &v49;
    v69 = &v44;
    v71 = &v45;
    v73 = &v50;
    v75 = &v51;
    v77 = &v55;
    v79 = (__int64 *)&v56;
    v81 = &v57;
    v83 = &v58;
    v85 = &v46;
    v56 = v22;
    v43 = ClockOwner;
    v45 = v30;
    v51 = v27;
    v64 = 1LL;
    v48 = v18;
    v66 = 4LL;
    v49 = TimeIncrement;
    v68 = 4LL;
    v44 = v42;
    v70 = 1LL;
    v72 = 1LL;
    v50 = v11;
    v74 = 4LL;
    v76 = 4LL;
    v55 = v10;
    v78 = 8LL;
    v80 = 8LL;
    v57 = v29;
    v82 = 8LL;
    v58 = v22 - v10;
    v84 = 8LL;
    v46 = v6;
    v86 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140C02F98, word_14002D5E2, 0LL, 0LL, 14, v62);
  }
  else
  {
    v32 = v42;
  }
  if ( v32 )
  {
    v53 = 1397707336;
    v52 = TimeIncrement;
    if ( PopDiagHandleRegistered )
    {
      v39 = PopDiagHandle;
      if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_KERNEL_STRS_INTERNAL) )
      {
        *(_QWORD *)&UserData.Size = 4LL;
        UserData.Ptr = (ULONGLONG)&v52;
        v61 = 4LL;
        v60 = &v53;
        EtwWriteEx(v39, &POP_ETW_EVENT_KERNEL_STRS_INTERNAL, 0LL, 0, 0LL, 0LL, 2u, &UserData);
      }
    }
  }
  if ( (_BYTE)v87 )
  {
    v33 = KeGetCurrentPrcb();
    v34 = (signed __int32 *)v33->SchedulerAssist;
    if ( v34 )
    {
      _m_prefetchw(v34);
      v36 = *v34;
      do
      {
        v37 = v36;
        v36 = _InterlockedCompareExchange(v34, v36 & 0xFFDFFFFF, v36);
      }
      while ( v37 != v36 );
      if ( (v36 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(v33);
      }
    }
    _enable();
  }
  return TimeIncrement;
}
