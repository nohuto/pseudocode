/*
 * XREFs of RaidAdapterSendSrbProtocolCommandSynchronously
 * Callers:
 *     RaAdapterProtocolCommandIoctl
 * Callees:
 *     Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage
 *     IsUniqueTaggingEnabled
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
 *     StorEtwProtocolCommandCompletion
 *     StorFreeContiguousIoResources
 *     StorSetIoGatewayEmptyEvent
 *     WPP_SF_qqq
 */

__int64 __fastcall RaidAdapterSendSrbProtocolCommandSynchronously(__int64 a1, _IRP *a2, unsigned __int8 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IRP *MasterIrp; // r15
  unsigned int Options; // ebp
  unsigned int Length; // eax
  _BYTE *v9; // r13
  char v10; // r8
  int v11; // ebx
  void *v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // r14
  _BYTE *Srb; // rdi
  __int64 v16; // rdx
  _QWORD *ContiguousIoResources; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rbx
  int v21; // ebp
  bool v22; // zf
  __int64 v23; // rdx
  unsigned __int8 v24; // bp
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 LockArray_high; // rdx
  int Blink; // eax
  _IRP *v30; // rax
  int v31; // eax
  int v32; // eax
  KIRQL v33; // bl
  unsigned __int64 v34; // rax
  _KEVENT Event; // [rsp+30h] [rbp-58h] BYREF
  LARGE_INTEGER Timeout; // [rsp+90h] [rbp+8h] BYREF
  _QWORD *v38; // [rsp+98h] [rbp+10h]
  unsigned __int8 v39; // [rsp+A0h] [rbp+18h]

  v39 = a3;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  memset(&Event, 0, sizeof(Event));
  Options = CurrentStackLocation->Parameters.Create.Options;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v9 = 0LL;
  v10 = *(_BYTE *)(a1 + 442);
  v11 = *(_DWORD *)(a1 + 484) + 7;
  v12 = *(void **)(a1 + 8);
  v13 = v11 & 0xFFFFFFF8;
  v14 = 0LL;
  if ( Options <= Length )
  {
    Options = Length;
  }
  Timeout.LowPart = Options;
  Srb = RaidAllocateSrb(v12, 9u, v10, 0);
  ContiguousIoResources = StorAllocateContiguousIoResources(v13 + 1104, v16, a1);
  v38 = ContiguousIoResources;
  v20 = (__int64)ContiguousIoResources;
  if ( Srb && ContiguousIoResources )
  {
    v14 = (__int64)(ContiguousIoResources + 6);
    RaidZeroXrb((__int64)(ContiguousIoResources + 6), v18, 0, 0LL);
    v21 = RaidBuildMdlForXrb(v14, MasterIrp, Options);
    if ( v21 < 0 )
    {
      goto LABEL_36;
    }
    v22 = DisableIEEE1667 == 0;
    v19 = 1LL;
    MasterIrp->Flags = 255;
    v23 = 129LL;
    if ( !v22
      && LODWORD(MasterIrp->MdlAddress) == 3
      && (unsigned int)(unsigned __int8)LODWORD(MasterIrp->UserEvent) - 129 <= 1
      && MasterIrp->Tail.Apc.SpareByte1 == 0xEE )
    {
      v21 = -1073741637;
      goto LABEL_36;
    }
    v24 = v39;
    if ( !LODWORD(MasterIrp->ThreadListEntry.Flink) )
    {
      v23 = 1LL;
    }
    v25 = (unsigned int)v23 | 0x40;
    if ( !HIDWORD(MasterIrp->ThreadListEntry.Flink) )
    {
      v25 = (unsigned int)v23;
    }
    if ( !v39 )
    {
      v25 = (unsigned int)v25 | 0x102;
      if ( Srb[2] == 40 )
      {
        *((_WORD *)Srb + 19) = 32;
      }
      else
      {
        Srb[9] = 32;
      }
    }
    if ( *(_BYTE *)(a1 + 442) == 1 )
    {
      v26 = *((unsigned int *)Srb + 13);
      v9 = Srb;
      *((_DWORD *)Srb + 5) = 9;
      *((_DWORD *)Srb + 6) = v25;
      if ( (unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage(v25, v23, 1LL)
        && IsUniqueTaggingEnabled(a1) )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        _InterlockedAdd(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 6080) + 8 * LockArray_high), 1u);
        v27 = **(_QWORD **)(*(_QWORD *)(a1 + 6080) + 8 * LockArray_high);
        *((_DWORD *)Srb + 11) = HIDWORD(v27);
      }
      else
      {
        LODWORD(v27) = -1;
      }
      *((_DWORD *)Srb + 8) = v27;
      *((_DWORD *)Srb + 15) = Timeout.LowPart;
      *((_QWORD *)Srb + 8) = MasterIrp;
      *((_WORD *)Srb + 18) = IoGetIoPriorityHint(a2);
      Blink = (int)MasterIrp->ThreadListEntry.Blink;
      if ( !Blink )
      {
        Blink = *(_DWORD *)(a1 + 4060);
      }
      *((_DWORD *)Srb + 10) = Blink;
      *((_QWORD *)Srb + 12) = v14;
      *((_QWORD *)Srb + 10) = a2;
      *(_WORD *)&Srb[v26 + 8] = 0;
      Srb[v26 + 10] = 0;
      v20 = (__int64)v38;
      *(_QWORD *)(v14 + 168) = Srb;
      *(_QWORD *)(v14 + 184) = *((_QWORD *)Srb + 8);
      v30 = (_IRP *)*((_QWORD *)Srb + 12);
    }
    else
    {
      Srb[2] = 9;
      *(_WORD *)Srb = 88;
      *((_DWORD *)Srb + 4) = Timeout.LowPart;
      *((_DWORD *)Srb + 3) = v25;
      Srb[8] = -1;
      *((_QWORD *)Srb + 3) = MasterIrp;
      v31 = (int)MasterIrp->ThreadListEntry.Blink;
      if ( !v31 )
      {
        v31 = *(_DWORD *)(a1 + 4060);
      }
      *((_DWORD *)Srb + 5) = v31;
      *((_QWORD *)Srb + 6) = v14;
      *(_WORD *)(Srb + 5) = 0;
      Srb[7] = 0;
      *(_QWORD *)(v14 + 168) = Srb;
      *(_QWORD *)(v14 + 184) = *((_QWORD *)Srb + 3);
      v30 = a2;
    }
    *(_QWORD *)(v14 + 176) = v30;
    RaSrbSetMiniportContext(a1, (__int64)Srb, v20 + 1104);
    if ( v24 )
    {
      *(_BYTE *)(v14 + 17) |= 8u;
    }
    KeInitializeEvent((PRKEVENT)(v14 + 664), NotificationEvent, 0);
    *(_QWORD *)(v14 + 656) = RaidXrbSignalCompletion;
    if ( v24 )
    {
      RaidPauseAdapterQueue(a1);
      KeInitializeEvent(&Event, NotificationEvent, 0);
      StorSetIoGatewayEmptyEvent(*(_QWORD *)(a1 + 896), &Event);
      Timeout.QuadPart = -1200000000LL;
      if ( KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout) )
      {
        a2->IoStatus.Information = 0LL;
        v21 = -1073741823;
LABEL_35:
        v20 = (__int64)v38;
        goto LABEL_36;
      }
    }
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
          0x41u,
          (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
          v14,
          v9,
          *((_QWORD *)v9 + 13),
          *(_QWORD *)&Event.Header.Lock,
          Event.Header.WaitListHead.Flink,
          Event.Header.WaitListHead.Blink);
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
           && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        0x42u,
        (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
        v14,
        Srb,
        *((_QWORD *)Srb + 7),
        *(_QWORD *)&Event.Header.Lock,
        Event.Header.WaitListHead.Flink,
        Event.Header.WaitListHead.Blink);
    }
    if ( *(_BYTE *)(a1 + 4306) )
    {
      v32 = RaidAdapterRaiseIrqlAndExecuteXrb(a1, (_QWORD *)v14);
    }
    else
    {
      v32 = RaidAdapterExecuteXrb(a1, (_QWORD *)v14);
    }
    v21 = v32;
    if ( v32 >= 0 )
    {
      KeWaitForSingleObject((PVOID)(v14 + 664), Executive, 0, 0, 0LL);
      v21 = RaidSrbStatusToNtStatus(Srb[3]);
    }
    if ( v39 )
    {
      v33 = KfRaiseIrql(2u);
      RaidResumeAndRestartAdapterQueues(a1);
      KeLowerIrql(v33);
    }
    if ( (*(_BYTE *)(v14 + 17) & 1) != 0 )
    {
      RaidAdapterPoFxIdleComponentFromMiniport(a1, *(_DWORD *)(v14 + 748));
      *(_BYTE *)(v14 + 17) &= ~1u;
    }
    if ( *(_QWORD *)(a1 + 4896) )
    {
      RaidAdapterPoFxIdleComponent(a1, 0, 0);
    }
    if ( v21 < 0 )
    {
      goto LABEL_35;
    }
    if ( MasterIrp->Flags == 255 )
    {
      v21 = -1073741637;
      goto LABEL_35;
    }
    v20 = (__int64)v38;
    if ( *(_BYTE *)(a1 + 442) == 1 )
    {
      v34 = *((unsigned int *)v9 + 15);
    }
    else
    {
      v34 = *((unsigned int *)Srb + 4);
    }
    a2->IoStatus.Information = v34;
  }
  else
  {
    v21 = -1073741801;
  }
LABEL_36:
  if ( StorEtwLoggingEnabled )
  {
    StorEtwProtocolCommandCompletion(*(_QWORD *)(a1 + 8), a2, v39);
  }
  if ( v20 )
  {
    RaidXrbDeallocateResources(v14, 0, v19);
    StorFreeContiguousIoResources(a1, v20);
  }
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
