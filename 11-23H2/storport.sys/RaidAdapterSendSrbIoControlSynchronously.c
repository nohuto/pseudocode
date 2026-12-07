/*
 * XREFs of RaidAdapterSendSrbIoControlSynchronously
 * Callers:
 *     RaAdapterSetTemperatureThresholdIoctl
 *     RaGetProtocolCommandEffects
 *     RaidAdapterHwFirmwareActivateIoctl
 *     RaidAdapterHwFirmwareDownloadIoctl
 *     RaidAdapterHwFirmwareGetInfoFromMiniport
 *     RaidAdapterQueryBootLunsIoctl
 *     RaidAdapterSetBootLunIoctl
 *     RaidGetStorageAdapterPhysicalTopologyProperty
 *     RaidGetStorageAdapterProtocolSpecificProperty
 *     RaidGetStorageAdapterTemperatureProperty
 *     RaidSetStorageAdapterProtocolSpecificProperty
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage
 *     IsUniqueTaggingEnabled
 *     PortSrbTranslateSrbToNtStatus
 *     RaidAdapterExecuteXrb
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocateSrb
 *     RaidBuildMdlForXrb
 *     RaidPauseAdapterQueue
 *     RaidResumeAndRestartAdapterQueues
 *     RaidSrbStatusToNtStatus
 *     RaidXrbDeallocateResources
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     StorSetIoGatewayEmptyEvent
 *     WPP_SF_qqq
 */

