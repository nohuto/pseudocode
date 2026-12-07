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

__int64 __fastcall ExpApplyPriorityBoost(__int64 a1, __int16 a2, __int64 a3)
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
  unsigned __int8 v15; // dl
  char v16; // cl
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rsi
  volatile signed __int64 *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // r8
  unsigned __int8 OldIrql; // r10
  __int64 Next; // rax
  unsigned __int64 v29; // rbx
  _DWORD *SchedulerAssist; // r10
  __int64 v31; // r11
  __int64 v32; // rsi
  unsigned int v33; // r14d
  unsigned __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r13
  unsigned int v37; // eax
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // r8
  unsigned __int8 v43; // r10
  __int16 v44; // ax
  __int64 v45; // rcx
  unsigned __int8 Lock; // cl
  unsigned __int8 v47; // cl
  unsigned __int8 v48; // r10
  _DWORD *v49; // r8
  __int64 v50; // r9
  unsigned __int64 ExtensionTable; // rax
  unsigned __int8 v52; // cl
  struct _KPRCB *v53; // r11
  int v54; // eax
  unsigned __int8 v55; // cl
  struct _KPRCB *v56; // r11
  _DWORD *v57; // r9
  int v58; // eax
  unsigned __int8 v59; // cl
  struct _KPRCB *v60; // r11
  _DWORD *v61; // r9
  int v62; // eax
  unsigned __int64 v63; // rax
  unsigned __int8 v64; // cl
  struct _KPRCB *v65; // r9
  _DWORD *v66; // r8
  signed __int32 v67[8]; // [rsp+0h] [rbp-68h] BYREF
  unsigned int v68; // [rsp+20h] [rbp-48h]
  int v69; // [rsp+24h] [rbp-44h]
  __int64 CurrentPrcb; // [rsp+28h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  __int64 retaddr; // [rsp+88h] [rbp+20h]
  unsigned __int8 v73; // [rsp+90h] [rbp+28h]
  unsigned __int8 v74; // [rsp+90h] [rbp+28h]
  unsigned __int8 v75; // [rsp+90h] [rbp+28h]
  int v76; // [rsp+A8h] [rbp+40h]

  result = 0LL;
  v4 = (*(_BYTE *)(a1 + 26) & 8) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v4 )
  {
    return result;
  }
  IoPriorityThread = PsGetIoPriorityThread(a3);
  if ( IoPriorityThread <= 2 )
  {
    IoPriorityThread = 2;
  }
  LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 96);
  v9 = a2 & 0xFF00;
  v10 = a2 & 4;
  v11 = a2 & 2;
  v68 = v9;
  v69 = v10;
  LockHandle.LockQueue.Next = 0LL;
  v12 = 0;
  v76 = 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  CurrentPrcb = 4LL;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v31) = 4;
    }
    else
    {
      v31 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v31;
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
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
    KxWaitForLockOwnerShip((__int64)&LockHandle, v14);
  }
  v9 = v68;
