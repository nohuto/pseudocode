/*
 * XREFs of IvtAttachDeviceDomainInternal
 * Callers:
 *     IvtAttachDeviceDomain
 *     IvtDetachDeviceDomain
 * Callees:
 *     HalpAcquireHighLevelLock
 *     IvtAllocateTranslationStructures
 *     IvtFlushTbInternal
 *     IvtGetDomainId
 *     IvtUpdateTranslationStructures
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxReleaseSpinLock
 *     memset
 */

__int64 __fastcall IvtAttachDeviceDomainInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int *v6; // rax
  _DWORD *v7; // rsi
  char v9; // r14
  __int64 result; // rax
  int v11; // eax
  unsigned __int8 CurrentIrql; // bl
  __int64 v13; // r12
  _DWORD *SchedulerAssist; // r9
  __int64 v15; // rdx
  __int64 DomainId; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned __int8 v20; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v22; // r9
  int v23; // eax
  bool v24; // zf
  _QWORD *v25; // rbx
  __int64 v26; // rbx
  __int64 v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // rcx
  unsigned __int64 v30; // r14
  unsigned __int8 v31; // al
  struct _KPRCB *v32; // r10
  _DWORD *v33; // r9
  int v34; // eax
  _QWORD *v35; // rdx
  unsigned __int64 v36; // rbx
  unsigned __int8 v37; // al
  struct _KPRCB *v38; // r11
  _DWORD *v39; // r10
  int v40; // eax
  __int64 v41; // r9
  unsigned __int8 v42; // bl
  _DWORD *v43; // r8
  __int64 v44; // rcx
  unsigned __int8 v45; // al
  struct _KPRCB *v46; // r9
  _DWORD *v47; // r8
  int v48; // eax
  int v49; // [rsp+20h] [rbp-E0h]
  int v50; // [rsp+28h] [rbp-D8h]
  int v51; // [rsp+38h] [rbp-C8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v53[28]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v54[40]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 *v55; // [rsp+190h] [rbp+90h] BYREF
  __int64 v56; // [rsp+198h] [rbp+98h]
  __int64 v57; // [rsp+1A8h] [rbp+A8h]

  v57 = a4;
  v55 = 0LL;
  v6 = *(unsigned int **)(a2 + 56);
  v7 = (_DWORD *)a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v57 = a3;
  v9 = 0;
  result = IvtAllocateTranslationStructures(a1, *v6, a3, a4, (__int64 *)&v55);
  if ( (int)result >= 0 )
  {
    memset(v53, 0, sizeof(v53));
    if ( !a3 )
    {
      v11 = *(_DWORD *)(a1 + 308);
      if ( v11 == 2 )
      {
        v53[1] = 1;
      }
      else if ( v11 != 1 )
      {
        return 3221225473LL;
      }
      v7 = v53;
    }
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    LODWORD(v13) = 0x8000;
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 15 )
      {
        LODWORD(v15) = 0x8000;
      }
      else
      {
        v15 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
      }
      SchedulerAssist[5] |= v15;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 208), &LockHandle);
    DomainId = IvtGetDomainId(a1, **(_DWORD **)(a2 + 56));
    v56 = DomainId;
    if ( v57 || DomainId == *(_QWORD *)(a2 + 24) )
    {
      IvtUpdateTranslationStructures(a1, *(int **)(a2 + 56), v18, v55, v49, v50, (__int64)v7, v51, 0);
      v9 = 1;
      *(_QWORD *)(a2 + 24) = (unsigned int)v7[12];
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v17, v18, v19);
    if ( (_DWORD)KiIrqlFlags )
    {
      v20 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu && CurrentIrql <= 0xFu && v20 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v22 = CurrentPrcb->SchedulerAssist;
        v23 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v24 = (v23 & v22[5]) == 0;
        v22[5] &= v23;
        if ( v24 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
    if ( !v9 )
    {
      return 0LL;
    }
    if ( !v57 || *(_QWORD *)(a2 + 16) )
    {
      v26 = *(_QWORD *)(a2 + 16);
      *(_BYTE *)(v26 + 96) = HalpAcquireHighLevelLock((PKSPIN_LOCK)(v26 + 88));
      v25 = (_QWORD *)(a2 + 40);
      v27 = *(_QWORD *)(a2 + 40);
      v28 = *(_QWORD **)(a2 + 48);
      if ( *(_QWORD *)(v27 + 8) != a2 + 40 || (_QWORD *)*v28 != v25 )
      {
        goto LABEL_67;
      }
      *v28 = v27;
      *(_QWORD *)(v27 + 8) = v28;
      v29 = *(_QWORD *)(a2 + 16);
      v30 = *(unsigned __int8 *)(v29 + 96);
      KxReleaseSpinLock((volatile signed __int64 *)(v29 + 88));
      if ( (_DWORD)KiIrqlFlags )
      {
        v31 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v31 <= 0xFu && (unsigned __int8)v30 <= 0xFu && v31 >= 2u )
        {
          v32 = KeGetCurrentPrcb();
          v33 = v32->SchedulerAssist;
          v34 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v30 + 1));
          v24 = (v34 & v33[5]) == 0;
          v33[5] &= v34;
          if ( v24 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v32);
          }
        }
      }
      __writecr8(v30);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a2 + 16) + 52LL), 0xFFFFFFFF);
      if ( !v57 )
      {
        goto LABEL_48;
      }
    }
    else
    {
      v25 = (_QWORD *)(a2 + 40);
    }
    *((_BYTE *)v7 + 96) = HalpAcquireHighLevelLock((PKSPIN_LOCK)v7 + 11);
    v35 = (_QWORD *)*((_QWORD *)v7 + 8);
    if ( (_DWORD *)*v35 == v7 + 14 )
    {
      *v25 = v7 + 14;
      v25[1] = v35;
      *v35 = v25;
      *((_QWORD *)v7 + 8) = v25;
      v36 = *((unsigned __int8 *)v7 + 96);
      KxReleaseSpinLock((volatile signed __int64 *)v7 + 11);
      if ( (_DWORD)KiIrqlFlags )
      {
        v37 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v37 <= 0xFu && (unsigned __int8)v36 <= 0xFu && v37 >= 2u )
        {
          v38 = KeGetCurrentPrcb();
          v39 = v38->SchedulerAssist;
          v40 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v36 + 1));
          v24 = (v40 & v39[5]) == 0;
          v39[5] &= v40;
          if ( v24 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v38);
          }
        }
      }
      __writecr8(v36);
      _InterlockedIncrement(v7 + 13);
LABEL_48:
      memset(v54, 0, 0x70uLL);
      v41 = v56;
      v54[12] = v56;
      v42 = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu )
      {
        v43 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v42 != 15 )
        {
          v13 = (-1LL << (v42 + 1)) & 0xFFFC;
        }
        v43[5] |= v13;
      }
      v44 = *(_QWORD *)a2;
      if ( v41 == 0x10000 )
      {
        v7 = 0LL;
      }
      else
      {
        IvtFlushTbInternal(a1, 0, (__int64)v54, 1, v44, 0LL, 0, 0LL);
        v44 = *(_QWORD *)a2;
      }
      IvtFlushTbInternal(a1, 0, (__int64)v7, 1, v44, 0LL, 0, 0LL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v45 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v45 <= 0xFu && v42 <= 0xFu && v45 >= 2u )
        {
          v46 = KeGetCurrentPrcb();
          v47 = v46->SchedulerAssist;
          v48 = ~(unsigned __int16)(-1LL << (v42 + 1));
          v24 = (v48 & v47[5]) == 0;
          v47[5] &= v48;
          if ( v24 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v46);
          }
        }
      }
      __writecr8(v42);
      return 0LL;
    }
LABEL_67:
    __fastfail(3u);
  }
  return result;
}
