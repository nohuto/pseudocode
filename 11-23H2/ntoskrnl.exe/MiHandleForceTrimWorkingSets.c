/*
 * XREFs of MiHandleForceTrimWorkingSets
 * Callers:
 *     MiWorkingSetManager
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiAttachWorkingSet
 *     MiDetachAndUnlockWorkingSet
 *     MiLockWorkingSetShared
 *     MiReturnWsToExpansionList
 *     MiSelfTrim
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiHandleForceTrimWorkingSets(__int64 a1)
{
  __int64 v1; // rsi
  __int64 *v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r9
  __int64 *v5; // r8
  __int64 **v6; // rax
  _QWORD *v7; // rax
  __int16 v8; // r12
  __int64 *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // r13
  int v12; // eax
  unsigned __int64 v13; // rbx
  unsigned __int8 v14; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v17; // eax
  bool v18; // zf
  char v19; // bl
  __int64 v20; // rdx
  __int64 **v21; // rax
  __int64 v22; // rax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 v24; // al
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v26; // r9
  _DWORD *v27; // r8
  int v28; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  int v30; // [rsp+70h] [rbp+30h]
  int v31; // [rsp+70h] [rbp+30h]

  v1 = *(_QWORD *)(a1 + 16920);
  v2 = (__int64 *)(a1 + 16928);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  v4 = 0LL;
  *(_DWORD *)(v1 + 40) &= ~0x400u;
  v5 = (__int64 *)*v2;
  if ( (__int64 *)*v2 == v2 )
  {
    goto LABEL_37;
  }
  do
  {
    v3 = (__int64)v5;
    v5 = (__int64 *)*v5;
    if ( (*(_DWORD *)(v3 + 164) & 3) != 0 && (*(_DWORD *)(v3 + 164) & 4) != 0 )
    {
      v6 = *(__int64 ***)(v3 + 8);
      if ( v5[1] != v3 )
      {
        goto LABEL_36;
      }
      if ( *v6 != (__int64 *)v3 )
      {
        goto LABEL_36;
      }
      *v6 = v5;
      v5[1] = (__int64)v6;
      v7 = (_QWORD *)*v2;
      if ( *(__int64 **)(*v2 + 8) != v2 )
      {
        goto LABEL_36;
      }
      *(_QWORD *)v3 = v7;
      v4 = (unsigned int)(v4 + 1);
      *(_QWORD *)(v3 + 8) = v2;
      v7[1] = v3;
      *v2 = v3;
    }
  }
  while ( v5 != v2 );
  if ( !(_DWORD)v4 )
  {
LABEL_37:
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v3, (__int64)v5, v4);
    OldIrql = LockHandle.OldIrql;
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_44;
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || CurrentIrql > 0xFu || LockHandle.OldIrql > 0xFu || CurrentIrql < 2u )
    {
      goto LABEL_44;
    }
    goto LABEL_42;
  }
  v8 = ++*(_WORD *)(v1 + 2344);
  *(_WORD *)(v1 + 52) = 257;
  while ( 1 )
  {
    v9 = (__int64 *)*v2;
    if ( (__int64 *)*v2 == v2 )
    {
      goto LABEL_28;
    }
    v10 = *v9;
    if ( (__int64 *)v9[1] != v2 || *(__int64 **)(v10 + 8) != v9 )
    {
      goto LABEL_36;
    }
    *v2 = v10;
    v11 = (__int64)(v9 - 3);
    *(_QWORD *)(v10 + 8) = v2;
    if ( *((_WORD *)v9 + 74) == v8 )
    {
      break;
    }
    *v9 = 0LL;
    v12 = *(_DWORD *)(v11 + 188);
    *(_WORD *)(v11 + 172) = v8;
    if ( (v12 & 3) != 0 && (v12 & 4) != 0 && *(_QWORD *)(v11 + 144) > 1uLL )
    {
      v30 = *(_DWORD *)(v11 + 184);
      BYTE1(v30) = BYTE1(v30) & 0xF9 | 2;
      *(_WORD *)(v11 + 184) = v30;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v9, (__int64)v5, v4);
      v13 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v14 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v14 <= 0xFu && LockHandle.OldIrql <= 0xFu && v14 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v17 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v18 = (v17 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v17;
          if ( v18 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v13);
      MiAttachWorkingSet(v11);
      v19 = MiLockWorkingSetShared(v11);
      MiSelfTrim(v11, v19);
      MiUnlockWorkingSetShared(v11, v19);
      MiDetachAndUnlockWorkingSet(v11, v20);
      KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
      v31 = *(_DWORD *)(v11 + 184);
      BYTE1(v31) &= 0xF9u;
      *(_WORD *)(v11 + 184) = v31;
      MiReturnWsToExpansionList(v11, 0);
    }
    else
    {
      v21 = (__int64 **)v2[1];
      if ( *v21 != v2 )
      {
        goto LABEL_36;
      }
      *v9 = (__int64)v2;
      v9[1] = (__int64)v21;
      *v21 = v9;
      v2[1] = (__int64)v9;
    }
  }
  v22 = *v2;
  if ( *(__int64 **)(*v2 + 8) != v2 )
  {
LABEL_36:
    __fastfail(3u);
  }
  *v9 = v22;
  v9[1] = (__int64)v2;
  *(_QWORD *)(v22 + 8) = v9;
  *v2 = (__int64)v9;
LABEL_28:
  *(_WORD *)(v1 + 52) = 0;
  if ( !*(_DWORD *)(v1 + 40) )
  {
    KeSetEvent((PRKEVENT)v1, 0, 0);
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v9, (__int64)v5, v4);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v24 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && LockHandle.OldIrql <= 0xFu && v24 >= 2u )
    {
LABEL_42:
      v26 = KeGetCurrentPrcb();
      v27 = v26->SchedulerAssist;
      v28 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v18 = (v28 & v27[5]) == 0;
      v27[5] &= v28;
      if ( v18 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v26);
      }
    }
  }
LABEL_44:
  __writecr8(OldIrql);
}
