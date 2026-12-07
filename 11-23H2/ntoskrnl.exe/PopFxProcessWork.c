/*
 * XREFs of PopFxProcessWork
 * Callers:
 *     PoFxCompleteIdleState
 *     PopFxActivateComponentWorker
 *     PopFxDispatchPluginWorkOnce
 *     PopFxIdleWorkerTail
 * Callees:
 *     _guard_dispatch_icall
 *     IoAcquireRemoveLockEx
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopDiagTraceFxComponentIdleState
 *     PopDiagTraceFxComponentLogicalCondition
 *     PopDiagTraceFxDevicePowerRequirement
 *     PopDiagTraceFxPerfRequestProgress
 *     PopFxAcpiForwardPepAcpiNotifyRequest
 *     PopFxAcpiForwardPepWorkRequest
 *     PopFxAddLogEntry
 *     PopFxBugCheck
 *     PopFxCompleteComponentActivation
 *     PopFxCompleteComponentPerfState
 *     PopFxCompleteDevicePowerRequired
 *     PopFxDeliverDevicePowerRequired
 *     PopFxScheduleDeviceIdleTimer
 *     PopFxUpdateDeviceIdleTimer
 *     PopPepCompleteComponentIdleState
 *     PopPepProcessEvent
 *     PopPluginComponentIdleState
 *     PopPluginDevicePower
 */

