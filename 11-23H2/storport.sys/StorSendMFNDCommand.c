/*
 * XREFs of StorSendMFNDCommand
 * Callers:
 *     StorGetMFNDCapabilities
 *     StorMFNDChildPFControl
 *     StorMFNDNameSpaceReadWrite
 *     StorMFNDNSPageMapControl
 *     StorQueryAndUpdateCachedMFNDOperationInfo
 *     StorQueryMFNDChildPFCommandPermission
 *     StorQueryMFNDChildPFGlobalProperty
 *     StorQueryMFNDChildPFList
 *     StorQueryMFNDChildPFQueuesState
 *     StorQueryMFNDChildPFSettings
 *     StorQueryMFNDMigrationQoS
 *     StorQueryMFNDNamespacePageMap
 *     StorQueryMFNDOperationInfo
 *     StorResetMFND
 *     StorRetrieveMFNDChildPFGlobalProperty
 *     StorSetMFNDChildPFCommandPermission
 *     StorSetMFNDChildPFGlobalProperty
 *     StorSetMFNDChildPFQoS
 *     StorSetMFNDChildPFQueuesState
 *     StorSetMFNDChildPFSettings
 *     StorSetMFNDMigrationQoS
 *     StorSetMFNDOperationInfo
 *     StorSetMFNDOperationPrivilege
 * Callees:
 *     IsUniqueTaggingEnabled
 *     RaidAdapterExecuteXrb
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocateSrb
 *     RaidBuildMdlForXrb
 *     RaidFreeSrb
 *     RaidPauseAdapterQueue
 *     RaidResumeAndRestartAdapterQueues
 *     RaidSrbStatusToNtStatus
 *     RaidXrbDeallocateResources
 *     RaidXrbSetCompletionRoutine
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     StorSetIoGatewayEmptyEvent
 */

