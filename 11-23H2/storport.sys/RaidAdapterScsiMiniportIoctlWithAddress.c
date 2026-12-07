/*
 * XREFs of RaidAdapterScsiMiniportIoctlWithAddress
 * Callers:
 *     RaidAdapterDeviceControlIrp
 *     RaUnitScsiMiniportIoctl
 * Callees:
 *     RaidAdapterExecuteXrb
 *     RaidAdapterFindUnit
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocateSrb
 *     RaidBuildMdlForXrb
 *     RaidCompleteRequestEx
 *     RaidGetSrbIoctlFromIrp
 *     RaidSrbStatusToNtStatus
 *     RaidUnitPoFxIdleComponentFromMiniport
 *     RaidXrbDeallocateResources
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     RaUnitAcquireRemoveLock
 *     RaUnitReleaseRemoveLock
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 */

__int64 __fastcall RaidAdapterScsiMiniportIoctlWithAddress(__int64 a1, _IRP *a2, char a3, char a4, char a5, int a6)
{
  _QWORD *ContiguousIoResources; // r12
  _BYTE *v9; // r13
  __int64 v10; // r15
  _BYTE *Srb; // rsi
  __int64 v12; // r14
  int SrbIoctlFromIrp; // eax
  __int64 v14; // r8
  signed int v15; // edi
  unsigned __int64 v16; // rcx
  void *v17; // rcx
  char v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rdx
  char v21; // al
  char v22; // dl
  char v23; // cl
  _QWORD *Unit; // rax
  __int64 v25; // rdi
  __int16 IoPriorityHint; // ax
  _DWORD *v27; // rcx
  __int64 v28; // rax
  _DWORD *v29; // rax
  ULONG v30; // ecx
  _QWORD *v31; // rdx
  int v32; // eax
  char v33; // al
  _QWORD *v34; // rax
  int v35; // eax
  unsigned int v36; // eax
  int v38; // [rsp+30h] [rbp-58h]
  ULONG v39; // [rsp+34h] [rbp-54h] BYREF
  unsigned int v40; // [rsp+38h] [rbp-50h] BYREF
  void *v41; // [rsp+40h] [rbp-48h] BYREF
  __int64 v42; // [rsp+48h] [rbp-40h]

  v41 = 0LL;
  v39 = 0;
  v40 = 0;
  v42 = 0LL;
  HIBYTE(v38) = 0;
  ContiguousIoResources = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Srb = 0LL;
  v12 = 0LL;
  SrbIoctlFromIrp = RaidGetSrbIoctlFromIrp((__int64)a2, &v41, &v39, &v40, 2);
  v15 = SrbIoctlFromIrp;
  if ( SrbIoctlFromIrp < 0 )
  {
    a2->IoStatus.Status = SrbIoctlFromIrp;
LABEL_3:
    v16 = 0LL;
    goto LABEL_4;
  }
  v17 = *(void **)(a1 + 8);
  v18 = *(_BYTE *)(a1 + 442);
  v42 = a1 + 344;
  Srb = RaidAllocateSrb(v17, 2u, v18, 0);
  if ( !Srb )
  {
LABEL_8:
    v15 = -1073741801;
    goto LABEL_3;
  }
  ContiguousIoResources = StorAllocateContiguousIoResources(((*(_DWORD *)(a1 + 484) + 7) & 0xFFFFFFF8) + 1104, v19, a1);
  if ( !ContiguousIoResources )
  {
    if ( !*(_QWORD *)(a1 + 120) || _interlockedbittestandset((volatile signed __int32 *)(a1 + 128), 1u) )
    {
      goto LABEL_8;
    }
    ContiguousIoResources = *(_QWORD **)(a1 + 120);
  }
  v12 = (__int64)(ContiguousIoResources + 6);
  RaidZeroXrb((__int64)(ContiguousIoResources + 6), v20, 0, 0LL);
  v15 = RaidBuildMdlForXrb((__int64)(ContiguousIoResources + 6), v41, v39);
  if ( v15 < 0 )
  {
    goto LABEL_3;
  }
  v21 = a5;
  v22 = a3;
  v23 = a4;
  BYTE2(v38) = a5;
  LOBYTE(v38) = a3;
  BYTE1(v38) = a4;
  if ( a6 == 1 )
  {
    Unit = RaidAdapterFindUnit(a1, v38);
    v23 = a4;
    v10 = (__int64)Unit;
    v22 = a3;
    ContiguousIoResources[34] = Unit;
    v21 = a5;
  }
  if ( *(_BYTE *)(v42 + 98) == 1 )
  {
    v9 = Srb;
    v25 = *((unsigned int *)Srb + 13);
    *((_QWORD *)Srb + 12) = v12;
    *((_QWORD *)Srb + 10) = a2;
    *((_DWORD *)Srb + 5) = 2;
    *((_DWORD *)Srb + 6) = 192;
    IoPriorityHint = IoGetIoPriorityHint(a2);
    v27 = v41;
    *((_WORD *)Srb + 18) = IoPriorityHint;
    *((_DWORD *)Srb + 10) = v27[3];
    *((_DWORD *)Srb + 15) = v39;
    *((_QWORD *)Srb + 8) = v27;
    Srb[v25 + 8] = a3;
    Srb[v25 + 9] = a4;
    Srb[v25 + 10] = a5;
    ContiguousIoResources[27] = Srb;
    ContiguousIoResources[28] = *((_QWORD *)Srb + 10);
    v28 = *((_QWORD *)Srb + 8);
  }
  else
  {
    Srb[7] = v21;
    v29 = v41;
    *((_QWORD *)Srb + 3) = v41;
    Srb[6] = v23;
    v30 = v39;
    *((_QWORD *)Srb + 6) = v12;
    *(_WORD *)Srb = 88;
    Srb[2] = 2;
    Srb[5] = v22;
    *((_DWORD *)Srb + 3) = 192;
    *((_DWORD *)Srb + 4) = v30;
    *((_DWORD *)Srb + 5) = v29[3];
    ContiguousIoResources[28] = a2;
    ContiguousIoResources[27] = Srb;
    v28 = *((_QWORD *)Srb + 3);
  }
  ContiguousIoResources[29] = v28;
  RaSrbSetMiniportContext(a1, (__int64)Srb, (__int64)(ContiguousIoResources + 138));
  KeInitializeEvent((PRKEVENT)(ContiguousIoResources + 89), NotificationEvent, 0);
  ContiguousIoResources[88] = RaidXrbSignalCompletion;
  if ( *(_QWORD *)(a1 + 4896) )
  {
    RaidAdapterPoFxActivateComponent(a1, 0, 1u);
  }
  v31 = ContiguousIoResources + 6;
  if ( *(_BYTE *)(a1 + 4306) )
  {
    v32 = RaidAdapterRaiseIrqlAndExecuteXrb(a1, v31);
  }
  else
  {
    v32 = RaidAdapterExecuteXrb(a1, v31);
  }
  v15 = v32;
  if ( v32 >= 0 )
  {
    KeWaitForSingleObject(ContiguousIoResources + 89, Executive, 0, 0, 0LL);
    v15 = RaidSrbStatusToNtStatus(Srb[3]);
  }
  v33 = *((_BYTE *)ContiguousIoResources + 65);
  if ( (v33 & 1) != 0 )
  {
    RaidAdapterPoFxIdleComponentFromMiniport(a1, *((_DWORD *)ContiguousIoResources + 199));
    *((_BYTE *)ContiguousIoResources + 65) &= ~1u;
    v33 = *((_BYTE *)ContiguousIoResources + 65);
  }
  if ( (v33 & 2) != 0 )
  {
    if ( a6 == 1
      || ((v34 = RaidAdapterFindUnit(a1, v38), (v10 = (__int64)v34) == 0)
        ? (v35 = -1073741823)
        : (LOBYTE(v14) = 1, v35 = RaUnitAcquireRemoveLock((__int64)v34, (__int64)a2, v14)),
          !v35) )
    {
      if ( v10 )
      {
        RaidUnitPoFxIdleComponentFromMiniport(v10, *((_DWORD *)ContiguousIoResources + 199));
        *((_BYTE *)ContiguousIoResources + 65) &= ~2u;
        if ( a6 != 1 )
        {
          RaUnitReleaseRemoveLock(v10);
        }
      }
    }
  }
  if ( *(_QWORD *)(a1 + 4896) )
  {
    RaidAdapterPoFxIdleComponent(a1, 0, 0);
  }
  if ( v15 < 0 )
  {
    goto LABEL_3;
  }
  if ( Srb[2] == 40 )
  {
    v36 = *((_DWORD *)v9 + 15);
  }
  else
  {
    v36 = *((_DWORD *)Srb + 4);
  }
  if ( v40 < v36 )
  {
    v36 = v40;
  }
  v16 = v36;
LABEL_4:
  a2->IoStatus.Information = v16;
  if ( ContiguousIoResources )
  {
    RaidXrbDeallocateResources(v12, 0, v14);
    if ( ContiguousIoResources == *(_QWORD **)(a1 + 120) )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(a1 + 128), 1u);
    }
    else
    {
      StorFreeContiguousIoResources(a1, (__int64)ContiguousIoResources);
    }
  }
  if ( Srb )
  {
    if ( *(_BYTE *)(v42 + 98) == 1 )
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
  return RaidCompleteRequestEx(a2, 0, v15);
}
