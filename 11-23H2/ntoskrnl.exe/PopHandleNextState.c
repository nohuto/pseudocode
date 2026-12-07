/*
 * XREFs of PopHandleNextState
 * Callers:
 *     PopInvokeStateHandlerTargetProcessor
 *     PopIssueNextState
 * Callees:
 *     _guard_dispatch_icall
 *     HvlEnlightenProcessor
 *     KdPowerTransition
 *     KeFlushCurrentTbImmediately
 *     KeForceAttachProcess
 *     KeForceDetachProcess
 *     KeQueryPerformanceCounter
 *     KeRestoreExtendedAndSupervisorState
 *     KeRestoreIptStateAfterProcessorComesOnline
 *     KeRestoreProcessorSpecificFeatures
 *     KeResumeClockTimer
 *     KeSaveExtendedAndSupervisorState
 *     KeSaveIptStateBeforeProcessorGoesOffline
 *     KeSaveProcessorSpecificFeatures
 *     KeSuspendClockTimer
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     PopFxNotifySystemStateTransition
 *     PopRestoreHiberContext
 *     PopSstDiagInitializeResumeTimer
 *     PpmResetPerfEngineForProcessor
 */

void __fastcall PopHandleNextState(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KPRCB *CurrentPrcb; // rsi
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  int v13; // ebp
  unsigned __int8 CurrentIrql; // dl
  _DWORD *SchedulerAssist; // r10
  __int64 v16; // r9
  volatile signed __int32 *v17; // rdx
  char v18; // dl
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  struct _KPRCB *v24; // rcx
  signed __int32 *v25; // r8
  signed __int32 v26; // eax
  signed __int32 v27; // ett
  unsigned __int64 v28; // rbx
  unsigned __int8 v29; // al
  struct _KPRCB *v30; // r10
  _DWORD *v31; // r8
  int v32; // eax
  bool v33; // zf
  __int64 v34; // rdx
  __int16 v35; // [rsp+50h] [rbp-8h]
  int v36; // [rsp+60h] [rbp+8h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  v36 = 0;
  while ( *(_DWORD *)(a1 + 56) == *(_DWORD *)a2 )
  {
    KeYieldProcessorEx(&v36);
  }
  v6 = *(_DWORD *)(a1 + 56);
  *(_DWORD *)a2 = v6;
  if ( v6 <= 9 )
  {
    if ( v6 == 9 )
    {
      PopRestoreHiberContext(*(_QWORD *)(a1 + 24));
      goto LABEL_76;
    }
    v7 = v6 - 2;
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
            v11 = v10 - 1;
            if ( v11 )
            {
              v12 = v11 - 1;
              if ( v12 )
              {
                if ( v12 == 1 )
                {
                  KeRestoreProcessorSpecificFeatures((unsigned __int64 *)(a2 + 112));
                }
              }
              else
              {
                HvlEnlightenProcessor(1);
              }
            }
            else
            {
              if ( (PopSimulate & 0x800000) != 0 && *(_QWORD *)(a1 + 8) )
              {
                v13 = 0;
                PoResumeFromHibernate = 1;
              }
              else
              {
                if ( !CurrentPrcb->Number && !*(_QWORD *)(a1 + 8) )
                {
                  KdPowerTransition(4);
                }
                v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)a1 + 8LL))(
                        *(_QWORD *)(*(_QWORD *)a1 + 16LL),
                        *(_QWORD *)(a1 + 8),
                        *(_QWORD *)(a1 + 16),
                        *(unsigned int *)(a1 + 48),
                        a1 + 60);
                if ( !CurrentPrcb->Number )
                {
                  if ( !PoResumeFromHibernate )
                  {
                    KdPowerTransition(1);
                  }
                  if ( !CurrentPrcb->Number )
                  {
                    PopSstDiagInitializeResumeTimer();
                    if ( !CurrentPrcb->Number )
                    {
                      qword_140C3D460 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - qword_140C394B0;
                    }
                  }
                }
              }
              *(_DWORD *)(a2 + 120) = v13;
            }
          }
          else if ( KeGetCurrentThread()->ApcState.Process != PsInitialSystemProcess )
          {
            *(_BYTE *)(a2 + 6) = 1;
            KeForceAttachProcess(PsInitialSystemProcess, (_OWORD *)(a2 + 64), 1);
          }
        }
        else
        {
          CurrentIrql = KeGetCurrentIrql();
          __writecr8(0xFuLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
          {
            SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
            if ( CurrentIrql == 15 )
            {
              LODWORD(v16) = 0x8000;
            }
            else
            {
              v16 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
            }
            SchedulerAssist[5] |= v16;
          }
          *(_BYTE *)(a2 + 7) = CurrentIrql;
          _disable();
          v17 = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
          if ( v17 )
          {
            _InterlockedOr(v17, 0x200000u);
          }
          *(_BYTE *)(a2 + 4) = (v35 & 0x200) != 0;
          KeSuspendClockTimer();
        }
      }
      else
      {
        KeSaveIptStateBeforeProcessorGoesOffline();
        *(_BYTE *)(a2 + 5) = 0;
        if ( ((SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledSupervisorFeatures) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
        {
          *(_BYTE *)(a2 + 5) = (int)KeSaveExtendedAndSupervisorState(
                                      (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledSupervisorFeatures) & 0xFFFFFFFFFFFFFFFCuLL,
                                      a2 + 8) >= 0;
        }
        KeSaveProcessorSpecificFeatures((unsigned __int64 *)(a2 + 112));
        *(_QWORD *)(a2 + 128) = KeGetPcr();
      }
      goto LABEL_76;
    }
    v18 = 1;
LABEL_44:
    PopFxNotifySystemStateTransition((__int64)CurrentPrcb, v18, dword_140C3D120);
    goto LABEL_76;
  }
  v19 = v6 - 10;
  if ( !v19 )
  {
    KeFlushCurrentTbImmediately(a1, a2);
    __wbinvd();
    goto LABEL_76;
  }
  v20 = v19 - 1;
  if ( v20 )
  {
    v21 = v20 - 1;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( !v23 )
        {
          v18 = 0;
          goto LABEL_44;
        }
        if ( v23 == 1 )
        {
          if ( *(_BYTE *)(a2 + 5) )
          {
            KeRestoreExtendedAndSupervisorState(a2 + 8);
          }
          KeRestoreIptStateAfterProcessorComesOnline();
          PpmResetPerfEngineForProcessor((__int64)CurrentPrcb, 1);
        }
      }
      else
      {
        KeResumeClockTimer();
        PpmResetPerfEngineForProcessor((__int64)CurrentPrcb, 0);
        if ( *(_BYTE *)(a2 + 4) )
        {
          v24 = KeGetCurrentPrcb();
          v25 = (signed __int32 *)v24->SchedulerAssist;
          if ( v25 )
          {
            _m_prefetchw(v25);
            v26 = *v25;
            do
            {
              v27 = v26;
              v26 = _InterlockedCompareExchange(v25, v26 & 0xFFDFFFFF, v26);
            }
            while ( v27 != v26 );
            if ( (v26 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v24);
            }
          }
          _enable();
        }
        v28 = *(unsigned __int8 *)(a2 + 7);
        if ( (_DWORD)KiIrqlFlags )
        {
          v29 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && (unsigned __int8)v28 <= 0xFu && v29 >= 2u )
          {
            v30 = KeGetCurrentPrcb();
            v31 = v30->SchedulerAssist;
            v32 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v28 + 1));
            v33 = (v32 & v31[5]) == 0;
            v31[5] &= v32;
            if ( v33 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v30);
            }
          }
        }
        __writecr8(v28);
      }
    }
    else
    {
      v34 = *(_QWORD *)(a1 + 32);
      if ( *(_QWORD *)v34 )
      {
        LOBYTE(a3) = *(_BYTE *)(a1 + 44);
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))v34)(*(unsigned int *)(a1 + 40), *(_QWORD *)(v34 + 8), a3);
      }
    }
  }
  else if ( *(_BYTE *)(a2 + 6) )
  {
    KeForceDetachProcess((__int64 *)(a2 + 64), 1);
    *(_BYTE *)(a2 + 6) = 0;
  }
LABEL_76:
  _InterlockedAdd((volatile signed __int32 *)(a1 + 52), 1u);
}
