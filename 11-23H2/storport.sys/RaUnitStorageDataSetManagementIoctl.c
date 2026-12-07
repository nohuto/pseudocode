/*
 * XREFs of RaUnitStorageDataSetManagementIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     RaidAdapterExecuteXrb
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocateSrb
 *     RaidCompleteRequestEx
 *     RaidFreeSrb
 *     RaidSrbStatusToNtStatus
 *     RaidXrbDeallocateResources
 *     RaidXrbSetCompletionRoutine
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     RaUnitBuildDsmGeneralBufferForMiniport
 *     RaUnitBuildDsmNotifyBufferForMiniport
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     WPP_SF_DD
 *     WPP_SF_qq
 */

__int64 __fastcall RaUnitStorageDataSetManagementIoctl(__int64 a1, _IRP *a2)
{
  __int64 v2; // r13
  _BYTE *Srb; // rdi
  _DWORD *v4; // r14
  _IRP *MasterIrp; // rcx
  _IRP *v7; // r15
  unsigned __int64 Options; // rdx
  __int64 IrpCount; // r9
  __int64 Flags; // r8
  int v11; // eax
  int v12; // ebx
  int v14; // r12d
  int v15; // eax
  __int64 v16; // rdx
  _QWORD *ContiguousIoResources; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rbx
  __int64 v20; // r15
  _IRP *v21; // rax
  __int64 v22; // rdx
  _BYTE *v23; // rdx
  int v24; // eax
  __int64 v25; // r8
  __int64 v26; // [rsp+20h] [rbp-10h]
  int v27; // [rsp+70h] [rbp+40h] BYREF
  _IRP *v28; // [rsp+78h] [rbp+48h]
  _DWORD *v29; // [rsp+80h] [rbp+50h] BYREF

  v28 = a2;
  v2 = *(_QWORD *)(a1 + 24);
  Srb = 0LL;
  v27 = 0;
  v4 = 0LL;
  v29 = 0LL;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v7 = a2;
  if ( !MasterIrp
    || (Options = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options, (unsigned int)Options < 0x1C)
    || (IrpCount = (unsigned int)MasterIrp->AssociatedIrp.IrpCount,
        Options < IrpCount + (unsigned __int64)*(&MasterIrp->Flags + 1))
    || (Flags = MasterIrp->Flags, Options < Flags + (unsigned __int64)HIDWORD(MasterIrp->MdlAddress))
    || Options < Flags + IrpCount + 28 )
  {
    v12 = -1073741811;
    goto LABEL_12;
  }
  v11 = *(_DWORD *)(&MasterIrp->Size + 1);
  switch ( v11 )
  {
    case 1:
      goto LABEL_32;
    case -2147483646:
      v14 = 1;
      v15 = RaUnitBuildDsmNotifyBufferForMiniport(a1, (__int64)v7, &v29, &v27);
      goto LABEL_17;
    case -2147483636:
LABEL_32:
      if ( !ExtendedDSMCommandsSupported )
      {
LABEL_11:
        v12 = -1073741637;
        goto LABEL_12;
      }
      break;
    case -2147483634:
    case -2147483633:
      break;
    default:
      goto LABEL_11;
  }
  v14 = 60;
  v15 = RaUnitBuildDsmGeneralBufferForMiniport(a1, (__int64)v7, &v29, &v27);
LABEL_17:
  v4 = v29;
  v12 = v15;
  if ( v15 >= 0 )
  {
    v29[3] = v14;
    Srb = RaidAllocateSrb(*(void **)(a1 + 8), 2u, *(_BYTE *)(v2 + 442), 0);
    if ( Srb
      && (ContiguousIoResources = StorAllocateContiguousIoResources(
                                    ((*(_DWORD *)(v2 + 484) + 7) & 0xFFFFFFF8) + 1104,
                                    v16,
                                    v2),
          v29 = ContiguousIoResources,
          (v19 = ContiguousIoResources) != 0LL) )
    {
      v20 = (__int64)(ContiguousIoResources + 6);
      RaidZeroXrb((__int64)(ContiguousIoResources + 6), v18, 0, 0LL);
      v21 = v28;
      *(_QWORD *)(v20 + 176) = v28;
      *(_QWORD *)(v20 + 184) = v4;
      *(_QWORD *)(v20 + 168) = Srb;
      *(_QWORD *)(v20 + 224) = a1;
      if ( *(_BYTE *)(v2 + 442) == 1 )
      {
        v22 = *((unsigned int *)Srb + 13);
        *((_QWORD *)Srb + 10) = v21;
        v23 = &Srb[v22];
        *((_DWORD *)Srb + 15) = v27;
        *((_QWORD *)Srb + 12) = v20;
        *((_QWORD *)Srb + 8) = v4;
        *((_DWORD *)Srb + 6) = 256;
        *((_DWORD *)Srb + 10) = v14;
        *((_WORD *)v23 + 1) = *(_WORD *)(*(_QWORD *)(a1 + 24) + 56LL);
        v23[8] = *(_BYTE *)(a1 + 96);
        v23[9] = *(_BYTE *)(a1 + 97);
        v23[10] = *(_BYTE *)(a1 + 98);
      }
      else
      {
        *((_DWORD *)Srb + 4) = v27;
        *(_WORD *)Srb = 88;
        *((_QWORD *)Srb + 6) = v20;
        Srb[2] = 2;
        *((_QWORD *)Srb + 3) = v4;
        *((_DWORD *)Srb + 3) = 256;
        *((_DWORD *)Srb + 5) = v14;
        Srb[5] = *(_BYTE *)(a1 + 96);
        Srb[6] = *(_BYTE *)(a1 + 97);
        Srb[7] = *(_BYTE *)(a1 + 98);
      }
      RaSrbSetMiniportContext(v2, (__int64)Srb, (__int64)(v19 + 138));
      KeInitializeEvent((PRKEVENT)(v20 + 664), NotificationEvent, 0);
      RaidXrbSetCompletionRoutine(v20, (__int64)RaidXrbSignalCompletion);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
        && WPP_GLOBAL_Control->Level )
      {
        WPP_SF_qq(
          WPP_GLOBAL_Control->Logger,
          0x24u,
          (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
          v20,
          Srb);
      }
      if ( *(_BYTE *)(v2 + 4306) )
      {
        v24 = RaidAdapterRaiseIrqlAndExecuteXrb(v2, (_QWORD *)v20);
      }
      else
      {
        v24 = RaidAdapterExecuteXrb(v2, (_QWORD *)v20);
      }
      v12 = v24;
      if ( v24 >= 0 )
      {
        KeWaitForSingleObject((PVOID)(v20 + 664), Executive, 0, 0, 0LL);
        if ( !ExtendedDSMCommandsSupported || (v12 = v4[5], v12 >= 0) )
        {
          v12 = RaidSrbStatusToNtStatus(Srb[3]);
        }
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
        && WPP_GLOBAL_Control->Level )
      {
        LODWORD(v26) = (unsigned __int8)Srb[3];
        WPP_SF_DD(
          WPP_GLOBAL_Control->Logger,
          0x25u,
          (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
          v12,
          v26);
      }
      RaidXrbDeallocateResources(v20, 0, v25);
      StorFreeContiguousIoResources(v2, (__int64)v29);
      v7 = v28;
    }
    else
    {
      v12 = -1073741670;
    }
  }
LABEL_12:
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'rSaR');
  }
  if ( Srb )
  {
    if ( *(_BYTE *)(v2 + 442) == 1 )
    {
      *((_QWORD *)Srb + 10) = 0LL;
      *((_QWORD *)Srb + 13) = 0LL;
    }
    else
    {
      *((_QWORD *)Srb + 6) = 0LL;
      *((_QWORD *)Srb + 7) = 0LL;
    }
    RaidFreeSrb(Srb);
  }
  v7->IoStatus.Information = 0LL;
  return RaidCompleteRequestEx(v7, 0, v12);
}