void __fastcall PopFxProcessWork(ULONG_PTR BugCheckParameter2, unsigned int *a2, __int64 a3)
{
  int *v5; // rdi
  ULONG_PTR v6; // rdx
  char v7; // r13
  __int64 v8; // r9
  ULONG_PTR v9; // rbx
  __int64 v10; // rcx
  char v11; // di
  unsigned __int64 v12; // rbp
  ULONG_PTR v13; // rsi
  ULONG_PTR v14; // rdi
  __int64 v15; // rbx
  unsigned __int64 v16; // r14
  void (__fastcall *v17)(_QWORD, _QWORD); // rax
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  BOOLEAN v20; // al
  char v21; // al
  __int64 v22; // rbp
  __int64 v23; // r14
  __int64 v24; // rbx
  int v25; // ecx
  signed __int32 v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned __int8 v29; // al
  struct _KPRCB *v30; // r10
  _DWORD *v31; // r9
  int v32; // eax
  bool v33; // zf
  __int64 v34; // rsi
  __int64 v35; // rdx
  __int64 v36; // r14
  __int64 v37; // rbp
  signed __int32 v38; // ebx
  ULONG_PTR v39; // rsi
  unsigned int v40; // ebx
  __int64 v41; // rbx
  KSPIN_LOCK *v42; // rbp
  unsigned __int64 v43; // rsi
  unsigned __int8 v44; // al
  struct _KPRCB *v45; // r9
  int v46; // eax
  _DWORD *v47; // r8
  ULONG_PTR v48; // rbx
  NTSTATUS v49; // esi
  __int64 v50; // rax
  __int64 v51; // rdx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  int v54; // eax
  _DWORD *SchedulerAssist; // r8
  int RemlockSize; // [rsp+20h] [rbp-88h]
  _QWORD v57[4]; // [rsp+40h] [rbp-68h] BYREF
  NTSTATUS v58; // [rsp+60h] [rbp-48h]
  int v59; // [rsp+64h] [rbp-44h]
  __int64 v60; // [rsp+C0h] [rbp+18h] BYREF

  v60 = 0LL;
  if ( *a2 > 8 )
  {
    PopFxBugCheck(0x603uLL, BugCheckParameter2, (int)*a2, 0LL);
  }
  v5 = (int *)(a2 + 2);
  while ( 1 )
  {
    v6 = (int)*a2;
    v7 = 0;
    v8 = 1LL;
    if ( !(_DWORD)v6 )
    {
      v13 = *(_QWORD *)v5;
      if ( BugCheckParameter2 )
      {
LABEL_112:
        PopFxBugCheck(0x603uLL, BugCheckParameter2, v6, 0LL);
      }
      v14 = (unsigned int)v5[2];
      if ( (unsigned int)v14 >= *(_DWORD *)(v13 + 828) )
      {
        PopFxBugCheck(0x611uLL, 0LL, v13, v14);
      }
      _mm_lfence();
      v15 = *(_QWORD *)(*(_QWORD *)(v13 + 832) + 8 * v14);
      if ( *(_DWORD *)(v15 + 152) )
      {
        PopFxBugCheck(0x615uLL, 0LL, (unsigned int)v14, 0LL);
      }
      if ( *(int *)(v15 + 88) < 0 )
      {
        PopFxBugCheck(0x615uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v13 + 832) + 8 * v14), 1uLL);
      }
      if ( (*(_DWORD *)(v15 + 88) & 0x3FFFFFFF) == 0 )
      {
        PopFxBugCheck(0x615uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v13 + 832) + 8 * v14), 2uLL);
      }
      if ( *(_DWORD *)(v15 + 140) )
      {
        PopFxBugCheck(0x615uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v13 + 832) + 8 * v14), 3uLL);
      }
      v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v15 + 200));
      if ( *(_DWORD *)(v15 + 216) == 1 )
      {
        *(_QWORD *)(v15 + 224) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_BYTE *)(v15 + 208) = 1;
      }
      KxReleaseSpinLock((volatile signed __int64 *)(v15 + 200));
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v16 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v54 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v16 + 1));
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v33 = (v54 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v54;
          if ( v33 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(v16);
      PopDiagTraceFxComponentLogicalCondition(*(_QWORD *)(v13 + 48), v14, 1u);
      v17 = *(void (__fastcall **)(_QWORD, _QWORD))(v13 + 112);
      if ( v17 )
      {
        v17(*(_QWORD *)(v13 + 192), (unsigned int)v14);
      }
      PopPepProcessEvent(
        *(_QWORD *)(v13 + 56),
        (LONG *)(*(_QWORD *)(v13 + 56) + 208LL * (unsigned int)v14 + 192),
        2,
        3u,
        RemlockSize,
        0LL);
      PopFxCompleteComponentActivation(v13, v15, 1);
      return;
    }
    if ( (_DWORD)v6 != 1 )
    {
      break;
    }
    v22 = *(_QWORD *)v5;
    if ( BugCheckParameter2 )
    {
      goto LABEL_112;
    }
    v23 = (unsigned int)v5[2];
    if ( (unsigned int)v23 >= *(_DWORD *)(v22 + 828) )
    {
      PopFxBugCheck(0x611uLL, 0LL, *(_QWORD *)v5, (unsigned int)v5[2]);
    }
    _mm_lfence();
    v24 = *(_QWORD *)(*(_QWORD *)(v22 + 832) + 8 * v23);
    if ( (unsigned int)v5[3] >= *(_DWORD *)(v24 + 156) )
    {
      PopFxBugCheck(0x616uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v22 + 832) + 8 * v23), 0LL);
    }
    v25 = v5[3];
    if ( v25 == *(_DWORD *)(v24 + 152) )
    {
      PopFxBugCheck(0x616uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v22 + 832) + 8 * v23), 1uLL);
    }
    if ( v25 && *(_DWORD *)(v24 + 152) )
    {
      PopFxBugCheck(0x616uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v22 + 832) + 8 * v23), 2uLL);
    }
    *(_DWORD *)(v24 + 152) = v5[3];
    *(_DWORD *)(v24 + 140) = 2;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v22 + 128))(
      *(_QWORD *)(v22 + 192),
      (unsigned int)v23,
      (unsigned int)v5[3],
      1LL);
    v26 = _InterlockedExchangeAdd((volatile signed __int32 *)(v24 + 140), 0xFFFFFFFF);
    v27 = *(_QWORD *)(v22 + 48);
    if ( v26 == 1 )
    {
      PopDiagTraceFxComponentIdleState(v27, v23, v5[3]);
      v7 = PopPluginComponentIdleState(v22, v23, v28, a2);
    }
    else
    {
      PopFxAddLogEntry(v27, v23, 14, 0LL);
    }
