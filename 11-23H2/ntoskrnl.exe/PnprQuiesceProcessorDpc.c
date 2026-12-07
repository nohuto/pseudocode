/*
 * XREFs of PnprQuiesceProcessorDpc
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HalGetProcessorIdByNtNumber
 *     KeGetProcessorNumberFromIndex
 *     KeRestoreExtendedAndSupervisorState
 *     KeRestoreIptStateAfterProcessorComesOnline
 *     KeRestoreProcessorSpecificFeatures
 *     KeResumeClockTimerSafe
 *     KeSaveExtendedAndSupervisorState
 *     KeSaveIptStateBeforeProcessorGoesOffline
 *     KeSaveProcessorSpecificFeatures
 *     KeSuspendClockTimerSafe
 *     KiRemoveSystemWorkPriorityKick
 *     PnprGetStackLimits
 *     PnprMirrorMarkedPages
 */

void __fastcall PnprQuiesceProcessorDpc(
        struct _KDPC *Dpc,
        _BYTE *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int v4; // ebp
  int v5; // esi
  bool v6; // bl
  __int64 v7; // rax
  volatile signed __int32 *SchedulerAssist; // rcx
  __int64 v9; // rax
  bool v10; // di
  __int64 v11; // r8
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v13; // r8
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rax
  struct _KPRCB *v20; // rcx
  signed __int32 *v21; // r8
  signed __int32 v22; // eax
  signed __int32 v23; // ett
  __int64 v24; // [rsp+20h] [rbp-68h] BYREF
  _OWORD v25[3]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v26; // [rsp+58h] [rbp-30h]
  int v27; // [rsp+80h] [rbp-8h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v29; // [rsp+A0h] [rbp+18h] BYREF
  unsigned __int64 v30; // [rsp+A8h] [rbp+20h] BYREF

  ProcNumber = 0;
  v4 = (unsigned int)SystemArgument2;
  v29 = 0;
  v5 = (int)SystemArgument1;
  v24 = 0LL;
  v30 = 0LL;
  memset(v25, 0, sizeof(v25));
  v6 = 1;
  v26 = 0LL;
  v7 = PnprContext;
  *DeferredContext = 1;
  _InterlockedAdd((volatile signed __int32 *)(v7 + 184), 1u);
  while ( *(_DWORD *)(PnprContext + 184) < (int)SystemArgument1 )
  {
    _mm_pause();
  }
  if ( (*(_DWORD *)(PnprContext + 64) & 0x20) != 0 )
  {
    _disable();
    SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _InterlockedOr(SchedulerAssist, 0x200000u);
    }
    v6 = (v27 & 0x200) != 0;
    _InterlockedAdd((volatile signed __int32 *)(PnprContext + 192), 1u);
    while ( *(_DWORD *)(PnprContext + 192) < (int)SystemArgument1 )
    {
      _mm_pause();
    }
  }
  if ( KeGetProcessorNumberFromIndex((ULONG)SystemArgument2, &ProcNumber) < 0 )
  {
    goto LABEL_65;
  }
  v9 = *(_QWORD *)(**(_QWORD **)(PnprContext + 16) + 8LL * ProcNumber.Group);
  if ( !_bittest64(&v9, ProcNumber.Number) )
  {
    goto LABEL_33;
  }
  while ( *(int *)(PnprContext + 200) < 1 )
  {
    _mm_pause();
  }
  KeSuspendClockTimerSafe();
  KeSaveIptStateBeforeProcessorGoesOffline();
  v10 = 0;
  if ( ((SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledSupervisorFeatures) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    v10 = (int)KeSaveExtendedAndSupervisorState(
                 (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledSupervisorFeatures) & 0xFFFFFFFFFFFFFFFCuLL,
                 (__int64)v25) >= 0;
  }
  KeSaveProcessorSpecificFeatures(&v30);
  if ( (int)HalGetProcessorIdByNtNumber(v4, (__int64)&v29) < 0 )
  {
LABEL_65:
    __fastfail(5u);
  }
  if ( (*(_DWORD *)(PnprContext + 33184) & 2) != 0 )
  {
    LOBYTE(v11) = 1;
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(PnprContext + 33224))(*(_QWORD *)(PnprContext + 33168), v29, v11);
  }
  if ( (*(_DWORD *)(PnprContext + 64) & 0x20) != 0 )
  {
    ((void (__fastcall *)(_QWORD, __int64 *))off_140C01AF8[0])(*(_QWORD *)(PnprContext + 33160), &v24);
  }
  ((void (__fastcall *)(_QWORD))off_140C01A90[0])(*(_QWORD *)(PnprContext + 33160));
  if ( (*(_DWORD *)(PnprContext + 33184) & 2) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(PnprContext + 33224))(*(_QWORD *)(PnprContext + 33168), v29, 0LL);
  }
  KeResumeClockTimerSafe();
  if ( (*(_DWORD *)(PnprContext + 64) & 0x20) != 0 && v6 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v13 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( v13 )
    {
      _m_prefetchw(v13);
      v14 = *v13;
      do
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange(v13, v14 & 0xFFDFFFFF, v14);
      }
      while ( v15 != v14 );
      if ( (v14 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  KeRestoreProcessorSpecificFeatures(&v30);
  if ( v10 )
  {
    KeRestoreExtendedAndSupervisorState((__int64)v25);
  }
  KeRestoreIptStateAfterProcessorComesOnline();
  _InterlockedAdd((volatile signed __int32 *)(PnprContext + 204), 1u);
LABEL_33:
  if ( *(_DWORD *)(*(_QWORD *)(PnprContext + 24) + 4LL) && (*(_DWORD *)(PnprContext + 64) & 8) == 0 )
  {
    while ( *(int *)(PnprContext + 200) < 2 )
    {
      _mm_pause();
    }
    if ( (int)PnprMirrorMarkedPages() < 0 )
    {
      v16 = PnprContext;
      v17 = *(_DWORD *)(PnprContext + 33272);
      if ( !v17 )
      {
        v17 = 2266;
      }
      *(_DWORD *)(PnprContext + 33272) = v17;
      v18 = *(_DWORD *)(v16 + 33276);
      if ( !v18 )
      {
        v18 = 1;
      }
      *(_DWORD *)(v16 + 33276) = v18;
    }
    _InterlockedAdd((volatile signed __int32 *)(PnprContext + 204), 1u);
  }
  while ( *(int *)(PnprContext + 200) < 4 )
  {
    _mm_pause();
  }
  PnprGetStackLimits((char **)(PnprContext + 216 + 8LL * v4), (unsigned __int64 *)(PnprContext + 16600 + 8LL * v4));
  _InterlockedAdd((volatile signed __int32 *)(PnprContext + 204), 1u);
  while ( *(int *)(PnprContext + 200) < 5 )
  {
    _mm_pause();
  }
  if ( (*(_DWORD *)(PnprContext + 64) & 0x20) != 0 )
  {
    while ( *(int *)(PnprContext + 200) < 6 )
    {
      _mm_pause();
    }
    v19 = *(_QWORD *)(**(_QWORD **)(PnprContext + 16) + 8LL * ProcNumber.Group);
    if ( _bittest64(&v19, ProcNumber.Number) )
    {
      ((void (__fastcall *)(__int64))off_140C01B00[0])(v24);
    }
    else if ( v6 )
    {
      v20 = KeGetCurrentPrcb();
      v21 = (signed __int32 *)v20->SchedulerAssist;
      if ( v21 )
      {
        _m_prefetchw(v21);
        v22 = *v21;
        do
        {
          v23 = v22;
          v22 = _InterlockedCompareExchange(v21, v22 & 0xFFDFFFFF, v22);
        }
        while ( v23 != v22 );
        if ( (v22 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v20);
        }
      }
      _enable();
    }
  }
  _InterlockedAdd((volatile signed __int32 *)(PnprContext + 188), 1u);
  while ( *(_DWORD *)(PnprContext + 188) < v5 )
  {
    _mm_pause();
  }
}
