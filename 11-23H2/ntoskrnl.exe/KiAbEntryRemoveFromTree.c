/*
 * XREFs of KiAbEntryRemoveFromTree
 * Callers:
 *     ExReleaseAutoExpandPushLockExclusive
 *     KeAbPostRelease
 *     KeAbPreWait
 *     KiAbCrossThreadRelease
 *     KiAbEntryFreeAndEnableInterrupts
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiAbTryDecrementIoWaiterCounts
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     RtlRbRemoveNode
 *     RtlRbReplaceNode
 */

__int64 __fastcall KiAbEntryRemoveFromTree(__int64 a1)
{
  __int64 v2; // rax
  LONG *v3; // rsi
  _RTL_RB_TREE *v4; // r12
  unsigned __int8 CurrentIrql; // r15
  int v6; // edi
  _RTL_BALANCED_NODE *Min; // rax
  __int64 Root; // rbx
  int v9; // edx
  unsigned __int64 v10; // rax
  unsigned int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rbp
  _RTL_RB_TREE *v14; // rcx
  _BYTE *v15; // rbx
  __int64 v16; // r14
  __int64 result; // rax
  _DWORD *SchedulerAssist; // r8
  __int64 v19; // r9
  _RTL_RB_TREE *v20; // r9
  _OWORD *v21; // r13
  unsigned __int64 v22; // rdi
  unsigned __int8 v23; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v25; // r8
  int v26; // eax
  bool v27; // zf
  unsigned __int64 v28; // [rsp+20h] [rbp-78h]
  unsigned int v29; // [rsp+28h] [rbp-70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE v31; // [rsp+48h] [rbp-50h] BYREF

  v29 = *(_DWORD *)(a1 + 8);
  v28 = *(_QWORD *)a1 & 0x7FFFFFFFFFFFFFFCLL;
  v2 = ((v28 >> 4) & 0x3FF) << 6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = (LONG *)((char *)&KiAbTreeArray + v2 + 16);
  memset(&v31, 0, sizeof(v31));
  v4 = (_RTL_RB_TREE *)((char *)&KiAbTreeArray + v2);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v19) = 4;
    }
    else
    {
      v19 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v19;
  }
  v6 = *(_BYTE *)(a1 + 19) & 1;
  if ( (*(_BYTE *)(a1 + 19) & 1) == 0 )
  {
    ExAcquireSpinLockSharedAtDpcLevel(v3);
    goto LABEL_4;
  }
  while ( 1 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(v3);
LABEL_4:
    Min = v4->Min;
    Root = (__int64)v4->Root;
    if ( ((unsigned __int8)Min & 1) != 0 )
    {
      if ( !Root )
      {
        goto LABEL_13;
      }
      Root ^= (unsigned __int64)v4;
    }
    v9 = (unsigned __int8)Min & 1;
    while ( Root )
    {
      v10 = *(_QWORD *)(Root - 24) & 0x7FFFFFFFFFFFFFFCLL;
      if ( v10 < v28 )
      {
        goto LABEL_26;
      }
      if ( v10 > v28 )
      {
        goto LABEL_10;
      }
      v11 = *(_DWORD *)(Root - 16);
      if ( v11 == v29 )
      {
        break;
      }
      if ( v11 < v29 )
      {
LABEL_26:
        v12 = *(_QWORD *)(Root + 8);
        if ( v9 && v12 )
        {
LABEL_30:
          Root ^= v12;
          continue;
        }
      }
      else
      {
LABEL_10:
        v12 = *(_QWORD *)Root;
        if ( v9 && v12 )
        {
          goto LABEL_30;
        }
      }
      Root = v12;
    }
LABEL_13:
    v13 = Root - 24;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Root - 24 + 80), &LockHandle);
    if ( Root - 24 != a1 )
    {
      break;
    }
    if ( v6 )
    {
      if ( *(_QWORD *)(v13 + 64) )
      {
        v14 = (_RTL_RB_TREE *)(v13 + 64);
        v21 = (_OWORD *)(v13 + 48);
      }
      else
      {
        v14 = (_RTL_RB_TREE *)(v13 + 48);
        if ( !*(_QWORD *)(v13 + 48) )
        {
          goto LABEL_17;
        }
        v21 = (_OWORD *)(v13 + 48);
      }
      if ( v14 )
      {
        v22 = (unsigned __int64)v14->Root;
        RtlRbRemoveNode(v14, v14->Root);
        RtlRbReplaceNode((unsigned __int64)v4, Root, v22);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v22 + 56), &v31);
        ExReleaseSpinLockExclusiveFromDpcLevel(v3);
        *(_OWORD *)(v22 + 24) = *v21;
        *(_OWORD *)(v22 + 40) = *(_OWORD *)(v13 + 64);
        *(_BYTE *)(v22 + 68) = *(_BYTE *)(v13 + 92);
        *(_DWORD *)(v22 + 68) ^= (*(_DWORD *)(v22 + 68) ^ *(_DWORD *)(v13 + 92)) & 0x7F00;
        KiAbTryDecrementIoWaiterCounts(Root - 24, v22 - 24);
        *(_BYTE *)(v22 - 5) |= 1u;
        KxReleaseQueuedSpinLock((signed __int64)&v31);
      }
      else
      {
LABEL_17:
        RtlRbRemoveNode(v4, (PRTL_BALANCED_NODE)Root);
        ExReleaseSpinLockExclusiveFromDpcLevel(v3);
        if ( (*(_BYTE *)(v13 + 19) & 2) != 0 )
        {
          --*(_BYTE *)(v13 + 92);
          *(_BYTE *)(v13 + 19) &= ~2u;
        }
        if ( (*(_BYTE *)(v13 + 19) & 4) != 0 )
        {
          *(_DWORD *)(v13 + 92) ^= ((unsigned __int16)*(_DWORD *)(v13 + 92) ^ (unsigned __int16)(((unsigned __int16)(*(_DWORD *)(v13 + 92) >> 8)
                                                                                                - 1) << 8)) & 0x7F00;
          *(_BYTE *)(v13 + 19) &= ~4u;
        }
      }
      v15 = (_BYTE *)(a1 + 17);
      *(_BYTE *)(v13 + 7) &= ~0x80u;
      *(_BYTE *)(v13 + 19) &= ~1u;
      goto LABEL_22;
    }
    ExReleaseSpinLockSharedFromDpcLevel(v3);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
    v6 = 1;
  }
  if ( v6 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v3);
  }
  else
  {
    ExReleaseSpinLockSharedFromDpcLevel(v3);
  }
  v15 = (_BYTE *)(a1 + 17);
  *(_BYTE *)(a1 + 7) &= ~0x80u;
  if ( *(_BYTE *)(a1 + 17) )
  {
    KiAbTryDecrementIoWaiterCounts(a1, v13);
  }
  else
  {
    v20 = (_RTL_RB_TREE *)(v13 + 48);
  }
  RtlRbRemoveNode(v20, (PRTL_BALANCED_NODE)(a1 + 24));
LABEL_22:
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  v16 = a1 - 96LL * *(unsigned __int8 *)(a1 + 16);
  if ( *v15 )
  {
    --*(_BYTE *)(v16 - 903);
  }
  else
  {
    _InterlockedExchangeAdd8((volatile signed __int8 *)(v16 - 825), 0xFFu);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v23 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu && CurrentIrql <= 0xFu && v23 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v25 = CurrentPrcb->SchedulerAssist;
      v26 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v27 = (v26 & v25[5]) == 0;
      v25[5] &= v26;
      if ( v27 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
