/*
 * XREFs of RaUnitScsiFreeDumpPointersIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memset_0
 *     RaidAdapterExecuteXrb
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocatePool
 *     RaidAllocateSrb
 *     RaidCompleteRequestEx
 *     RaidSrbStatusToNtStatus
 *     RaidXrbDeallocateResources
 *     RaidZeroXrb
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     StorPortReleaseAdditionalCrashDumpArea
 *     WPP_SF_DD
 *     WPP_SF_qq
 */

__int64 __fastcall RaUnitScsiFreeDumpPointersIoctl(__int64 a1, _IRP *a2)
{
  __int64 v2; // r15
  void *v5; // rsi
  __int64 v6; // rbp
  _BYTE *Srb; // rbx
  _IRP *MasterIrp; // rax
  _MDL *MdlAddress; // r12
  _LIST_ENTRY *i; // rdi
  _DWORD *Pool; // rax
  __int64 v12; // rdx
  _QWORD *ContiguousIoResources; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rdi
  int v16; // eax
  bool v17; // zf
  __int64 v18; // rcx
  int v19; // eax
  int v20; // r9d
  __int64 v21; // rcx
  void (__fastcall *v22)(_QWORD); // rax
  __int64 v23; // r8
  _BYTE *v24; // r14
  _BYTE *v25; // r9
  unsigned int v26; // edi
  _BYTE *v27; // rdx
  _LIST_ENTRY *Flink; // rcx
  int v30; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-58h]
  char v32; // [rsp+80h] [rbp+8h]
  _BYTE *v33; // [rsp+88h] [rbp+10h]
  _IRP *v34; // [rsp+90h] [rbp+18h]
  __int64 v35; // [rsp+98h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 24);
  v5 = 0LL;
  v35 = 0LL;
  v6 = 0LL;
  v33 = 0LL;
  Srb = 0LL;
  v32 = 0;
  if ( a2->RequestorMode )
  {
    v26 = -1073741790;
    return RaidCompleteRequestEx(a2, 0, v26);
  }
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options < 0x68 )
  {
    v26 = -1073741811;
    return RaidCompleteRequestEx(a2, 0, v26);
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v34 = MasterIrp;
  if ( *(_DWORD *)&MasterIrp->Type != 4 )
  {
    v26 = -1073741735;
    return RaidCompleteRequestEx(a2, 0, v26);
  }
  MdlAddress = MasterIrp->MdlAddress;
  for ( i = MasterIrp->ThreadListEntry.Blink; i; i = i->Flink )
  {
    if ( !i->Flink )
    {
      Flink = i[5].Flink;
      if ( Flink )
      {
        ExFreePoolWithTag(Flink, 0);
        *(_OWORD *)&i[4].Blink = 0LL;
      }
    }
  }
  if ( *(_BYTE *)(a1 + 1781) == 1 && v2 )
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x70uLL, 0x44436152u, *(void **)(a1 + 8));
    v5 = Pool;
    if ( !Pool )
    {
      v26 = -1073741670;
      return RaidCompleteRequestEx(a2, 0, v26);
    }
    *Pool = 7340288;
    Pool[14] = v34->AssociatedIrp.IrpCount;
    Pool[18] = HIDWORD(MdlAddress->Process);
    Pool[19] = MdlAddress->MappedSystemVa;
    Pool[20] = MdlAddress->ByteCount;
    Pool[21] = MdlAddress->ByteOffset;
    Pool[22] = MdlAddress[1].Process;
    Pool[23] = HIDWORD(MdlAddress[1].Process);
    *((_QWORD *)Pool + 12) = MdlAddress[1].MappedSystemVa;
    *((_BYTE *)Pool + 104) = MdlAddress[1].ByteCount;
    *((_BYTE *)Pool + 105) = BYTE2(MdlAddress[2].Next);
    *((_BYTE *)Pool + 106) = HIBYTE(MdlAddress[2].Size);
    *((_BYTE *)Pool + 107) = BYTE1(MdlAddress[2].Process);
    *((_QWORD *)Pool + 8) = MdlAddress[1].StartVa;
    Srb = RaidAllocateSrb(*(void **)(a1 + 8), 0x27u, BYTE2(MdlAddress[2].Process), 0);
    if ( !Srb )
    {
      v26 = -1073741670;
      goto LABEL_35;
    }
    ContiguousIoResources = StorAllocateContiguousIoResources(
                              ((*(_DWORD *)(v2 + 484) + 7) & 0xFFFFFFF8) + 1104,
                              v12,
                              v2);
    v35 = (__int64)ContiguousIoResources;
    v15 = ContiguousIoResources;
    if ( !ContiguousIoResources )
    {
      v26 = -1073741670;
      goto LABEL_47;
    }
    v6 = (__int64)(ContiguousIoResources + 6);
    RaidZeroXrb((__int64)(ContiguousIoResources + 6), v14, 0, 0LL);
    *(_QWORD *)(v6 + 176) = a2;
    *(_QWORD *)(v6 + 184) = v5;
    *(_QWORD *)(v6 + 168) = Srb;
    if ( BYTE2(MdlAddress[2].Process) == 1 )
    {
      *((_DWORD *)Srb + 6) = 256;
      v16 = *((_DWORD *)Srb + 6);
      *((_DWORD *)Srb + 5) = 39;
      *((_QWORD *)Srb + 8) = v5;
      *((_DWORD *)Srb + 15) = 112;
      v17 = *(_BYTE *)(v2 + 4306) == 0;
      *((_DWORD *)Srb + 10) = 10;
      if ( v17 )
      {
        v16 = 128;
      }
      *((_QWORD *)Srb + 10) = a2;
      v18 = *((unsigned int *)Srb + 13);
      *((_DWORD *)Srb + 6) = v16;
      *((_QWORD *)Srb + 13) = v15 + 138;
      *((_QWORD *)Srb + 12) = v6;
      Srb[v18 + 8] = *(_BYTE *)(a1 + 96);
      Srb[v18 + 9] = *(_BYTE *)(a1 + 97);
      Srb[v18 + 10] = *(_BYTE *)(a1 + 98);
      v32 = 1;
      v33 = Srb;
    }
    else
    {
      *((_DWORD *)Srb + 3) = 256;
      *(_WORD *)Srb = 88;
      v30 = *((_DWORD *)Srb + 3);
      Srb[2] = 39;
      *((_QWORD *)Srb + 3) = v5;
      *((_DWORD *)Srb + 4) = 112;
      v17 = *(_BYTE *)(v2 + 4306) == 0;
      *((_DWORD *)Srb + 5) = 10;
      if ( v17 )
      {
        v30 = 128;
      }
      *((_DWORD *)Srb + 3) = v30;
      Srb[5] = *(_BYTE *)(a1 + 96);
      Srb[6] = *(_BYTE *)(a1 + 97);
      Srb[7] = *(_BYTE *)(a1 + 98);
      *((_QWORD *)Srb + 7) = v15 + 138;
      *((_QWORD *)Srb + 6) = v6;
    }
    KeInitializeEvent((PRKEVENT)(v6 + 664), NotificationEvent, 0);
    *(_QWORD *)(v6 + 656) = RaidXrbSignalCompletion;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x22u, (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids, v6, Srb);
    }
    if ( *(_BYTE *)(v2 + 4306) )
    {
      v19 = RaidAdapterRaiseIrqlAndExecuteXrb(v2, (_QWORD *)v6);
    }
    else
    {
      v19 = RaidAdapterExecuteXrb(v2, (_QWORD *)v6);
    }
    v20 = v19;
    if ( v19 >= 0 )
    {
      KeWaitForSingleObject((PVOID)(v6 + 664), Executive, 0, 0, 0LL);
      v20 = RaidSrbStatusToNtStatus(Srb[3]);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level )
    {
      LODWORD(Timeout) = (unsigned __int8)Srb[3];
      WPP_SF_DD(
        WPP_GLOBAL_Control->Logger,
        0x23u,
        (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
        v20,
        Timeout);
    }
  }
  v21 = *(_QWORD *)(a1 + 24);
  if ( *(_WORD *)(v21 + 4962) )
  {
    v22 = *(void (__fastcall **)(_QWORD))(v21 + 4984);
    if ( v22 )
    {
      v22(*(_QWORD *)(v21 + 4968));
    }
  }
  StorPortReleaseAdditionalCrashDumpArea((_QWORD *)(*(_QWORD *)(a1 + 24) + 760LL), (__int64)&MdlAddress->Process);
  ExFreePoolWithTag(v34->MdlAddress, 'DCaR');
  memset_0(v34, 0, 0x68uLL);
  a2->IoStatus.Information = 0LL;
  v24 = Srb;
  v25 = v33;
  v26 = 0;
  v27 = v33;
  if ( v35 )
  {
    RaidXrbDeallocateResources(v6, 0, v23);
    StorFreeContiguousIoResources(v2, v35);
    v25 = v33;
    v27 = v33;
  }
  if ( Srb )
  {
    if ( v32 == 1 )
    {
      if ( v27 )
      {
        v24 = v25;
      }
      *((_QWORD *)v24 + 10) = 0LL;
      *((_QWORD *)v24 + 13) = 0LL;
      goto LABEL_33;
    }
LABEL_47:
    *((_QWORD *)Srb + 6) = 0LL;
    *((_QWORD *)Srb + 7) = 0LL;
LABEL_33:
    ExFreePoolWithTag(Srb, 'rSaR');
  }
  if ( v5 )
  {
LABEL_35:
    ExFreePoolWithTag(v5, 'DCaR');
  }
  return RaidCompleteRequestEx(a2, 0, v26);
}