LABEL_7:
  if ( v69 )
  {
    *(_WORD *)(a1 + 26) |= 4u;
  }
  if ( v11 )
  {
    *(_WORD *)(a1 + 26) |= 2u;
  }
  if ( v9 )
  {
    v15 = *(_BYTE *)(a3 + 195);
    if ( (char)v15 > (int)*(unsigned __int8 *)(a1 + 27) )
    {
      v16 = 15;
      if ( v15 < 0xFu )
      {
        v16 = *(_BYTE *)(a3 + 195);
      }
      *(_BYTE *)(a1 + 27) = v16;
    }
  }
  v17 = ExpOwnerEntryToThread((__int64 *)(a1 + 48));
  v21 = v17;
  if ( v17 )
  {
    if ( (_DWORD)v18 && (*(_DWORD *)(a1 + 56) & 1) == 0 && (unsigned int)PsGetBaseIoPriorityThread(v17, v18, v19) < 2 )
    {
      v12 = CurrentPrcb;
      v76 = CurrentPrcb;
      PsBoostThreadIoEx(v21, 0LL, 0LL, 0LL);
      *(_DWORD *)(a1 + 56) |= 1u;
      v19 = v68;
    }
    if ( v11 && (*(_DWORD *)(a1 + 56) & 4) == 0 )
    {
      v12 |= 2u;
      v76 = v12;
      if ( _InterlockedIncrement((volatile signed __int32 *)(v21 + 1444)) == 1 && *(_BYTE *)(v21 + 793) )
      {
        v47 = KeGetCurrentIrql();
        v75 = v47;
        __writecr8(2uLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v47 <= 0xFu )
        {
          v49 = KeGetCurrentPrcb()->SchedulerAssist;
          if ( v47 == 2 )
          {
            LODWORD(v50) = CurrentPrcb;
          }
          else
          {
            v50 = (-1LL << (v47 + 1)) & 4;
          }
          v49[5] |= v50;
        }
        CurrentPrcb = (__int64)KeGetCurrentPrcb();
        if ( (unsigned int)KiAbThreadInsertList(v21, (_QWORD *)(CurrentPrcb + 35704), (_QWORD *)(v21 + 808)) )
        {
          KiAbQueueAutoBoostDpc(CurrentPrcb);
        }
        v48 = v75;
        if ( (_DWORD)KiIrqlFlags )
        {
          v52 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v52 <= 0xFu && v75 <= 0xFu && v52 >= 2u )
          {
            v53 = KeGetCurrentPrcb();
            v20 = (__int64)v53->SchedulerAssist;
            v54 = ~(unsigned __int16)(-1LL << (v75 + 1));
            v4 = (v54 & *(_DWORD *)(v20 + 20)) == 0;
            *(_DWORD *)(v20 + 20) &= v54;
            if ( v4 )
            {
              KiRemoveSystemWorkPriorityKick(v53);
              v48 = v75;
            }
          }
        }
        __writecr8(v48);
      }
      *(_DWORD *)(a1 + 56) |= 4u;
      v19 = v68;
    }
    if ( (_DWORD)v19 && *(unsigned __int8 *)(a1 + 27) > *(char *)(v21 + 195) )
    {
      v12 |= 0xFF00u;
      v76 = v12;
    }
    if ( v12 )
    {
      v22 = (volatile signed __int64 *)(v21 - 48);
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(v21 - 48);
        v22 = (volatile signed __int64 *)(v21 - 48);
      }
      ObpIncrPointerCount(v22);
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v23, v24, v25);
      OldIrql = LockHandle.OldIrql;
      v73 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v55 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v55 <= 0xFu && LockHandle.OldIrql <= 0xFu && v55 >= 2u )
        {
          v56 = KeGetCurrentPrcb();
          v57 = v56->SchedulerAssist;
          v58 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v4 = (v58 & v57[5]) == 0;
          v26 = (unsigned int)v58 & v57[5];
          v57[5] = v26;
          if ( v4 )
          {
            KiRemoveSystemWorkPriorityKick(v56);
            OldIrql = v73;
          }
        }
      }
      __writecr8(OldIrql);
      if ( (v12 & 4) != 0 )
      {
        ++ExpResourceIoBoosted;
        IoBoostThreadIoPriority((volatile signed __int64 *)v21, IoPriorityThread, 0);
      }
      if ( (v12 & 2) != 0 )
      {
        if ( *(_DWORD *)(v21 + 1448) )
        {
          ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)IopIoRateExtensionHost);
          if ( ExtensionTable )
          {
            (*(void (__fastcall **)(__int64))(ExtensionTable + 16))(v21);
            ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(IopIoRateExtensionHost + 64));
          }
        }
      }
      if ( (v12 & 0xFF00) != 0 )
      {
        __incgsdword(0x8AE8u);
        KeSetPriorityBoost(v21, *(unsigned __int8 *)(a1 + 27), v26);
      }
      v76 = 0;
      ObDereferenceObjectDeferDeleteWithTag((PVOID)v21, 'tlfD');
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 96), &LockHandle);
    }
  }
  if ( *(char *)(a1 + 26) >= 0 )
  {
    v32 = *(_QWORD *)(a1 + 16);
    if ( v32 )
    {
      v33 = 1;
      LODWORD(CurrentPrcb) = *(_DWORD *)(v32 + 8);
      if ( (unsigned int)CurrentPrcb > 1 )
      {
        do
        {
          v32 += 16LL;
          v34 = ExpOwnerEntryToThread((__int64 *)v32);
          v36 = v34;
          if ( !v34 )
          {
            goto LABEL_54;
          }
          if ( v69 && (*(_DWORD *)(v32 + 8) & 1) == 0 && (unsigned int)PsGetBaseIoPriorityThread(v34, v35, v19) < 2 )
          {
            v76 |= 4u;
            PsBoostThreadIoEx(v36, 0LL, 0LL, 0LL);
            *(_DWORD *)(v32 + 8) |= 1u;
          }
          if ( v11 && (*(_DWORD *)(v32 + 8) & 4) == 0 )
          {
            v76 |= 2u;
            if ( _InterlockedIncrement((volatile signed __int32 *)(v36 + 1444)) == 1 )
            {
              KeAbProcessEffectiveIoPriorityChange(v36, 0);
            }
            *(_DWORD *)(v32 + 8) |= 4u;
          }
          if ( v68 )
          {
            v38 = v76;
            if ( *(unsigned __int8 *)(a1 + 27) > *(char *)(v36 + 195) )
            {
              v38 = v76 | 0xFF00;
              v76 |= 0xFF00u;
            }
          }
          else
          {
            v38 = v76;
          }
          if ( v38 )
          {
            ObfReferenceObjectWithTag((PVOID)v36, 'tlfD');
            KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v39, v40, v41);
            v43 = LockHandle.OldIrql;
            v74 = LockHandle.OldIrql;
            if ( (_DWORD)KiIrqlFlags )
            {
              v59 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v59 <= 0xFu && LockHandle.OldIrql <= 0xFu && v59 >= 2u )
              {
                v60 = KeGetCurrentPrcb();
                v61 = v60->SchedulerAssist;
                v62 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
                v4 = (v62 & v61[5]) == 0;
                v42 = (unsigned int)v62 & v61[5];
                v61[5] = v42;
                if ( v4 )
                {
                  KiRemoveSystemWorkPriorityKick(v60);
                  v43 = v74;
                }
              }
            }
            __writecr8(v43);
            v44 = v76;
            if ( (v76 & 4) != 0 )
            {
              ++ExpResourceIoBoostedShared;
              IoBoostThreadIoPriority((volatile signed __int64 *)v36, IoPriorityThread, 0);
              v44 = v76;
            }
            if ( (v44 & 2) != 0 && *(_DWORD *)(v36 + 1448) )
            {
              v63 = ExGetExtensionTable((_EX_RUNDOWN_REF *)IopIoRateExtensionHost);
              if ( v63 )
              {
                (*(void (__fastcall **)(__int64))(v63 + 16))(v36);
                ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(IopIoRateExtensionHost + 64));
              }
              v44 = v76;
            }
            if ( (v44 & 0xFF00) != 0 )
            {
              __incgsdword(0x8AECu);
              KeSetPriorityBoost(v36, *(unsigned __int8 *)(a1 + 27), v42);
            }
            ObDereferenceObjectDeferDeleteWithTag((PVOID)v36, 'tlfD');
            v76 = 0;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 96), &LockHandle);
            v45 = *(_QWORD *)(a1 + 16);
            if ( !v45 )
            {
              break;
            }
            v37 = CurrentPrcb;
            if ( *(_DWORD *)(v45 + 8) != (_DWORD)CurrentPrcb )
            {
              break;
            }
          }
          else
          {
LABEL_54:
            v37 = CurrentPrcb;
          }
          ++v33;
        }
        while ( v33 < v37 );
      }
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 )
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
      Next = KxWaitForLockChainValid((__int64 *)&LockHandle);
    }
    LockHandle.LockQueue.Next = 0LL;
    Lock = (unsigned __int8)LockHandle.LockQueue.Lock;
    if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(
                                     (volatile __int64 *)(Next + 8),
                                     (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
    {
      _InterlockedOr(v67, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
    }
    goto LABEL_44;
  }
  KiReleaseQueuedSpinLockInstrumented((__int64 *)&LockHandle, retaddr, v19, v20);
LABEL_44:
  result = (unsigned int)KiIrqlFlags;
  v29 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v64 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v64 <= 0xFu && LockHandle.OldIrql <= 0xFu && v64 >= 2u )
    {
      v65 = KeGetCurrentPrcb();
      v66 = v65->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v4 = ((unsigned int)result & v66[5]) == 0;
      v66[5] &= result;
      if ( v4 )
      {
        result = KiRemoveSystemWorkPriorityKick(v65);
      }
    }
  }
  __writecr8(v29);
  return result;
}