__int64 __fastcall StorSendMFNDCommand(
        __int64 a1,
        void *a2,
        __int64 a3,
        ULONG a4,
        _OWORD *a5,
        char a6,
        unsigned int a7,
        char a8,
        unsigned int a9,
        _DWORD *a10,
        _DWORD *a11)
{
  _BYTE *v12; // r13
  __int64 v13; // rsi
  __int64 v14; // rax
  _BYTE *v15; // r15
  __int64 v16; // rcx
  int v17; // r12d
  char v18; // r14
  unsigned int v19; // ebx
  _BYTE *Srb; // rbp
  __int64 v21; // rdx
  _QWORD *ContiguousIoResources; // rax
  __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 v25; // rax
  int v26; // r14d
  char v27; // bl
  __int64 v28; // rcx
  int v29; // r10d
  __int64 v30; // rcx
  __int64 LockArray_high; // rdx
  unsigned int v32; // eax
  bool v33; // cc
  _OWORD *v34; // rax
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  int v39; // eax
  KIRQL v40; // bl
  _QWORD *v41; // [rsp+30h] [rbp-68h]
  _KEVENT Event; // [rsp+38h] [rbp-60h] BYREF
  LARGE_INTEGER Timeout; // [rsp+A0h] [rbp+8h] BYREF
  void *v44; // [rsp+A8h] [rbp+10h]
  __int64 v45; // [rsp+B0h] [rbp+18h]
  ULONG v46; // [rsp+B8h] [rbp+20h]

  v46 = a4;
  v45 = a3;
  v44 = a2;
  v12 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v13 = 0LL;
  v14 = *(_QWORD *)(a1 + 568);
  v15 = 0LL;
  v16 = a1 + 344;
  if ( (*(_DWORD *)(v14 + 184) & 0x4000) == 0 || !v16 || *(_BYTE *)(v16 + 98) != 1 )
  {
    return 3221225659LL;
  }
  v17 = a7 & 2;
  Timeout.LowPart = a7;
  v18 = a7 & 1;
  a6 = a7 & 1;
  if ( ((a7 & 1) != 0 || (a7 & 2) != 0) && (!a2 || !a4) )
  {
    return 3221225485LL;
  }
  v19 = (*(_DWORD *)(a1 + 484) + 7) & 0xFFFFFFF8;
  Srb = RaidAllocateSrb(*(void **)(a1 + 8), 0xAu, 1, 0);
  ContiguousIoResources = StorAllocateContiguousIoResources(v19 + 1104, v21, a1);
  v41 = ContiguousIoResources;
  v24 = (__int64)ContiguousIoResources;
  if ( Srb && ContiguousIoResources )
  {
    v13 = (__int64)(ContiguousIoResources + 6);
    RaidZeroXrb((__int64)(ContiguousIoResources + 6), v23, 0, 0LL);
    if ( v18 || v17 )
    {
      v25 = v45;
      if ( v45 )
      {
        *(_BYTE *)(v13 + 16) &= ~1u;
        *(_QWORD *)(v13 + 104) = v25;
      }
      else
      {
        v26 = RaidBuildMdlForXrb(v13, v44, v46);
        if ( v26 < 0 )
        {
          goto LABEL_33;
        }
      }
    }
    v27 = a8;
    if ( !a8 )
    {
      if ( Srb[2] == 40 )
      {
        *((_WORD *)Srb + 19) = 32;
      }
      else
      {
        Srb[9] = 32;
      }
    }
    RaSrbSetMiniportContext(a1, (__int64)Srb, (__int64)(v41 + 138));
    if ( v27 )
    {
      *(_BYTE *)(v13 + 17) |= 8u;
    }
    if ( *(_BYTE *)(a1 + 442) == 1 )
    {
      v12 = Srb;
      v15 = &Srb[*((unsigned int *)Srb + 30)];
      *((_DWORD *)Srb + 5) = 10;
      *((_DWORD *)Srb + 6) = v29;
      Srb[3] = 0;
      if ( IsUniqueTaggingEnabled(v28) )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 6080) + 8 * LockArray_high));
        v30 = **(_QWORD **)(*(_QWORD *)(a1 + 6080) + 8 * LockArray_high);
        *((_DWORD *)Srb + 11) = HIDWORD(v30);
      }
      else
      {
        LODWORD(v30) = -1;
      }
      *((_DWORD *)Srb + 8) = v30;
      *((_QWORD *)Srb + 8) = v44;
      *((_DWORD *)Srb + 15) = v46;
      v32 = *(_DWORD *)(a1 + 4060);
      v33 = a9 <= v32;
      *((_QWORD *)Srb + 12) = v13;
      if ( !v33 )
      {
        v32 = a9;
      }
      *((_DWORD *)Srb + 10) = v32;
      *(_QWORD *)(v13 + 168) = Srb;
      *(_QWORD *)(v13 + 184) = *((_QWORD *)Srb + 8);
      *(_QWORD *)(v13 + 176) = *((_QWORD *)Srb + 12);
      v15[73] = Timeout.LowPart;
      v34 = a5;
      *(_DWORD *)v15 = 67;
      *((_DWORD *)v15 + 1) = 80;
      v15[72] = 1;
      v35 = v34[1];
      *(_OWORD *)(v15 + 8) = *v34;
      v36 = v34[2];
      *(_OWORD *)(v15 + 24) = v35;
      v37 = v34[3];
      *(_OWORD *)(v15 + 40) = v36;
      *(_OWORD *)(v15 + 56) = v37;
    }
    KeInitializeEvent((PRKEVENT)(v13 + 664), NotificationEvent, 0);
    RaidXrbSetCompletionRoutine(v13, (__int64)RaidXrbSignalCompletion);
    if ( v27
      && (RaidPauseAdapterQueue(a1),
          KeInitializeEvent(&Event, NotificationEvent, 0),
          StorSetIoGatewayEmptyEvent(*(_QWORD *)(a1 + 896), &Event),
          Timeout.QuadPart = -1200000000LL,
          KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout)) )
    {
      v26 = -1073741823;
    }
    else
    {
      if ( *(_QWORD *)(a1 + 4896) )
      {
        RaidAdapterPoFxActivateComponent(a1, 0, 1u);
      }
      if ( *(_BYTE *)(a1 + 4306) )
      {
        v39 = RaidAdapterRaiseIrqlAndExecuteXrb(a1, (_QWORD *)v13);
      }
      else
      {
        v39 = RaidAdapterExecuteXrb(a1, (_QWORD *)v13);
      }
      v26 = v39;
      if ( v39 >= 0 )
      {
        KeWaitForSingleObject((PVOID)(v13 + 664), Executive, 0, 0, 0LL);
        v26 = RaidSrbStatusToNtStatus(Srb[3]);
      }
      if ( v27 )
      {
        v40 = KfRaiseIrql(2u);
        RaidResumeAndRestartAdapterQueues(a1);
        KeLowerIrql(v40);
      }
      if ( (*(_BYTE *)(v13 + 17) & 1) != 0 )
      {
        RaidAdapterPoFxIdleComponentFromMiniport(a1, *(_DWORD *)(v13 + 748));
        *(_BYTE *)(v13 + 17) &= ~1u;
      }
      if ( *(_QWORD *)(a1 + 4896) )
      {
        RaidAdapterPoFxIdleComponent(a1, 0, 0);
      }
      if ( v26 >= 0 && a10 )
      {
        v24 = (__int64)v41;
        if ( v15 )
        {
          *a10 = *((_DWORD *)v15 + 21);
        }
        goto LABEL_33;
      }
    }
    v24 = (__int64)v41;
  }
  else
  {
    v26 = -1073741801;
  }
LABEL_33:
  if ( a11 && v15 )
  {
    *a11 = *((unsigned __int16 *)v15 + 37);
  }
  if ( v24 )
  {
    RaidXrbDeallocateResources(v13, 0);
    StorFreeContiguousIoResources(a1, v24);
  }
  if ( Srb )
  {
    if ( (*(_BYTE *)(a1 + 442) & 1) != 0 )
    {
      if ( !v12 )
      {
        v12 = Srb;
      }
      *((_QWORD *)v12 + 10) = 0LL;
      *((_QWORD *)v12 + 13) = 0LL;
    }
    RaidFreeSrb(Srb);
  }
  return (unsigned int)v26;
}
