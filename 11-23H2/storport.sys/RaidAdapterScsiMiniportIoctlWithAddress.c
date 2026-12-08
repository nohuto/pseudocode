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
  signed int v14; // edi
  unsigned __int64 v15; // rcx
  void *v16; // rcx
  char v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rdx
  char v20; // al
  char v21; // dl
  char v22; // cl
  _QWORD *Unit; // rax
  __int64 v24; // rdi
  __int16 IoPriorityHint; // ax
  _DWORD *v26; // rcx
  __int64 v27; // rax
  _DWORD *v28; // rax
  ULONG v29; // ecx
  _QWORD *v30; // rdx
  int v31; // eax
  char v32; // al
  _QWORD *v33; // rax
  int v34; // eax
  unsigned int v35; // eax
  int v37; // [rsp+30h] [rbp-58h]
  ULONG v38; // [rsp+34h] [rbp-54h] BYREF
  unsigned int v39; // [rsp+38h] [rbp-50h] BYREF
  void *v40; // [rsp+40h] [rbp-48h] BYREF
  __int64 v41; // [rsp+48h] [rbp-40h]

  v40 = 0LL;
  v38 = 0;
  v39 = 0;
  v41 = 0LL;
  HIBYTE(v37) = 0;
  ContiguousIoResources = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Srb = 0LL;
  v12 = 0LL;
  SrbIoctlFromIrp = RaidGetSrbIoctlFromIrp((__int64)a2, &v40, &v38, &v39, 2);
  v14 = SrbIoctlFromIrp;
  if ( SrbIoctlFromIrp < 0 )
  {
    a2->IoStatus.Status = SrbIoctlFromIrp;
LABEL_3:
    v15 = 0LL;
    goto LABEL_4;
  }
  v16 = *(void **)(a1 + 8);
  v17 = *(_BYTE *)(a1 + 442);
  v41 = a1 + 344;
  Srb = RaidAllocateSrb(v16, 2u, v17, 0);
  if ( !Srb )
  {
LABEL_8:
    v14 = -1073741801;
    goto LABEL_3;
  }
  ContiguousIoResources = StorAllocateContiguousIoResources(((*(_DWORD *)(a1 + 484) + 7) & 0xFFFFFFF8) + 1104, v18, a1);
  if ( !ContiguousIoResources )
  {
    if ( !*(_QWORD *)(a1 + 120) || _interlockedbittestandset((volatile signed __int32 *)(a1 + 128), 1u) )
    {
      goto LABEL_8;
    }
    ContiguousIoResources = *(_QWORD **)(a1 + 120);
  }
  v12 = (__int64)(ContiguousIoResources + 6);
  RaidZeroXrb((__int64)(ContiguousIoResources + 6), v19, 0, 0LL);
  v14 = RaidBuildMdlForXrb((__int64)(ContiguousIoResources + 6), v40, v38);
  if ( v14 < 0 )
  {
    goto LABEL_3;
  }
  v20 = a5;
  v21 = a3;
  v22 = a4;
  BYTE2(v37) = a5;
  LOBYTE(v37) = a3;
  BYTE1(v37) = a4;
  if ( a6 == 1 )
  {
    Unit = RaidAdapterFindUnit(a1, v37);
    v22 = a4;
    v10 = (__int64)Unit;
    v21 = a3;
    ContiguousIoResources[34] = Unit;
    v20 = a5;
  }
  if ( *(_BYTE *)(v41 + 98) == 1 )
  {
    v9 = Srb;
    v24 = *((unsigned int *)Srb + 13);
    *((_QWORD *)Srb + 12) = v12;
    *((_QWORD *)Srb + 10) = a2;
    *((_DWORD *)Srb + 5) = 2;
    *((_DWORD *)Srb + 6) = 192;
    IoPriorityHint = IoGetIoPriorityHint(a2);
    v26 = v40;
    *((_WORD *)Srb + 18) = IoPriorityHint;
    *((_DWORD *)Srb + 10) = v26[3];
    *((_DWORD *)Srb + 15) = v38;
    *((_QWORD *)Srb + 8) = v26;
    Srb[v24 + 8] = a3;
    Srb[v24 + 9] = a4;
    Srb[v24 + 10] = a5;
    ContiguousIoResources[27] = Srb;
    ContiguousIoResources[28] = *((_QWORD *)Srb + 10);
    v27 = *((_QWORD *)Srb + 8);
  }
  else
  {
    Srb[7] = v20;
    v28 = v40;
    *((_QWORD *)Srb + 3) = v40;
    Srb[6] = v22;
    v29 = v38;
    *((_QWORD *)Srb + 6) = v12;
    *(_WORD *)Srb = 88;
    Srb[2] = 2;
    Srb[5] = v21;
    *((_DWORD *)Srb + 3) = 192;
    *((_DWORD *)Srb + 4) = v29;
    *((_DWORD *)Srb + 5) = v28[3];
    ContiguousIoResources[28] = a2;
    ContiguousIoResources[27] = Srb;
    v27 = *((_QWORD *)Srb + 3);
  }
  ContiguousIoResources[29] = v27;
  RaSrbSetMiniportContext(a1, (__int64)Srb, (__int64)(ContiguousIoResources + 138));
  KeInitializeEvent((PRKEVENT)(ContiguousIoResources + 89), NotificationEvent, 0);
  ContiguousIoResources[88] = RaidXrbSignalCompletion;
  if ( *(_QWORD *)(a1 + 4896) )
  {
    RaidAdapterPoFxActivateComponent(a1, 0, 1u);
  }
  v30 = ContiguousIoResources + 6;
  if ( *(_BYTE *)(a1 + 4306) )
  {
    v31 = RaidAdapterRaiseIrqlAndExecuteXrb(a1, v30);
  }
  else
  {
    v31 = RaidAdapterExecuteXrb(a1, v30);
  }
  v14 = v31;
  if ( v31 >= 0 )
  {
    KeWaitForSingleObject(ContiguousIoResources + 89, Executive, 0, 0, 0LL);
    v14 = RaidSrbStatusToNtStatus(Srb[3]);
  }
  v32 = *((_BYTE *)ContiguousIoResources + 65);
  if ( (v32 & 1) != 0 )
  {
    RaidAdapterPoFxIdleComponentFromMiniport(a1, *((_DWORD *)ContiguousIoResources + 199));
    *((_BYTE *)ContiguousIoResources + 65) &= ~1u;
    v32 = *((_BYTE *)ContiguousIoResources + 65);
  }
  if ( (v32 & 2) != 0 )
  {
    if ( a6 == 1
      || ((v33 = RaidAdapterFindUnit(a1, v37), (v10 = (__int64)v33) == 0)
        ? (v34 = -1073741823)
        : (v34 = RaUnitAcquireRemoveLock((__int64)v33, (__int64)a2, 1)),
          !v34) )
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
  if ( v14 < 0 )
  {
    goto LABEL_3;
  }
  if ( Srb[2] == 40 )
  {
    v35 = *((_DWORD *)v9 + 15);
  }
  else
  {
    v35 = *((_DWORD *)Srb + 4);
  }
  if ( v39 < v35 )
  {
    v35 = v39;
  }
  v15 = v35;
LABEL_4:
  a2->IoStatus.Information = v15;
  if ( ContiguousIoResources )
  {
    RaidXrbDeallocateResources(v12, 0);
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
    if ( *(_BYTE *)(v41 + 98) == 1 )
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
  return RaidCompleteRequestEx(a2, 0, v14);
}
