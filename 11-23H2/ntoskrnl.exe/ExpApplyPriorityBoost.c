/*
 * XREFs of ExpApplyPriorityBoost
 * Callers:
 *     ExpApplyPrewaitBoost
 *     ExpApplyRewaitBoost
 *     ExpConvertExclusiveToSharedLite
 * Callees:
 *     _guard_dispatch_icall
 *     ExGetExtensionTable
 *     ExpOwnerEntryToThread
 *     ExReleaseRundownProtection_0
 *     IoBoostThreadIoPriority
 *     KeAbProcessEffectiveIoPriorityChange
 *     KeAcquireInStackQueuedSpinLock
 *     KeSetPriorityBoost
 *     KiAbQueueAutoBoostDpc
 *     KiAbThreadInsertList
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfReferenceObjectWithTag
 *     ObpIncrPointerCount
 *     ObpPushStackInfo
 *     PsBoostThreadIoEx
 *     PsGetBaseIoPriorityThread
 *     PsGetIoPriorityThread
 */

__int64 __fastcall ExpApplyPriorityBoost(__int64 a1, __int16 a2, struct _KTHREAD *a3)
{
  __int64 result; // rax
  bool v4; // zf
  int IoPriorityThread; // r12d
  int v9; // r8d
  int v10; // eax
  int v11; // r15d
  int v12; // r14d
  unsigned __int8 CurrentIrql; // dl
  _QWORD *v14; // rdx
  char Priority; // dl
  char v16; // cl
  unsigned __int64 v17; // rax
  int v18; // edx
  int v19; // r8d
  __int64 v20; // rsi
  volatile signed __int64 *v21; // rax
  __int64 v22; // r8
  unsigned __int8 OldIrql; // r10
  __int64 Next; // rax
  unsigned __int64 v25; // rbx
  _DWORD *SchedulerAssist; // r10
  __int64 v27; // r11
  __int64 v28; // rsi
  unsigned int v29; // r14d
  unsigned __int64 v30; // rax
  __int64 v31; // r13
  unsigned int v32; // eax
  int v33; // eax
  __int64 v34; // r8
  unsigned __int8 v35; // r10
  __int16 v36; // ax
  __int64 v37; // rcx
  unsigned __int8 Lock; // cl
  unsigned __int8 v39; // cl
  unsigned __int8 v40; // r10
  _DWORD *v41; // r8
  __int64 v42; // r9
  unsigned __int64 ExtensionTable; // rax
  unsigned __int8 v44; // cl
  struct _KPRCB *v45; // r11
  _DWORD *v46; // r9
  int v47; // eax
  unsigned __int8 v48; // cl
  struct _KPRCB *v49; // r11
  _DWORD *v50; // r9
  int v51; // eax
  unsigned __int8 v52; // cl
  struct _KPRCB *v53; // r11
  _DWORD *v54; // r9
  int v55; // eax
  unsigned __int64 v56; // rax
  unsigned __int8 v57; // cl
  struct _KPRCB *v58; // r9
  _DWORD *v59; // r8
  signed __int32 v60[8]; // [rsp+0h] [rbp-68h] BYREF
  int v61; // [rsp+20h] [rbp-48h]
  int v62; // [rsp+24h] [rbp-44h]
  struct _KPRCB *CurrentPrcb; // [rsp+28h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  __int64 retaddr; // [rsp+88h] [rbp+20h]
  unsigned __int8 v66; // [rsp+90h] [rbp+28h]
  unsigned __int8 v67; // [rsp+90h] [rbp+28h]
  unsigned __int8 v68; // [rsp+90h] [rbp+28h]
  int v69; // [rsp+A8h] [rbp+40h]

  result = 0LL;
  v4 = (*(_BYTE *)(a1 + 26) & 8) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v4 )
  {
    return result;
  }
  IoPriorityThread = PsGetIoPriorityThread((__int64)a3);
  if ( IoPriorityThread <= 2 )
  {
    IoPriorityThread = 2;
  }
  LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 96);
  v9 = a2 & 0xFF00;
  v10 = a2 & 4;
  v11 = a2 & 2;
  v61 = v9;
  v62 = v10;
  LockHandle.LockQueue.Next = 0LL;
  v12 = 0;
  v69 = 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  CurrentPrcb = (struct _KPRCB *)4;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v27) = 4;
    }
    else
    {
      v27 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v27;
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(a1 + 96));
  }
  else
  {
    v14 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(a1 + 96), (__int64)&LockHandle);
    if ( !v14 )
    {
      goto LABEL_7;
    }
    KxWaitForLockOwnerShip(&LockHandle, v14);
  }
  v9 = v61;
