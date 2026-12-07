/*
 * XREFs of RaidAdapterDiagnosticIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     memmove
 *     memset_0
 *     RaBuildDiagnosticBufferForMiniport
 *     RaidAdapterExecuteXrb
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocateSrb
 *     RaidCallerIsAdmin
 *     RaidCompleteRequestEx
 *     RaidDiagnosticIoctlStatusToNtStatus
 *     RaidFreeSrb
 *     RaidSrbStatusToNtStatus
 *     RaidXrbDeallocateResources
 *     RaidXrbSetCompletionRoutine
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     WPP_SF_DD
 *     WPP_SF_qq
 */

__int64 __fastcall RaidAdapterDiagnosticIoctl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  int v3; // ebx
  unsigned int *v4; // r14
  _BYTE *Srb; // rsi
  size_t Length; // r12
  _IRP *MasterIrp; // rdi
  int MdlAddress_high; // eax
  __int64 v11; // rdx
  _QWORD *ContiguousIoResources; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rbx
  __int64 v15; // r15
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  int v19; // eax
  __int64 v20; // r8
  char *v21; // r12
  int v22; // ecx
  __int128 v23; // xmm0
  int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // eax
  unsigned __int64 v27; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-58h]
  __int64 v30; // [rsp+30h] [rbp-48h]
  int v31; // [rsp+88h] [rbp+10h] BYREF
  size_t Size; // [rsp+90h] [rbp+18h]
  PVOID P; // [rsp+98h] [rbp+20h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  v31 = 0;
  v4 = 0LL;
  P = 0LL;
  Srb = 0LL;
  Length = CurrentStackLocation->Parameters.Read.Length;
  LODWORD(Size) = CurrentStackLocation->Parameters.Read.Length;
  if ( !RaidCallerIsAdmin() )
  {
    goto LABEL_60;
  }
  if ( a2->Tail.Overlay.Thread != KeGetCurrentThread() )
  {
    v4 = (unsigned int *)P;
LABEL_60:
    v3 = -1073741790;
    goto LABEL_61;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( !MasterIrp
    || CurrentStackLocation->Parameters.Create.Options < 0x14
    || (unsigned int)Length < 0x24
    || *(_DWORD *)&MasterIrp->Type != 20
    || *(_DWORD *)(&MasterIrp->Size + 1) != 20
    || (MdlAddress_high = HIDWORD(MasterIrp->MdlAddress)) == 0
    || MdlAddress_high >= 4
    || (int)MasterIrp->Flags >= 1 )
  {
    v3 = -1073741811;
    return RaidCompleteRequestEx(a2, 0, v3);
  }
  if ( MdlAddress_high == 1 )
  {
    memset_0(a2->AssociatedIrp.MasterIrp, 0, Length);
    *(_DWORD *)&MasterIrp->Type = 36;
    *(GUID *)&MasterIrp->MdlAddress = GUID_DIAGNOSTIC_PROVIDER_STORPORT;
    if ( (unsigned int)Length >= 0x1200038 )
    {
      LODWORD(MasterIrp->ThreadListEntry.Flink) = 18874392;
      HIDWORD(MasterIrp->ThreadListEntry.Flink) = 2;
      LODWORD(MasterIrp->ThreadListEntry.Blink) = *(_DWORD *)(a1 + 4868);
      HIDWORD(MasterIrp->ThreadListEntry.Blink) = *(_DWORD *)(a1 + 4864);
      memmove(&MasterIrp->IoStatus, *(const void **)(a1 + 4872), 48LL * *(unsigned int *)(a1 + 4868));
      LODWORD(MasterIrp[90742].UserEvent) = *(_DWORD *)(a1 + 5576);
      HIDWORD(MasterIrp[90742].UserEvent) = *(_DWORD *)(a1 + 5580);
      MasterIrp->AssociatedIrp.IrpCount = 18874392;
      *(_DWORD *)(&MasterIrp->Size + 1) = 18874424;
      a2->IoStatus.Information = 18874424LL;
    }
    else
    {
      MasterIrp->AssociatedIrp.IrpCount = 18874392;
      v3 = -2147483643;
      *(_DWORD *)(&MasterIrp->Size + 1) = 36;
      a2->IoStatus.Information = 36LL;
    }
    return RaidCompleteRequestEx(a2, 0, v3);
  }
  if ( (unsigned int)(MdlAddress_high - 2) > 1 )
  {
    v3 = -1073741637;
    return RaidCompleteRequestEx(a2, 0, v3);
  }
  v3 = RaBuildDiagnosticBufferForMiniport(*(_QWORD **)(a1 + 8), (__int64)a2, Length, &P, &v31);
  if ( v3 >= 0 )
  {
    Srb = RaidAllocateSrb(*(void **)(a1 + 8), 2u, *(_BYTE *)(a1 + 442), 0);
    if ( Srb )
    {
      ContiguousIoResources = StorAllocateContiguousIoResources(
                                ((*(_DWORD *)(a1 + 484) + 7) & 0xFFFFFFF8) + 1104,
                                v11,
                                a1);
      v30 = (__int64)ContiguousIoResources;
      v14 = ContiguousIoResources;
      if ( ContiguousIoResources )
      {
        v15 = (__int64)(ContiguousIoResources + 6);
        RaidZeroXrb((__int64)(ContiguousIoResources + 6), v13, 0, 0LL);
        v4 = (unsigned int *)P;
        v16 = v31;
        *(_QWORD *)(v15 + 184) = P;
        *(_QWORD *)(v15 + 176) = a2;
        *(_QWORD *)(v15 + 168) = Srb;
        if ( *(_BYTE *)(a1 + 442) == 1 )
        {
          *((_DWORD *)Srb + 15) = v16;
          *((_QWORD *)Srb + 12) = v15;
          *((_QWORD *)Srb + 10) = a2;
          *((_DWORD *)Srb + 5) = 2;
          *((_QWORD *)Srb + 8) = v4;
          *((_DWORD *)Srb + 6) = 256;
          *((_DWORD *)Srb + 10) = *(_DWORD *)(a1 + 4060);
          v17 = *((unsigned int *)Srb + 13);
          *(_WORD *)&Srb[v17 + 8] = 0;
          Srb[v17 + 10] = 0;
        }
        else
        {
          *((_DWORD *)Srb + 4) = v16;
          *(_WORD *)Srb = 88;
          *((_QWORD *)Srb + 6) = v15;
          Srb[2] = 2;
          *((_QWORD *)Srb + 3) = v4;
          *((_DWORD *)Srb + 3) = 256;
          v18 = *(_DWORD *)(a1 + 4060);
          *(_WORD *)(Srb + 5) = 0;
          *((_DWORD *)Srb + 5) = v18;
          Srb[7] = 0;
        }
        RaSrbSetMiniportContext(a1, (__int64)Srb, (__int64)(v14 + 138));
        KeInitializeEvent((PRKEVENT)(v15 + 664), NotificationEvent, 0);
        RaidXrbSetCompletionRoutine(v15, (__int64)RaidXrbSignalCompletion);
        if ( HIDWORD(MasterIrp->MdlAddress) == 2 )
        {
          *(_BYTE *)(v15 + 17) |= 8u;
        }
        if ( HIDWORD(MasterIrp->MdlAddress) == 3 && *(_QWORD *)(a1 + 4896) )
        {
          RaidAdapterPoFxActivateComponent(a1, 0, 1u);
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
          && WPP_GLOBAL_Control->Level )
        {
          WPP_SF_qq(
            WPP_GLOBAL_Control->Logger,
            0x4Du,
            (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
            v15,
            Srb);
        }
        if ( *(_BYTE *)(a1 + 4306) )
        {
          v19 = RaidAdapterRaiseIrqlAndExecuteXrb(a1, (_QWORD *)v15);
        }
        else
        {
          v19 = RaidAdapterExecuteXrb(a1, (_QWORD *)v15);
        }
        v3 = v19;
        if ( v19 >= 0 )
        {
          KeWaitForSingleObject((PVOID)(v15 + 664), Executive, 0, 0, 0LL);
          v3 = RaidSrbStatusToNtStatus(Srb[3]);
        }
        if ( HIDWORD(MasterIrp->MdlAddress) == 3 )
        {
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
        if ( v3 < 0 )
        {
          v27 = 0LL;
        }
        else
        {
          v21 = (char *)v4 + *v4;
          memset_0(MasterIrp, 0, (unsigned int)Size);
          v22 = v4[5];
          if ( v22 == 6 )
          {
            *(_DWORD *)&MasterIrp->Type = 36;
            v3 = -2147483643;
            MasterIrp->AssociatedIrp.IrpCount = *((_DWORD *)v21 + 8);
            v23 = *((_OWORD *)v21 + 1);
            *(_DWORD *)(&MasterIrp->Size + 1) = 36;
            *(_OWORD *)&MasterIrp->MdlAddress = v23;
            a2->IoStatus.Information = 36LL;
LABEL_58:
            RaidXrbDeallocateResources(v15, 0, v20);
            StorFreeContiguousIoResources(a1, v30);
            goto LABEL_61;
          }
          if ( v22 )
          {
            v24 = RaidDiagnosticIoctlStatusToNtStatus(v22);
            a2->IoStatus.Information = 0LL;
            v3 = v24;
            goto LABEL_58;
          }
          v25 = Size - 32;
          *(_DWORD *)&MasterIrp->Type = 36;
          v26 = *((_DWORD *)v21 + 8);
          if ( v26 >= v25 )
          {
            v26 = v25;
          }
          *(_DWORD *)(&MasterIrp->Size + 1) = v26 + 32;
          MasterIrp->AssociatedIrp.IrpCount = v26;
          *(_OWORD *)&MasterIrp->MdlAddress = *((_OWORD *)v21 + 1);
          memmove(&MasterIrp->ThreadListEntry, v21 + 40, v26);
          v27 = *(unsigned int *)(&MasterIrp->Size + 1);
        }
        a2->IoStatus.Information = v27;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
          && WPP_GLOBAL_Control->Level )
        {
          LODWORD(Timeout) = (unsigned __int8)Srb[3];
          WPP_SF_DD(
            WPP_GLOBAL_Control->Logger,
            0x4Eu,
            (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
            v3,
            Timeout);
        }
        goto LABEL_58;
      }
    }
    v3 = -1073741670;
  }
  v4 = (unsigned int *)P;
LABEL_61:
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'rSaR');
  }
  if ( Srb )
  {
    if ( *(_BYTE *)(a1 + 442) == 1 )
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
  return RaidCompleteRequestEx(a2, 0, v3);
}