LABEL_18:
    if ( !v7 )
    {
      return;
    }
  }
  if ( (_DWORD)v6 == 2 )
  {
    v9 = *((_QWORD *)a2 + 1);
    if ( BugCheckParameter2 )
    {
      goto LABEL_112;
    }
    v10 = *(_QWORD *)(v9 + 48);
    v11 = *((_BYTE *)a2 + 16);
    if ( v10 )
    {
      PopDiagTraceFxDevicePowerRequirement(v10, 1, *((_BYTE *)a2 + 16));
    }
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 360));
    if ( !v11 )
    {
      _m_prefetchw((const void *)(v9 + 32));
      if ( (_InterlockedOr((volatile signed __int32 *)(v9 + 32), 0) & 0x80u) != 0 )
      {
        PopFxBugCheck(0x609uLL, 0LL, v9, 1uLL);
      }
      PopPluginDevicePower(v9, 0, 0LL);
      _InterlockedOr((volatile signed __int32 *)(v9 + 32), 0x80u);
      if ( *(_QWORD *)(v9 + 144) )
      {
        if ( *(_DWORD *)(v9 + 36) || *(_DWORD *)(v9 + 40) || (*(_DWORD *)(v9 + 32) & 4) != 0 )
        {
          PopFxBugCheck(0x610uLL, 0LL, v9, 0LL);
        }
        *(_DWORD *)(v9 + 40) = 2;
        if ( !PopFxScheduleDeviceIdleTimer(v9) )
        {
          PopDiagTraceFxDevicePowerRequirement(*(_QWORD *)(v9 + 48), 0, 0);
          (*(void (__fastcall **)(_QWORD))(v9 + 144))(*(_QWORD *)(v9 + 192));
          _InterlockedOr((volatile signed __int32 *)(v9 + 32), 0x40u);
          if ( _InterlockedDecrement((volatile signed __int32 *)(v9 + 40)) )
          {
            PopFxAddLogEntry(*(_QWORD *)(v9 + 48), 0, 17, 0LL);
          }
        }
      }
      else
      {
        PopDiagTraceFxDevicePowerRequirement(*(_QWORD *)(v9 + 48), 0, 0);
        _InterlockedOr((volatile signed __int32 *)(v9 + 32), 0x40u);
      }
      goto LABEL_16;
    }
    *(_DWORD *)(v9 + 36) = 2;
    _m_prefetchw((const void *)(v9 + 32));
    v18 = *(_DWORD *)(v9 + 32);
    do
    {
      v19 = v18;
      v18 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 32), v18 & 0xFFFFFF7F, v18);
    }
    while ( v19 != v18 );
    if ( (v18 & 0x80u) == 0 )
    {
      PopFxBugCheck(0x609uLL, 0LL, v9, 0LL);
    }
    _m_prefetchw((const void *)(v9 + 32));
    if ( (_InterlockedOr((volatile signed __int32 *)(v9 + 32), 0) & 4) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v9 + 32), 0xFFFFFFFB);
      *(_DWORD *)(v9 + 40) = 0;
      v20 = KeCancelTimer((PKTIMER)(v9 + 368));
      _InterlockedAdd((volatile signed __int32 *)(v9 + 36), 0xFFFFFFFF);
      if ( !v20 )
      {
        goto LABEL_16;
      }
      v21 = PopFxCompleteDevicePowerRequired(v9, (__int64)a2);
    }
    else
    {
      if ( *(_DWORD *)(v9 + 40) )
      {
LABEL_16:
        KxReleaseSpinLock((volatile signed __int64 *)(v9 + 360));
        if ( (_DWORD)KiIrqlFlags )
        {
          v29 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && (unsigned __int8)v12 <= 0xFu && v29 >= 2u )
          {
            v30 = KeGetCurrentPrcb();
            v31 = v30->SchedulerAssist;
            v32 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v12 + 1));
            v33 = (v32 & v31[5]) == 0;
            a3 = (unsigned int)v32 & v31[5];
            v31[5] = a3;
            if ( v33 )
            {
              KiRemoveSystemWorkPriorityKick(v30);
            }
          }
        }
        __writecr8(v12);
        v5 = (int *)(a2 + 2);
        goto LABEL_18;
      }
      v21 = PopFxDeliverDevicePowerRequired(v9, (__int64)a2);
    }
    v7 = v21;
    goto LABEL_16;
  }
  if ( (_DWORD)v6 == 3 )
  {
    v48 = *(_QWORD *)v5;
    v49 = STATUS_NOT_IMPLEMENTED;
    if ( *(_QWORD *)(*(_QWORD *)v5 + 152LL) )
    {
      v49 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v48 + 240), 0LL, &Src, 1u, 0x20u);
      if ( v49 >= 0 )
      {
        v49 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *))(v48 + 152))(
                *(_QWORD *)(v48 + 192),
                *((_QWORD *)v5 + 1),
                *((_QWORD *)v5 + 3),
                *((_QWORD *)v5 + 4),
                *((_QWORD *)v5 + 5),
                *((_QWORD *)v5 + 6),
                &v60);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v48 + 244), 0xFFFFFFFF) == 1 )
        {
          KeSetEvent((PRKEVENT)(v48 + 248), 0, 0);
        }
      }
    }
    v50 = *(_QWORD *)(v48 + 56);
    v59 = 0;
    v58 = v49;
    v51 = *(_QWORD *)(v50 + 32);
    v57[0] = *(_QWORD *)(v51 + 72);
    v57[1] = *((_QWORD *)v5 + 1);
    v57[2] = *((_QWORD *)v5 + 2);
    v57[3] = v60;
    (*(void (__fastcall **)(__int64, _QWORD *, __int64, __int64))(*(_QWORD *)(v51 + 64) + 96LL))(15LL, v57, a3, v8);
  }
  else if ( (_DWORD)v6 == 4 )
  {
    v41 = *(_QWORD *)v5;
    v42 = (KSPIN_LOCK *)(*(_QWORD *)v5 + 360LL);
    v43 = KeAcquireSpinLockRaiseToDpc(v42);
    if ( *((_BYTE *)v5 + 8) )
    {
      _InterlockedOr((volatile signed __int32 *)(v41 + 32), 8u);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)(v41 + 32), 0xFFFFFFF7);
    }
    PopFxUpdateDeviceIdleTimer(v41);
    KxReleaseSpinLock((volatile signed __int64 *)v42);
    if ( (_DWORD)KiIrqlFlags )
    {
      v44 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v44 <= 0xFu && (unsigned __int8)v43 <= 0xFu && v44 >= 2u )
      {
        v45 = KeGetCurrentPrcb();
        v46 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v43 + 1));
        v47 = v45->SchedulerAssist;
        v33 = (v46 & v47[5]) == 0;
        v47[5] &= v46;
        if ( v33 )
        {
          KiRemoveSystemWorkPriorityKick(v45);
        }
      }
    }
    __writecr8(v43);
  }
  else
  {
    if ( (_DWORD)v6 != 5 )
    {
      if ( (_DWORD)v6 != 6 )
      {
        if ( (_DWORD)v6 == 7 )
        {
          PopFxAcpiForwardPepAcpiNotifyRequest(*(_QWORD *)v5, (int *)a2);
        }
        else if ( (_DWORD)v6 == 8 )
        {
          PopFxAcpiForwardPepWorkRequest(*(_QWORD *)v5, (int *)a2);
        }
        return;
      }
      v34 = *(_QWORD *)v5;
      if ( BugCheckParameter2 )
      {
        v35 = (unsigned int)v5[2];
        if ( (unsigned int)v35 >= *(_DWORD *)(v34 + 828) )
        {
          PopFxBugCheck(0x611uLL, BugCheckParameter2, *(_QWORD *)v5, (unsigned int)v5[2]);
        }
        _mm_lfence();
        v36 = *(_QWORD *)(*(_QWORD *)(v34 + 832) + 8 * v35);
        v37 = *(_QWORD *)(v36 + 424);
        v38 = _InterlockedDecrement((volatile signed __int32 *)(v37 + 40));
        _InterlockedOr((volatile signed __int32 *)(v37 + 40), 0x20000000u);
        if ( (v38 & 0x8000000) == 0 )
        {
          PopFxAddLogEntry(*(_QWORD *)(v34 + 48), v35, 20, 1LL);
        }
        PopDiagTraceFxPerfRequestProgress((__int64 *)v37, v38 & 7);
        PopFxCompleteComponentPerfState(v34, *(_DWORD *)(v36 + 16), *(_QWORD *)(v36 + 424), *((_BYTE *)v5 + 12));
        return;
      }
LABEL_80:
      PopFxBugCheck(0x603uLL, 0LL, v6, 0LL);
    }
    v39 = *(_QWORD *)v5;
    if ( !BugCheckParameter2 )
    {
      goto LABEL_80;
    }
    v40 = v5[2];
    if ( v40 >= *(_DWORD *)(v39 + 828) )
    {
      PopFxBugCheck(0x611uLL, BugCheckParameter2, *(_QWORD *)v5, (unsigned int)v5[2]);
    }
    PopFxAddLogEntry(*(_QWORD *)(v39 + 48), v40, 18, 1LL);
    PopPepCompleteComponentIdleState(*(_QWORD *)(v39 + 56), v40);
  }
}
