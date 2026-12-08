/*
 * XREFs of RaidAdapterSendRPMBCommandSynchronously
 * Callers:
 *     RaidAdapterRpmbRequest
 * Callees:
 *     Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage
 *     IsUniqueTaggingEnabled
 *     RaidAdapterExecuteXrb
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocatePool
 *     RaidAllocateSrb
 *     RaidBuildMdlForXrb
 *     RaidSrbStatusToNtStatus
 *     RaidXrbDeallocateResources
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     WPP_SF_qqq
 */

__int64 __fastcall RaidAdapterSendRPMBCommandSynchronously(__int64 a1, _IRP *a2, char a3, void *a4, int a5)
{
  ULONG v7; // r13d
  unsigned int v8; // ebx
  _BYTE *v9; // r15
  _BYTE *v10; // r14
  PVOID Pool; // r12
  _BYTE *Srb; // rdi
  __int64 v13; // rdx
  _QWORD *ContiguousIoResources; // rax
  __int64 v15; // rbx
  int v16; // ebp
  int v17; // ebp
  int v18; // ebp
  __int64 v19; // r14
  __int64 v20; // rcx
  __int64 LockArray_high; // rdx
  int v22; // eax
  _BYTE *v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  __int64 v27; // [rsp+80h] [rbp+8h]

  v7 = a5 << 9;
  v8 = (*(_DWORD *)(a1 + 484) + 7) & 0xFFFFFFF8;
  v9 = 0LL;
  v10 = 0LL;
  Pool = 0LL;
  Srb = RaidAllocateSrb(*(void **)(a1 + 8), 0, *(_BYTE *)(a1 + 442), 0);
  ContiguousIoResources = StorAllocateContiguousIoResources(v8 + 1104, v13, a1);
  v27 = (__int64)ContiguousIoResources;
  if ( Srb && ContiguousIoResources )
  {
    v15 = (__int64)(ContiguousIoResources + 6);
    RaidZeroXrb((__int64)(ContiguousIoResources + 6), 1LL, 0, 0LL);
    v16 = RaidBuildMdlForXrb(v15, a4, v7);
    if ( v16 >= 0 )
    {
      if ( a3 == -94 )
      {
        v17 = 64;
      }
      else
      {
        v17 = 0;
        if ( a3 == -75 )
        {
          v17 = 128;
        }
      }
      v18 = v17 | 0x102;
      Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xFFuLL, 0x4E536152u, *(void **)(a1 + 8));
      if ( Pool )
      {
        if ( *(_BYTE *)(a1 + 442) == 1 )
        {
          v19 = *((unsigned int *)Srb + 13);
          v9 = Srb;
          *((_DWORD *)Srb + 5) = 0;
          *((_DWORD *)Srb + 6) = v18;
          if ( (unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage()
            && IsUniqueTaggingEnabled(a1) )
          {
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            _InterlockedAdd(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 6080) + 8 * LockArray_high), 1u);
            v20 = **(_QWORD **)(*(_QWORD *)(a1 + 6080) + 8 * LockArray_high);
            *((_DWORD *)Srb + 11) = HIDWORD(v20);
          }
          else
          {
            LODWORD(v20) = -1;
          }
          *((_DWORD *)Srb + 8) = v20;
          *((_QWORD *)Srb + 8) = a4;
          *((_DWORD *)Srb + 15) = v7;
          *((_WORD *)Srb + 18) = IoGetIoPriorityHint(a2);
          v22 = *(_DWORD *)(a1 + 4060);
          *((_QWORD *)Srb + 10) = a2;
          *((_DWORD *)Srb + 10) = v22;
          *((_QWORD *)Srb + 12) = v15;
          if ( *(_WORD *)(a1 + 5504) == 1 )
          {
            Srb[v19 + 8] = *(_BYTE *)(a1 + 5512);
            Srb[v19 + 9] = *(_BYTE *)(a1 + 5513);
            Srb[v19 + 10] = *(_BYTE *)(a1 + 5514);
          }
          *(_QWORD *)(v15 + 168) = Srb;
          *(_QWORD *)(v15 + 184) = *((_QWORD *)Srb + 8);
          *(_QWORD *)(v15 + 176) = *((_QWORD *)Srb + 12);
          v10 = &Srb[*((unsigned int *)Srb + 30)];
          *(_DWORD *)v10 = 64;
          v23 = v10 + 24;
          *((_DWORD *)v10 + 1) = 32;
          *(_WORD *)(v10 + 9) = 3327;
          *((_QWORD *)v10 + 2) = Pool;
        }
        else
        {
          Srb[2] = 0;
          *(_WORD *)Srb = 88;
          *((_QWORD *)Srb + 3) = a4;
          *((_DWORD *)Srb + 3) = v18;
          Srb[8] = -1;
          *((_DWORD *)Srb + 4) = v7;
          *((_DWORD *)Srb + 5) = *(_DWORD *)(a1 + 4060);
          Srb[11] = -1;
          *((_QWORD *)Srb + 4) = Pool;
          *((_QWORD *)Srb + 6) = v15;
          if ( *(_WORD *)(a1 + 5504) == 1 )
          {
            Srb[5] = *(_BYTE *)(a1 + 5512);
            Srb[6] = *(_BYTE *)(a1 + 5513);
            Srb[7] = *(_BYTE *)(a1 + 5514);
          }
          v23 = Srb + 72;
          *(_QWORD *)(v15 + 168) = Srb;
          v24 = *((_QWORD *)Srb + 3);
          *(_QWORD *)(v15 + 176) = a2;
          *(_QWORD *)(v15 + 184) = v24;
          Srb[10] = 12;
        }
        if ( Srb[2] == 40 )
        {
          *((_WORD *)Srb + 19) = 32;
        }
        else
        {
          Srb[9] = 32;
        }
        *v23 = a3;
        v23[1] = *(_BYTE *)(a1 + 5496);
        *((_WORD *)v23 + 1) = __ROR2__(*(_WORD *)(a1 + 5498), 8);
        *(_DWORD *)(v23 + 6) = _byteswap_ulong(v7);
        RaSrbSetMiniportContext(a1, (__int64)Srb, v27 + 1104);
        KeInitializeEvent((PRKEVENT)(v15 + 664), NotificationEvent, 0);
        *(_QWORD *)(v15 + 656) = RaidXrbSignalCompletion;
        if ( *(_QWORD *)(a1 + 4896) )
        {
          RaidAdapterPoFxActivateComponent(a1, 0, 1u);
        }
        if ( *(_BYTE *)(a1 + 442) == 1 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            WPP_SF_qqq(
              WPP_GLOBAL_Control->Logger,
              0x44u,
              (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
              v15,
              v9,
              *((_QWORD *)v9 + 13));
          }
        }
        else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
               && WPP_GLOBAL_Control->Level >= 4u )
        {
          WPP_SF_qqq(
            WPP_GLOBAL_Control->Logger,
            0x45u,
            (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
            v15,
            Srb,
            *((_QWORD *)Srb + 7));
        }
        if ( *(_BYTE *)(a1 + 4306) )
        {
          v25 = RaidAdapterRaiseIrqlAndExecuteXrb(a1, (_QWORD *)v15);
        }
        else
        {
          v25 = RaidAdapterExecuteXrb(a1, (_QWORD *)v15);
        }
        v16 = v25;
        if ( v25 >= 0 )
        {
          KeWaitForSingleObject((PVOID)(v15 + 664), Executive, 0, 0, 0LL);
          v16 = RaidSrbStatusToNtStatus(Srb[3]);
        }
        if ( (*(_BYTE *)(v15 + 17) & 1) != 0 )
        {
          RaidAdapterPoFxIdleComponentFromMiniport(a1, *(_DWORD *)(v15 + 748));
          *(_BYTE *)(v15 + 17) &= ~1u;
        }
        if ( *(_QWORD *)(a1 + 4896) )
        {
          RaidAdapterPoFxIdleComponent(a1, 0, 0);
        }
      }
      else
      {
        v16 = -1073741801;
      }
    }
  }
  else
  {
    v16 = -1073741801;
    v15 = 0LL;
    if ( !ContiguousIoResources )
    {
      goto LABEL_47;
    }
  }
  RaidXrbDeallocateResources(v15, 0);
  StorFreeContiguousIoResources(a1, v27);
  if ( Pool )
  {
    ExFreePoolWithTag(Pool, 'NSaR');
  }
LABEL_47:
  if ( Srb )
  {
    if ( *(_BYTE *)(a1 + 442) == 1 )
    {
      if ( !v9 )
      {
        v9 = Srb;
      }
      *((_QWORD *)v9 + 10) = 0LL;
      *((_QWORD *)v9 + 13) = 0LL;
      if ( v10 )
      {
        *((_QWORD *)v10 + 2) = 0LL;
      }
    }
    else
    {
      *((_QWORD *)Srb + 6) = 0LL;
      *((_QWORD *)Srb + 7) = 0LL;
      *((_QWORD *)Srb + 4) = 0LL;
    }
    ExFreePoolWithTag(Srb, 'rSaR');
  }
  return (unsigned int)v16;
}
