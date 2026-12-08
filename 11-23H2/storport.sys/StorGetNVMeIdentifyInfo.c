/*
 * XREFs of StorGetNVMeIdentifyInfo
 * Callers:
 *     RaidAdapterStartMiniport
 *     StorAdapterNVMeEnumerate
 *     StorAdapterNVMeInitializeEnumUnitIdentifyInfo
 * Callees:
 *     Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage
 *     IsUniqueTaggingEnabled
 *     memset_0
 *     RaidAdapterExecuteXrb
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocateSrb
 *     RaidBuildMdlForXrb
 *     RaidFreeSrb
 *     RaidSrbStatusToNtStatus
 *     RaidXrbDeallocateResources
 *     RaidXrbSetCompletionRoutine
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 */

__int64 __fastcall StorGetNVMeIdentifyInfo(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6, char a7, void *a8)
{
  _BYTE *v8; // r14
  char v9; // r13
  __int64 v10; // rbx
  unsigned int v12; // esi
  _BYTE *Srb; // rdi
  __int64 v14; // rdx
  _QWORD *ContiguousIoResources; // rax
  __int64 v16; // rdx
  __int64 v17; // r15
  __int64 v18; // rbp
  int v19; // esi
  _BYTE *v20; // rsi
  __int64 v21; // rcx
  __int64 LockArray_high; // rdx
  int v23; // eax

  v8 = 0LL;
  v9 = a4;
  v10 = a1;
  if ( !a8 )
  {
    return 3221225485LL;
  }
  if ( !a1 )
  {
    v10 = *(_QWORD *)(a2 + 24);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v10 + 568) + 184LL) & 0x4000) == 0 )
  {
    return 3221225659LL;
  }
  v12 = (*(_DWORD *)(v10 + 484) + 7) & 0xFFFFFFF8;
  if ( a4 )
  {
    if ( a4 != 1 && a4 != 2 && a4 != 3 && a4 != 5 )
    {
      return 3221225488LL;
    }
    memset_0(a8, 0, 0x1000uLL);
  }
  Srb = RaidAllocateSrb(*(void **)(v10 + 8), 0xAu, *(_BYTE *)(v10 + 442), 0);
  ContiguousIoResources = StorAllocateContiguousIoResources(v12 + 1104, v14, v10);
  v17 = (__int64)ContiguousIoResources;
  if ( Srb && ContiguousIoResources )
  {
    v18 = (__int64)(ContiguousIoResources + 6);
    RaidZeroXrb((__int64)(ContiguousIoResources + 6), v16, 0, 0LL);
    v19 = RaidBuildMdlForXrb(v18, a8, 0x1000u);
    if ( v19 >= 0 )
    {
      RaSrbSetMiniportContext(v10, (__int64)Srb, v17 + 1104);
      *(_BYTE *)(v18 + 17) |= 8u;
      if ( *(_BYTE *)(v10 + 442) == 1 )
      {
        v8 = Srb;
        v20 = &Srb[*((unsigned int *)Srb + 30)];
        *((_DWORD *)Srb + 5) = 10;
        *((_DWORD *)Srb + 6) = 322;
        Srb[3] = 0;
        if ( (unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage()
          && IsUniqueTaggingEnabled(v10) )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(v10 + 6080) + 8 * LockArray_high));
          v21 = **(_QWORD **)(*(_QWORD *)(v10 + 6080) + 8 * LockArray_high);
          *((_DWORD *)Srb + 11) = HIDWORD(v21);
        }
        else
        {
          LODWORD(v21) = -1;
        }
        *((_DWORD *)Srb + 8) = v21;
        *((_QWORD *)Srb + 8) = a8;
        *((_DWORD *)Srb + 15) = 4096;
        *((_DWORD *)Srb + 10) = *(_DWORD *)(v10 + 4060);
        *((_QWORD *)Srb + 12) = v18;
        *(_QWORD *)(v18 + 168) = Srb;
        *(_QWORD *)(v18 + 184) = *((_QWORD *)Srb + 8);
        *(_QWORD *)(v18 + 176) = *((_QWORD *)Srb + 12);
        *((_DWORD *)v20 + 3) = a3;
        v20[48] = v9;
        v20[55] = a7;
        *((_WORD *)v20 + 36) = 513;
        v20[8] = 6;
        *(_DWORD *)(v20 + 50) = 0;
        if ( Srb[2] == 40 )
        {
          *((_WORD *)Srb + 19) = 32;
        }
        else
        {
          Srb[9] = 32;
        }
        KeInitializeEvent((PRKEVENT)(v18 + 664), NotificationEvent, 0);
        RaidXrbSetCompletionRoutine(v18, (__int64)RaidXrbSignalCompletion);
        if ( *(_QWORD *)(v10 + 4896) )
        {
          RaidAdapterPoFxActivateComponent(v10, 0, 1u);
        }
        if ( *(_BYTE *)(v10 + 4306) )
        {
          v23 = RaidAdapterRaiseIrqlAndExecuteXrb(v10, (_QWORD *)v18);
        }
        else
        {
          v23 = RaidAdapterExecuteXrb(v10, (_QWORD *)v18);
        }
        v19 = v23;
        if ( v23 >= 0 )
        {
          KeWaitForSingleObject((PVOID)(v18 + 664), Executive, 0, 0, 0LL);
          v19 = RaidSrbStatusToNtStatus(Srb[3]);
        }
        if ( (*(_BYTE *)(v18 + 17) & 1) != 0 )
        {
          RaidAdapterPoFxIdleComponentFromMiniport(v10, *(_DWORD *)(v18 + 748));
          *(_BYTE *)(v18 + 17) &= ~1u;
        }
        if ( *(_QWORD *)(v10 + 4896) )
        {
          RaidAdapterPoFxIdleComponent(v10, 0, 0);
        }
      }
      else
      {
        v19 = -1073741637;
      }
    }
  }
  else
  {
    v19 = -1073741801;
    v18 = 0LL;
    if ( !ContiguousIoResources )
    {
      goto LABEL_37;
    }
  }
  RaidXrbDeallocateResources(v18, 0);
  StorFreeContiguousIoResources(v10, v17);
LABEL_37:
  if ( Srb )
  {
    if ( (*(_BYTE *)(v10 + 442) & 1) != 0 )
    {
      if ( !v8 )
      {
        v8 = Srb;
      }
      *((_QWORD *)v8 + 10) = 0LL;
      *((_QWORD *)v8 + 13) = 0LL;
    }
    RaidFreeSrb(Srb);
  }
  return (unsigned int)v19;
}
