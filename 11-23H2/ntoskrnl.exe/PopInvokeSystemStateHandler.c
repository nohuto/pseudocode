/*
 * XREFs of PopInvokeSystemStateHandler
 * Callers:
 *     PopEndMirroring
 *     PopShutdownSystem
 *     PopTransitionToSleep
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     BgLibraryInitialize
 *     DbgBreakPointWithStatus
 *     EtwTraceKernelEvent
 *     HalReturnToFirmware
 *     KeBugCheckEx
 *     KeInitializeDpc
 *     KeInsertQueueDpc
 *     KeQueryPerformanceCounter
 *     KeRebaselineInterruptTime
 *     KeRebaselineSystemTime
 *     KeResumeDynamicTracing
 *     KeSetSystemGroupAffinityThread
 *     KeSuspendDynamicTracing
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiConvertHiberPhasePages
 *     MiUpdateUserMappings
 *     MmInvalidateDumpAddresses
 *     PopCheckpointSystemSleep
 *     PopIssueNextState
 *     RtlpInterlockedPushEntrySList
 *     VfIsVerifierEnabled
 *     VfNotifyOfHibernate
 */

__int64 __fastcall PopInvokeSystemStateHandler(int a1, __int64 a2)
{
  __int64 v2; // r15
  unsigned __int8 CurrentIrql; // r13
  signed int v5; // r12d
  __int64 v7; // rcx
  _DWORD *SchedulerAssist; // r9
  __int64 v9; // rdx
  unsigned int v10; // ebx
  int v11; // edi
  __int64 *v12; // rsi
  LARGE_INTEGER PerformanceCounter; // rdi
  __int64 v14; // rbx
  unsigned __int64 v15; // rcx
  char v16; // bl
  bool v17; // zf
  char v18; // bl
  __int64 v19; // rcx
  char v20; // al
  unsigned __int8 v21; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v23; // r8
  int v24; // eax
  LARGE_INTEGER v25; // [rsp+30h] [rbp-D0h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+38h] [rbp-C8h] BYREF
  LARGE_INTEGER v27; // [rsp+48h] [rbp-B8h] BYREF
  _KDPC Dpc; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD DeferredContext[10]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v30; // [rsp+E0h] [rbp-20h] BYREF
  int v31; // [rsp+E8h] [rbp-18h]
  int v32; // [rsp+ECh] [rbp-14h]
  _QWORD v33[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v34[2]; // [rsp+100h] [rbp+0h] BYREF
  _SLIST_ENTRY v35[10]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v36; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v37; // [rsp+1C0h] [rbp+C0h]

  v2 = a1;
  v25.QuadPart = 0LL;
  CurrentIrql = 0;
  Affinity = 0LL;
  v5 = -1073741823;
  memset(&Dpc, 0, 60);
  memset(DeferredContext, 0, sizeof(DeferredContext));
  LODWORD(DeferredContext[5]) = v2;
  v37 = 0LL;
  DeferredContext[0] = &v36;
  DeferredContext[4] = &PopPowerStateNotifyHandler;
  v36 = 0LL;
  if ( (_DWORD)v2 != 7 )
  {
    DeferredContext[0] = (char *)&PopPowerStateHandlers + 24 * v2;
    if ( !*(_QWORD *)(DeferredContext[0] + 8LL) )
    {
      return 3221225664LL;
    }
  }
  LODWORD(DeferredContext[6]) = KeNumberProcessors_0;
  HIDWORD(DeferredContext[7]) = KeNumberProcessors_0;
  LODWORD(DeferredContext[7]) = 1;
  if ( (unsigned int)(v2 - 4) > 1 )
  {
    if ( PopCheckpointSystemSleepEnabled )
    {
      v7 = *(unsigned int *)(DeferredContext[0] + 16LL);
      LODWORD(v7) = v7 | 0x40000;
      *(_QWORD *)(DeferredContext[0] + 16LL) = v7;
    }
    if ( ((_DWORD)v2 == 3 || (_DWORD)v2 == 6) && a2 )
    {
      DeferredContext[3] = a2;
      DeferredContext[1] = PopSaveHiberContextWrapper;
      DeferredContext[2] = a2;
    }
  }
  memset(v35, 0, sizeof(v35));
  if ( a2 )
  {
    PopHibernateSystemContext = DeferredContext[0];
    v12 = &PopHibernateSystemContext;
    qword_140D188A8 = DeferredContext[1];
    qword_140D188B0 = DeferredContext[2];
    qword_140D188B8 = DeferredContext[3];
    qword_140D188C0 = DeferredContext[4];
    dword_140D188C8 = DeferredContext[5];
    byte_140D188CC = BYTE4(DeferredContext[5]);
    dword_140D188D0 = DeferredContext[6];
    qword_140D188D8 = DeferredContext[7];
    RtlpInterlockedPushEntrySList(&stru_140D188E0, &v35[9]);
  }
  else
  {
    Affinity.Reserved[1] = 0;
    *(_DWORD *)&Affinity.Group = (unsigned __int16)((unsigned int)KiProcessorIndexToNumberMappingTable[0] >> 6);
    Affinity.Mask = 1LL << (KiProcessorIndexToNumberMappingTable[0] & 0x3F);
    Affinity.Reserved[2] = 0;
    KeSetSystemGroupAffinityThread(&Affinity, 0LL);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v9) = 4;
      }
      else
      {
        v9 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v9;
    }
    KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)PopInvokeStateHandlerTargetProcessor, DeferredContext);
    v10 = 0;
    for ( Dpc.Importance = 2; v10 < (unsigned int)KeNumberProcessors_0; ++v10 )
    {
      if ( v10 != KeGetCurrentPrcb()->Number )
      {
        v11 = HIDWORD(DeferredContext[6]);
        if ( !Dpc.DpcData )
        {
          Dpc.Number = v10 + 2048;
        }
        KeInsertQueueDpc(&Dpc, 0LL, 0LL);
        while ( v11 == HIDWORD(DeferredContext[6]) )
        {
          _mm_pause();
        }
      }
    }
    v12 = DeferredContext;
  }
  PopIssueNextState((__int64)v12, v35, 2);
  PopIssueNextState((__int64)v12, v35, 3);
  if ( dword_140C3D120 == 4 )
  {
    PerformanceCounter.QuadPart = 0LL;
    v14 = 1000000LL * KeGetCurrentPrcb()->MHz;
  }
  else
  {
    v14 = PopQpcFrequency;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  if ( (xmmword_140D1EAD0 & 0x8000) != 0 )
  {
    v32 = 0;
    v30 = v34;
    v34[0] = PerformanceCounter.QuadPart;
    v34[1] = v14;
    v31 = 16;
    EtwTraceKernelEvent((__int64)&v30, 1u, 0x80008000, 4656, 4200450);
  }
  PopIssueNextState((__int64)v12, v35, 4);
  if ( a2 )
  {
    RtlpDebugPrintCallbacksActive = 0;
    if ( (unsigned int)VfIsVerifierEnabled() )
    {
      VfNotifyOfHibernate(1);
    }
  }
  PoAllProcIntrDisabled = 1;
  PopCheckpointSystemSleep(17);
  if ( *((int *)&v35[7].Next + 2) >= 0 )
  {
    *((_BYTE *)v12 + 44) = 1;
    PopIssueNextState((__int64)v12, v35, 12);
    if ( (_DWORD)v2 != 3 && (_DWORD)v2 != 6 )
    {
      off_140C01CD8[0]();
    }
    if ( a2 )
    {
      PopIssueNextState((__int64)v12, v35, 5);
      KeSuspendDynamicTracing();
      if ( !_bittest(&PopSimulateHiberBugcheck, 8u) )
      {
        MiUpdateUserMappings();
      }
      PopIssueNextState((__int64)v12, v35, 10);
    }
    PopCheckpointSystemSleep(18);
    PopIssueNextState((__int64)v12, v35, 6);
    PopCheckpointSystemSleep(26);
    v5 = *((_DWORD *)&v35[7].Next + 2);
    KeRebaselineInterruptTime();
    off_140C01CC8[0]();
    if ( a2 && v5 == 1073742484 )
    {
      PopIssueNextState((__int64)v12, v35, 7);
    }
    PopIssueNextState((__int64)v12, v35, 8);
    if ( a2 )
    {
      if ( v5 == 1073742484 )
      {
        PopCheckpointSystemSleep(27);
        PopIssueNextState((__int64)v12, v35, 9);
        PopCheckpointSystemSleep(32);
      }
      MmInvalidateDumpAddresses(qword_140C3CE28, 0x13uLL);
      v15 = *(_QWORD *)(a2 + 304);
      if ( v15 )
      {
        MmInvalidateDumpAddresses(v15, (unsigned int)(16 * *(_DWORD *)(a2 + 256)));
      }
      PopIssueNextState((__int64)v12, v35, 10);
      if ( !_bittest(&PopSimulateHiberBugcheck, 8u) )
      {
        MiUpdateUserMappings();
        MiConvertHiberPhasePages(0LL);
      }
      *(_BYTE *)(a2 + 3) = 0;
      KeResumeDynamicTracing();
      PopIssueNextState((__int64)v12, v35, 11);
    }
    v16 = PopDebugFlags;
    if ( (PopDebugFlags & 1) != 0 && (_BYTE)KdDebuggerEnabled )
    {
      DbgBreakPointWithStatus(v5);
    }
    if ( (v16 & 2) != 0 )
    {
      KeBugCheckEx(0xA0u, 0xAuLL, 0LL, 0LL, 0LL);
    }
    PopNoMoreInput = 0;
    if ( v5 >= 0 )
    {
      ++PoPowerSequence;
      PopFullWake = 0;
      PopPendingUserPresenceDuringSystemSleep = 0;
      PopPendingUserPresenceMonitorOnReason = 0;
      dword_140C3CD48 = 1;
      if ( PoResumeFromHibernate )
      {
        _InterlockedOr(&PopPendingUserPresenceDuringSystemSleep, 1u);
        _InterlockedOr(&PopPendingUserPresenceMonitorOnReason, 0x19u);
      }
    }
    *((_BYTE *)v12 + 44) = 0;
    PopIssueNextState((__int64)v12, v35, 12);
  }
  if ( a2 )
  {
    if ( v5 == -1073741632 )
    {
      if ( (PopSimulate & 0x1000) == 0 )
      {
        while ( 1 )
        {
          ;
        }
      }
      *(_BYTE *)a2 = 1;
LABEL_71:
      v17 = qword_140C3DA60 == 0;
      *v12 = (__int64)&unk_140C3DA58;
      v12[3] = 0LL;
      if ( !v17 )
      {
        PopIssueNextState((__int64)v12, v35, 6);
      }
      HalReturnToFirmware(3);
    }
    PoHiberInProgress = 0;
    *(_DWORD *)(a2 + 188) = v5;
    if ( *(_BYTE *)a2 )
    {
      goto LABEL_71;
    }
    if ( (unsigned int)VfIsVerifierEnabled() )
    {
      VfNotifyOfHibernate(0);
    }
    if ( RtlpDebugPrintCallbackList == (_UNKNOWN *)&RtlpDebugPrintCallbackList )
    {
      RtlpDebugPrintCallbacksActive = 1;
    }
    *(_DWORD *)(a2 + 188) = 1073742484;
  }
  KeRebaselineInterruptTime();
  KeRebaselineSystemTime();
  PopCheckpointSystemSleep(33);
  PoAllProcIntrDisabled = 0;
  PopIssueNextState((__int64)v12, v35, 13);
  if ( v5 >= 0 )
  {
    if ( dword_140C3D120 != 4 || PoResumeFromHibernate )
    {
      v18 = 0;
      v25 = KeQueryPerformanceCounter(0LL);
      qword_140C3D468 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - qword_140C394B0;
    }
    else
    {
      v18 = 1;
      if ( !((unsigned __int8 (__fastcall *)(LARGE_INTEGER *, _QWORD))off_140C01AB0[0])(&v25, 0LL) )
      {
        v25.QuadPart = 0LL;
      }
    }
    if ( (xmmword_140D1EAD0 & 0x8000) != 0 )
    {
      v27 = v25;
      v33[1] = 8LL;
      v33[0] = &v27;
      EtwTraceKernelEvent((__int64)v33, 1u, 0x80008000, 4657, 4200450);
    }
    if ( v18 )
    {
      v25.QuadPart = v25.QuadPart / (1000 * (unsigned __int64)KeGetCurrentPrcb()->MHz) * (PopQpcFrequency / 0x3E8);
      qword_140C3D348 = v25.QuadPart - PerformanceCounter.QuadPart;
    }
  }
  PopIssueNextState((__int64)v12, v35, 14);
  PopIssueNextState((__int64)v12, v35, 15);
  PopIssueNextState((__int64)v12, v35, 16);
  if ( *((int *)&v35[7].Next + 2) >= 0 )
  {
    v19 = *v12;
    *((_DWORD *)&v35[7].Next + 2) = 0;
    v20 = *(_BYTE *)(v19 + 5);
    if ( v20 != -1 )
    {
      *(_BYTE *)(v19 + 5) = v20 + 1;
    }
  }
  if ( a2 )
  {
    if ( v5 == 1073742484 && !byte_140C3CE41 && byte_140D18258 )
    {
      BgLibraryInitialize((__int64)qword_140D18750, 0);
    }
  }
  else
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      v21 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && CurrentIrql <= 0xFu && v21 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v23 = CurrentPrcb->SchedulerAssist;
        v24 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v17 = (v24 & v23[5]) == 0;
        v23[5] &= v24;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
  }
  return *((unsigned int *)&v35[7].Next + 2);
}
