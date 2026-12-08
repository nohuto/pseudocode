/*
 * XREFs of RaidUnitSendSrbProtocolCommandSynchronously
 * Callers:
 *     RaUnitProtocolCommandIoctl
 * Callees:
 *     Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage
 *     IsUniqueTaggingEnabled
 *     RaidAllocateSrb
 *     RaSendIrpSynchronous
 *     StorBuildSynchronousScsiRequest
 *     StorEtwProtocolCommandCompletion
 *     StorFreeSynchronousScsiRequest
 */

__int64 __fastcall RaidUnitSendSrbProtocolCommandSynchronously(__int64 a1, _IRP *a2, unsigned __int8 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IRP *MasterIrp; // rbp
  unsigned int Options; // r12d
  unsigned int Length; // eax
  __int64 v10; // r13
  _BYTE *v11; // r14
  void *v12; // rcx
  _BYTE *Srb; // rax
  __int64 v14; // r8
  unsigned __int64 v15; // rbx
  int v16; // edi
  bool v17; // zf
  int v18; // edx
  __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 LockArray_high; // rdx
  int Blink; // eax
  int v24; // eax
  _IRP *v25; // rax
  _IRP *v26; // r12
  unsigned __int64 v27; // rax
  _MDL *MdlAddress; // rcx
  _IO_STATUS_BLOCK v30; // [rsp+20h] [rbp-38h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v30 = 0LL;
  Options = CurrentStackLocation->Parameters.Create.Options;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v10 = *(_QWORD *)(a1 + 24);
  v11 = 0LL;
  v12 = *(void **)(a1 + 8);
  if ( Options <= Length )
  {
    Options = Length;
  }
  Srb = RaidAllocateSrb(v12, 9u, *(_BYTE *)(v10 + 442), 0, v30);
  v14 = 0LL;
  v15 = (unsigned __int64)Srb;
  if ( !Srb )
  {
    goto LABEL_4;
  }
  v17 = DisableIEEE1667 == 0;
  MasterIrp->Flags = 255;
  if ( !v17
    && LODWORD(MasterIrp->MdlAddress) == 3
    && (unsigned int)(unsigned __int8)LODWORD(MasterIrp->UserEvent) - 129 <= 1
    && MasterIrp->Tail.Apc.SpareByte1 == 0xEE )
  {
    v16 = -1073741637;
  }
  else
  {
    v18 = (LODWORD(MasterIrp->ThreadListEntry.Flink) != 0 ? 0x80 : 0) | 0x40;
    if ( !HIDWORD(MasterIrp->ThreadListEntry.Flink) )
    {
      v18 = LODWORD(MasterIrp->ThreadListEntry.Flink) != 0 ? 0x80 : 0;
    }
    if ( !a3 )
    {
      v18 |= 0x102u;
      if ( Srb[2] == 40 )
      {
        *((_WORD *)Srb + 19) = 32;
      }
      else
      {
        Srb[9] = 32;
      }
    }
    if ( *(_BYTE *)(v10 + 442) == 1 )
    {
      v19 = *((unsigned int *)Srb + 13);
      v11 = Srb;
      *((_DWORD *)Srb + 5) = 9;
      *((_DWORD *)Srb + 6) = v18;
      if ( (unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage()
        && IsUniqueTaggingEnabled(*(_QWORD *)(a1 + 24)) )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(v21 + 6080) + 8 * LockArray_high));
        v20 = **(_QWORD **)(*(_QWORD *)(v21 + 6080) + 8 * LockArray_high);
        *(_DWORD *)(v15 + 44) = HIDWORD(v20);
      }
      else
      {
        LODWORD(v20) = -1;
      }
      *(_DWORD *)(v15 + 32) = v20;
      *(_QWORD *)(v15 + 64) = MasterIrp;
      *(_DWORD *)(v15 + 60) = Options;
      *(_WORD *)(v15 + 36) = IoGetIoPriorityHint(a2);
      *(_QWORD *)(v15 + 80) = a2;
      Blink = (int)MasterIrp->ThreadListEntry.Blink;
      if ( !Blink )
      {
        Blink = *(_DWORD *)(a1 + 1320);
      }
      *(_DWORD *)(v15 + 40) = Blink;
      *(_BYTE *)(v19 + v15 + 8) = *(_BYTE *)(a1 + 96);
      *(_BYTE *)(v19 + v15 + 9) = *(_BYTE *)(a1 + 97);
      *(_BYTE *)(v19 + v15 + 10) = *(_BYTE *)(a1 + 98);
    }
    else
    {
      Srb[2] = 9;
      *(_WORD *)Srb = 88;
      *((_DWORD *)Srb + 3) = v18;
      Srb[8] = -1;
      *((_QWORD *)Srb + 3) = MasterIrp;
      *((_DWORD *)Srb + 4) = Options;
      *((_QWORD *)Srb + 6) = a2;
      v24 = (int)MasterIrp->ThreadListEntry.Blink;
      if ( !v24 )
      {
        v24 = *(_DWORD *)(a1 + 1320);
      }
      *(_DWORD *)(v15 + 20) = v24;
      *(_BYTE *)(v15 + 5) = *(_BYTE *)(a1 + 96);
      *(_BYTE *)(v15 + 6) = *(_BYTE *)(a1 + 97);
      *(_BYTE *)(v15 + 7) = *(_BYTE *)(a1 + 98);
    }
    v25 = StorBuildSynchronousScsiRequest(*(_QWORD *)(a1 + 8), v15, v14, &v30);
    v26 = v25;
    if ( !v25 )
    {
LABEL_4:
      v16 = -1073741801;
      goto LABEL_41;
    }
    if ( *(_BYTE *)(v10 + 442) == 1 )
    {
      v11 = (_BYTE *)v15;
      *(_QWORD *)(v15 + 80) = a2;
    }
    else
    {
      *(_QWORD *)(v15 + 48) = a2;
    }
    v16 = RaSendIrpSynchronous(*(PDEVICE_OBJECT *)(a1 + 8), v25);
    if ( v16 >= 0 )
    {
      if ( MasterIrp->Flags == 255 )
      {
        v16 = -1073741637;
      }
      else
      {
        if ( *(_BYTE *)(v10 + 442) == 1 )
        {
          v27 = *((unsigned int *)v11 + 15);
        }
        else
        {
          v27 = *(unsigned int *)(v15 + 16);
        }
        a2->IoStatus.Information = v27;
      }
    }
    MdlAddress = a2->MdlAddress;
    if ( MdlAddress )
    {
      MmUnlockPages(MdlAddress);
    }
    StorFreeSynchronousScsiRequest(v26);
  }
LABEL_41:
  if ( StorEtwLoggingEnabled )
  {
    StorEtwProtocolCommandCompletion(*(_QWORD *)(a1 + 8), a2, a3);
  }
  if ( v15 )
  {
    if ( *(_BYTE *)(v10 + 442) == 1 )
    {
      if ( !v11 )
      {
        v11 = (_BYTE *)v15;
      }
      *((_QWORD *)v11 + 10) = 0LL;
      *((_QWORD *)v11 + 13) = 0LL;
    }
    else
    {
      *(_QWORD *)(v15 + 48) = 0LL;
      *(_QWORD *)(v15 + 56) = 0LL;
    }
    ExFreePoolWithTag((PVOID)v15, 'rSaR');
  }
  return (unsigned int)v16;
}