LABEL_7:
  if ( v62 )
  {
    *(_WORD *)(a1 + 26) |= 4u;
  }
  if ( v11 )
  {
    *(_WORD *)(a1 + 26) |= 2u;
  }
  if ( v9 )
  {
    Priority = a3->Priority;
    if ( Priority > (int)*(unsigned __int8 *)(a1 + 27) )
    {
      v16 = 15;
      if ( (unsigned __int8)Priority < 0xFu )
      {
        v16 = a3->Priority;
      }
      *(_BYTE *)(a1 + 27) = v16;
    }
  }
  v17 = ExpOwnerEntryToThread((__int64 *)(a1 + 48));
  v20 = v17;
  if ( v17 )
  {
    if ( v18 && (*(_DWORD *)(a1 + 56) & 1) == 0 && (unsigned int)PsGetBaseIoPriorityThread(v17) < 2 )
    {
      v12 = (int)CurrentPrcb;
      v69 = (int)CurrentPrcb;
      PsBoostThreadIoEx(v20, 0, 0, 0LL);
      *(_DWORD *)(a1 + 56) |= 1u;
      v19 = v61;
    }
    if ( v11 && (*(_DWORD *)(a1 + 56) & 4) == 0 )
    {
      v12 |= 2u;
      v69 = v12;
      if ( _InterlockedIncrement((volatile signed __int32 *)(v20 + 1444)) == 1 && *(_BYTE *)(v20 + 793) )
      {
        v39 = KeGetCurrentIrql();
        v68 = v39;
        __writecr8(2uLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu )
        {
          v41 = KeGetCurrentPrcb()->SchedulerAssist;
          if ( v39 == 2 )
          {
            LODWORD(v42) = (_DWORD)CurrentPrcb;
          }
          else
          {
            v42 = (-1LL << (v39 + 1)) & 4;
          }
          v41[5] |= v42;
        }
        CurrentPrcb = KeGetCurrentPrcb();
        if ( (unsigned int)KiAbThreadInsertList(v20, &CurrentPrcb->AbPropagateBoostsList, (_QWORD *)(v20 + 808)) )
        {
          KiAbQueueAutoBoostDpc(CurrentPrcb);
        }
        v40 = v68;
        if ( (_DWORD)KiIrqlFlags )
        {
          v44 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v44 <= 0xFu && v68 <= 0xFu && v44 >= 2u )
          {
            v45 = KeGetCurrentPrcb();
            v46 = v45->SchedulerAssist;
            v47 = ~(unsigned __int16)(-1LL << (v68 + 1));
            v4 = (v47 & v46[5]) == 0;
            v46[5] &= v47;
            if ( v4 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v45);
              v40 = v68;
            }
          }
        }
        __writecr8(v40);
      }
      *(_DWORD *)(a1 + 56) |= 4u;
      v19 = v61;
    }
    if ( v19 && *(unsigned __int8 *)(a1 + 27) > *(char *)(v20 + 195) )
    {
      v12 |= 0xFF00u;
      v69 = v12;
    }
    if ( v12 )
    {
      v21 = (volatile signed __int64 *)(v20 - 48);
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo((_SINGLE_LIST_ENTRY *)(v20 - 48), 1, 1, 1953261124);
        v21 = (volatile signed __int64 *)(v20 - 48);
      }
      ObpIncrPointerCount(v21);
      KxReleaseQueuedSpinLock(&LockHandle);
      OldIrql = LockHandle.OldIrql;
      v66 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v48 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v48 <= 0xFu && LockHandle.OldIrql <= 0xFu && v48 >= 2u )
        {
          v49 = KeGetCurrentPrcb();
          v50 = v49->SchedulerAssist;
          v51 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v4 = (v51 & v50[5]) == 0;
          v22 = (unsigned int)v51 & v50[5];
          v50[5] = v22;
          if ( v4 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v49);
            OldIrql = v66;
          }
        }
      }
      __writecr8(OldIrql);
      if ( (v12 & 4) != 0 )
      {
        ++ExpResourceIoBoosted;
        IoBoostThreadIoPriority((volatile signed __int64 *)v20, IoPriorityThread, 0);
      }
      if ( (v12 & 2) != 0 )
      {
        if ( *(_DWORD *)(v20 + 1448) )
        {
          ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)IopIoRateExtensionHost);
          if ( ExtensionTable )
          {
            (*(void (__fastcall **)(__int64))(ExtensionTable + 16))(v20);
            ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(IopIoRateExtensionHost + 64));
          }
        }
      }
      if ( (v12 & 0xFF00) != 0 )
      {
        __incgsdword(0x8AE8u);
        KeSetPriorityBoost((_KTHREAD *)v20, *(unsigned __int8 *)(a1 + 27), v22);
      }
      v69 = 0;
      ObDereferenceObjectDeferDeleteWithTag((PVOID)v20, 'tlfD');
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 96), &LockHandle);
    }
  }
  if ( *(char *)(a1 + 26) >= 0 )
  {
    v28 = *(_QWORD *)(a1 + 16);
    if ( v28 )
    {
      v29 = 1;
      LODWORD(CurrentPrcb) = *(_DWORD *)(v28 + 8);
      if ( (unsigned int)CurrentPrcb > 1 )
      {
        do
        {
          v28 += 16LL;
          v30 = ExpOwnerEntryToThread((__int64 *)v28);
          v31 = v30;
          if ( !v30 )
          {
            goto LABEL_54;
          }
          if ( v62 && (*(_DWORD *)(v28 + 8) & 1) == 0 && (unsigned int)PsGetBaseIoPriorityThread(v30) < 2 )
          {
            v69 |= 4u;
            PsBoostThreadIoEx(v31, 0, 0, 0LL);
            *(_DWORD *)(v28 + 8) |= 1u;
          }
          if ( v11 && (*(_DWORD *)(v28 + 8) & 4) == 0 )
          {
            v69 |= 2u;
            if ( _InterlockedIncrement((volatile signed __int32 *)(v31 + 1444)) == 1 )
            {
              KeAbProcessEffectiveIoPriorityChange(v31, 0);
            }
            *(_DWORD *)(v28 + 8) |= 4u;
          }
          if ( v61 )
          {
            v33 = v69;
            if ( *(unsigned __int8 *)(a1 + 27) > *(char *)(v31 + 195) )
            {
              v33 = v69 | 0xFF00;
              v69 |= 0xFF00u;
            }
          }
          else
          {
            v33 = v69;
          }
          if ( v33 )
          {
            ObfReferenceObjectWithTag((PVOID)v31, 'tlfD');
            KxReleaseQueuedSpinLock(&LockHandle);
            v35 = LockHandle.OldIrql;
            v67 = LockHandle.OldIrql;
            if ( (_DWORD)KiIrqlFlags )
            {
              v52 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v52 <= 0xFu && LockHandle.OldIrql <= 0xFu && v52 >= 2u )
              {
                v53 = KeGetCurrentPrcb();
                v54 = v53->SchedulerAssist;
                v55 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
                v4 = (v55 & v54[5]) == 0;
                v34 = (unsigned int)v55 & v54[5];
                v54[5] = v34;
                if ( v4 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v53);
                  v35 = v67;
                }
              }
            }
            __writecr8(v35);
            v36 = v69;
            if ( (v69 & 4) != 0 )
            {
              ++ExpResourceIoBoostedShared;
              IoBoostThreadIoPriority((volatile signed __int64 *)v31, IoPriorityThread, 0);
              v36 = v69;
            }
            if ( (v36 & 2) != 0 && *(_DWORD *)(v31 + 1448) )
            {
              v56 = ExGetExtensionTable((_EX_RUNDOWN_REF *)IopIoRateExtensionHost);
              if ( v56 )
              {
                (*(void (__fastcall **)(__int64))(v56 + 16))(v31);
                ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(IopIoRateExtensionHost + 64));
              }
              v36 = v69;
            }
            if ( (v36 & 0xFF00) != 0 )
            {
              __incgsdword(0x8AECu);
              KeSetPriorityBoost((_KTHREAD *)v31, *(unsigned __int8 *)(a1 + 27), v34);
            }
            ObDereferenceObjectDeferDeleteWithTag((PVOID)v31, 'tlfD');
            v69 = 0;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 96), &LockHandle);
            v37 = *(_QWORD *)(a1 + 16);
            if ( !v37 )
            {
              break;
            }
            v32 = (unsigned int)CurrentPrcb;
            if ( *(_DWORD *)(v37 + 8) != (_DWORD)CurrentPrcb )
            {
              break;
            }
          }
          else
          {
LABEL_54:
            v32 = (unsigned int)CurrentPrcb;
          }
          ++v29;
        }
        while ( v29 < v32 );
      }
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 )
  {
    _m_prefetchw(&LockHandle);
    Next = (__int64)LockHandle.LockQueue.Next;
    if ( !LockHandle.LockQueue.Next )
    {
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&LockHandle) == &LockHandle )
      {
        goto LABEL_44;
      }
      Next = KxWaitForLockChainValid(&LockHandle);
    }
    LockHandle.LockQueue.Next = 0LL;
    Lock = (unsigned __int8)LockHandle.LockQueue.Lock;
    if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(
                                     (volatile __int64 *)(Next + 8),
                                     (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
    {
      _InterlockedOr(v60, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
    }
    goto LABEL_44;
  }
  KiReleaseQueuedSpinLockInstrumented(&LockHandle, retaddr);
LABEL_44:
  result = (unsigned int)KiIrqlFlags;
  v25 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v57 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v57 <= 0xFu && LockHandle.OldIrql <= 0xFu && v57 >= 2u )
    {
      v58 = KeGetCurrentPrcb();
      v59 = v58->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v4 = ((unsigned int)result & v59[5]) == 0;
      v59[5] &= result;
      if ( v4 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v58);
      }
    }
  }
  __writecr8(v25);
  return result;
}