__int64 __fastcall RaidAdapterSendSrbIoControlSynchronously(
        __int64 a1,
        _IRP *a2,
        unsigned int *a3,
        ULONG a4,
        __int64 (__fastcall *a5)(_QWORD),
        char a6,
        int a7)
{
  int v7; // ebx
  char v10; // r8
  void *v13; // rcx
  _BYTE *v14; // r15
  _BYTE *Srb; // rdi
  __int64 v16; // rdx
  _QWORD *ContiguousIoResources; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rsi
  int v21; // r14d
  char v22; // r12
  int v23; // eax
  int v24; // eax
  __int64 v25; // rbx
  __int64 v26; // rcx
  __int64 LockArray_high; // rdx
  _IRP *v28; // rax
  int v29; // eax
  KIRQL v30; // bl
  __int64 v32; // [rsp+30h] [rbp-58h]
  _KEVENT Event; // [rsp+38h] [rbp-50h] BYREF
  LARGE_INTEGER Timeout; // [rsp+90h] [rbp+8h] BYREF
  unsigned int *v35; // [rsp+A0h] [rbp+18h]
  ULONG v36; // [rsp+A8h] [rbp+20h]

  v36 = a4;
  v35 = a3;
  v7 = *(_DWORD *)(a1 + 484);
  v10 = *(_BYTE *)(a1 + 442);
  v13 = *(void **)(a1 + 8);
  memset(&Event, 0, sizeof(Event));
  v14 = 0LL;
  Srb = RaidAllocateSrb(v13, 2u, v10, 0);
  ContiguousIoResources = StorAllocateContiguousIoResources(((v7 + 7) & 0xFFFFFFF8) + 1104, v16, a1);
  v32 = (__int64)ContiguousIoResources;
  if ( Srb && ContiguousIoResources )
  {
    v20 = (__int64)(ContiguousIoResources + 6);
    RaidZeroXrb((__int64)(ContiguousIoResources + 6), v18, 0, 0LL);
    v21 = RaidBuildMdlForXrb(v20, a3, a4);
    if ( v21 >= 0 )
    {
      v22 = a6;
      v23 = a7;
      if ( !a6 )
      {
        v23 = a7 | 0x102;
        if ( Srb[2] == 40 )
        {
          *((_WORD *)Srb + 19) = 32;
        }
        else
        {
          Srb[9] = 32;
        }
      }
      v24 = v23 | 1;
      if ( *(_BYTE *)(a1 + 442) == 1 )
      {
        v25 = *((unsigned int *)Srb + 13);
        v14 = Srb;
        *((_DWORD *)Srb + 5) = 2;
        *((_DWORD *)Srb + 6) = v24;
        if ( (unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage() && IsUniqueTaggingEnabled(a1) )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 6080) + 8 * LockArray_high));
          v26 = **(_QWORD **)(*(_QWORD *)(a1 + 6080) + 8 * LockArray_high);
          *((_DWORD *)Srb + 11) = HIDWORD(v26);
        }
        else
        {
          LODWORD(v26) = -1;
        }
        *((_DWORD *)Srb + 8) = v26;
        *((_QWORD *)Srb + 8) = v35;
        *((_DWORD *)Srb + 15) = v36;
        *((_WORD *)Srb + 18) = IoGetIoPriorityHint(a2);
        *((_DWORD *)Srb + 10) = *(_DWORD *)(a1 + 4060);
        *((_QWORD *)Srb + 12) = v20;
        *((_QWORD *)Srb + 10) = a2;
        *(_WORD *)&Srb[v25 + 8] = 0;
        Srb[v25 + 10] = 0;
        *(_QWORD *)(v20 + 168) = Srb;
        *(_QWORD *)(v20 + 184) = *((_QWORD *)Srb + 8);
        v28 = (_IRP *)*((_QWORD *)Srb + 12);
      }
      else
      {
        *((_DWORD *)Srb + 3) = v24;
        *((_QWORD *)Srb + 3) = v35;
        *((_DWORD *)Srb + 4) = v36;
        *(_WORD *)Srb = 88;
        Srb[2] = 2;
        Srb[8] = -1;
        *((_DWORD *)Srb + 5) = *(_DWORD *)(a1 + 4060);
        *((_QWORD *)Srb + 6) = v20;
        *(_WORD *)(Srb + 5) = 0;
        Srb[7] = 0;
        *(_QWORD *)(v20 + 168) = Srb;
        *(_QWORD *)(v20 + 184) = *((_QWORD *)Srb + 3);
        v28 = a2;
      }
      *(_QWORD *)(v20 + 176) = v28;
      RaSrbSetMiniportContext(a1, (__int64)Srb, v32 + 1104);
      if ( v22 )
      {
        *(_BYTE *)(v20 + 17) |= 8u;
      }
      KeInitializeEvent((PRKEVENT)(v20 + 664), NotificationEvent, 0);
      *(_QWORD *)(v20 + 656) = RaidXrbSignalCompletion;
      if ( v22
        && (RaidPauseAdapterQueue(a1),
            KeInitializeEvent(&Event, NotificationEvent, 0),
            StorSetIoGatewayEmptyEvent(*(_QWORD *)(a1 + 896), &Event),
            Timeout.QuadPart = -1200000000LL,
            KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout)) )
      {
        a2->IoStatus.Information = 0LL;
        v21 = -1073741823;
      }
      else
      {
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
              0x3Fu,
              (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
              v20,
              v14,
              *((_QWORD *)v14 + 13));
          }
        }
        else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
               && WPP_GLOBAL_Control->Level >= 4u )
        {
          WPP_SF_qqq(
            WPP_GLOBAL_Control->Logger,
            0x40u,
            (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
            v20,
            Srb,
            *((_QWORD *)Srb + 7));
        }
        if ( *(_BYTE *)(a1 + 4306) )
        {
          v29 = RaidAdapterRaiseIrqlAndExecuteXrb(a1, (_QWORD *)v20);
        }
        else
        {
          v29 = RaidAdapterExecuteXrb(a1, (_QWORD *)v20);
        }
        v21 = v29;
        if ( v29 >= 0 )
        {
          KeWaitForSingleObject((PVOID)(v20 + 664), Executive, 0, 0, 0LL);
          v21 = RaidSrbStatusToNtStatus(Srb[3]);
        }
        if ( v22 )
        {
          v30 = KfRaiseIrql(2u);
          RaidResumeAndRestartAdapterQueues(a1);
          KeLowerIrql(v30);
        }
        if ( (*(_BYTE *)(v20 + 17) & 1) != 0 )
        {
          RaidAdapterPoFxIdleComponentFromMiniport(a1, *(_DWORD *)(v20 + 748));
          *(_BYTE *)(v20 + 17) &= ~1u;
        }
        if ( *(_QWORD *)(a1 + 4896) )
        {
          RaidAdapterPoFxIdleComponent(a1, 0, 0);
        }
        if ( v21 >= 0 )
        {
          if ( !a5 || (v21 = a5(v35[5]), v21 >= 0) )
          {
            v21 = PortSrbTranslateSrbToNtStatus(Srb[3]);
          }
        }
      }
    }
  }
  else
  {
    v20 = 0LL;
    v21 = -1073741801;
    if ( !ContiguousIoResources )
    {
      goto LABEL_48;
    }
  }
  RaidXrbDeallocateResources(v20, 0, v19);
  StorFreeContiguousIoResources(a1, v32);
LABEL_48:
  if ( Srb )
  {
    if ( *(_BYTE *)(a1 + 442) == 1 )
    {
      if ( !v14 )
      {
        v14 = Srb;
      }
      *((_QWORD *)v14 + 10) = 0LL;
      *((_QWORD *)v14 + 13) = 0LL;
    }
    else
    {
      *((_QWORD *)Srb + 6) = 0LL;
      *((_QWORD *)Srb + 7) = 0LL;
    }
    ExFreePoolWithTag(Srb, 'rSaR');
  }
  return (unsigned int)v21;
}
