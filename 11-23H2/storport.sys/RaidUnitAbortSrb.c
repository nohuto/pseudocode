/*
 * XREFs of RaidUnitAbortSrb
 * Callers:
 *     StorTickEventQueue
 * Callees:
 *     Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage
 *     IsUniqueTaggingEnabled
 *     RaidAllocatePool
 *     RaidAllocateSrb
 *     RaUnitAcquireRemoveLock
 *     StorBuildSynchronousScsiRequest
 */

__int64 __fastcall RaidUnitAbortSrb(__int64 a1, __int64 a2)
{
  __int64 v5; // rbp
  _BYTE *Srb; // rbx
  _QWORD *Pool; // rax
  __int64 v8; // r8
  void *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 LockArray_high; // rdx
  int v13; // ecx
  int v14; // ecx
  char v15; // al
  PIRP v16; // rax
  _IRP *v17; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STATUS_BLOCK v19; // [rsp+20h] [rbp-18h] BYREF

  v19 = 0LL;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v5 = *(_QWORD *)(a1 + 24);
  Srb = RaidAllocateSrb(*(void **)(a1 + 8), 0x10u, *(_BYTE *)(v5 + 442), 0, v19.Pointer, v19.Information);
  if ( !Srb )
  {
    return 3221225495LL;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 8uLL, 0x72536152u, *(void **)(a1 + 8));
  v9 = Pool;
  if ( !Pool )
  {
LABEL_20:
    ExFreePoolWithTag(Srb, 'rSaR');
    return 3221225495LL;
  }
  *Pool = a2;
  if ( *(_BYTE *)(v5 + 442) == 1 )
  {
    v10 = *((unsigned int *)Srb + 13);
    *((_DWORD *)Srb + 5) = 16;
    Srb[v10 + 8] = *(_BYTE *)(a1 + 96);
    Srb[v10 + 9] = *(_BYTE *)(a1 + 97);
    Srb[v10 + 10] = *(_BYTE *)(a1 + 98);
    *((_DWORD *)Srb + 6) = 524562;
    if ( (unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage()
      && IsUniqueTaggingEnabled(*(_QWORD *)(a1 + 24)) )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(v8 + 6080) + 8 * LockArray_high));
      v11 = **(_QWORD **)(*(_QWORD *)(v8 + 6080) + 8 * LockArray_high);
      *((_DWORD *)Srb + 11) = HIDWORD(v11);
    }
    else
    {
      LODWORD(v11) = -1;
    }
    *((_DWORD *)Srb + 8) = v11;
    v13 = 10;
    *((_QWORD *)Srb + 10) = 0LL;
    *((_QWORD *)Srb + 8) = v9;
    *((_DWORD *)Srb + 15) = 8;
    if ( *(_BYTE *)(a1 + 3280) )
    {
      if ( *(_DWORD *)(a1 + 3300) < 0xAu )
      {
        v13 = *(_DWORD *)(a1 + 3300);
      }
    }
    *((_DWORD *)Srb + 10) = v13;
    *((_WORD *)Srb + 19) = 33;
  }
  else
  {
    Srb[2] = 16;
    *(_WORD *)Srb = 88;
    v14 = 10;
    Srb[5] = *(_BYTE *)(a1 + 96);
    Srb[6] = *(_BYTE *)(a1 + 97);
    v15 = *(_BYTE *)(a1 + 98);
    *((_QWORD *)Srb + 6) = 0LL;
    Srb[7] = v15;
    *((_DWORD *)Srb + 3) = 524562;
    Srb[8] = -1;
    *((_QWORD *)Srb + 3) = v9;
    *((_DWORD *)Srb + 4) = 8;
    if ( *(_BYTE *)(a1 + 3280) && *(_DWORD *)(a1 + 3300) < 0xAu )
    {
      v14 = *(_DWORD *)(a1 + 3300);
    }
    *((_DWORD *)Srb + 5) = v14;
    Srb[9] = 33;
  }
  v16 = StorBuildSynchronousScsiRequest(*(_QWORD *)(a1 + 8), (unsigned __int64)Srb, v8, &v19);
  v17 = v16;
  if ( !v16 )
  {
    ExFreePoolWithTag(v9, 'rSaR');
    goto LABEL_20;
  }
  CurrentStackLocation = v16->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&RaidUnitAbortSrbCompletion;
  CurrentStackLocation[-1].Context = Srb;
  CurrentStackLocation[-1].Control = -32;
  RaUnitAcquireRemoveLock(a1, (__int64)v17, 1);
  v17->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 8), v17);
  return 259LL;
}
