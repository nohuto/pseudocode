/*
 * XREFs of MiExtendDynamicBitMap
 * Callers:
 *     MiMarkSystemVaAllocated
 *     MiObtainDynamicVa
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiReclaimSystemVa
 *     MiSplitBitmapPages
 *     RtlClearBitsEx
 */

__int64 __fastcall MiExtendDynamicBitMap(__int64 *a1, unsigned __int64 *a2, __int64 a3, __int64 a4, int a5)
{
  int v5; // r15d
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // r13
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int64 OldIrql; // rbx
  __int64 v19; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rax
  _DWORD *SchedulerAssist; // r9
  int v23; // edx
  bool v24; // zf
  struct _KPRCB *v25; // rcx
  unsigned __int8 v26; // al
  struct _KPRCB *v27; // r9
  _DWORD *v28; // r8
  int v29; // eax
  unsigned __int64 v30; // rdi
  unsigned __int8 v31; // al
  struct _KPRCB *v32; // r9
  _DWORD *v33; // r8
  int v34; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  __int64 v36; // [rsp+80h] [rbp+40h]

  v36 = a3;
  v5 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a5 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 8, &LockHandle);
    a3 = v36;
  }
  v8 = *a2;
  if ( a2 != (unsigned __int64 *)a1 && a1[5] != v8 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)a2, a3, a4);
    OldIrql = LockHandle.OldIrql;
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_18;
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 )
    {
      goto LABEL_18;
    }
    if ( CurrentIrql > 0xFu )
    {
      goto LABEL_18;
    }
    if ( LockHandle.OldIrql > 0xFu )
    {
      goto LABEL_18;
    }
    if ( CurrentIrql < 2u )
    {
      goto LABEL_18;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = CurrentPrcb->SchedulerAssist;
    v23 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
    v24 = (v23 & SchedulerAssist[5]) == 0;
    SchedulerAssist[5] &= v23;
    if ( !v24 )
    {
      goto LABEL_18;
    }
    v25 = CurrentPrcb;
    goto LABEL_34;
  }
  v9 = a1[2];
  if ( v5 == 9 )
  {
    v9 -= a1[5];
  }
  else if ( v5 == 13 )
  {
    v9 -= *a1;
  }
  if ( v8 < v9 )
  {
    if ( v5 == 13 )
    {
      v10 = -4096LL;
    }
    else
    {
      v10 = v8 >> 3;
    }
    v11 = 0x8000LL;
    if ( a3 )
    {
      v11 = a3;
    }
    if ( (unsigned int)MiSplitBitmapPages(v5, a2[1] + v10, v11) )
    {
      v12 = *a2;
      v13 = v9 - v8;
      if ( v8 + v11 <= v9 )
      {
        v13 = v11;
      }
      *a2 = v12 + v13;
      if ( v5 == 13 )
      {
        v12 = 0LL;
        a2[1] += -8LL * (v13 >> 6);
        v19 = a1[5];
        if ( !v19 )
        {
          a1[6] = ((unsigned __int64)a1[1] >> 21) & 0x7FFF;
        }
        a1[5] = v19 + v13;
      }
      RtlClearBitsEx((__int64)a2, v12, v13);
      if ( a5 )
      {
        return 1LL;
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v14, v15, v16);
      OldIrql = LockHandle.OldIrql;
      if ( !(_DWORD)KiIrqlFlags
        || (v26 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) == 0)
        || v26 > 0xFu
        || LockHandle.OldIrql > 0xFu
        || v26 < 2u
        || (v27 = KeGetCurrentPrcb(),
            v28 = v27->SchedulerAssist,
            v29 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1)),
            v24 = (v29 & v28[5]) == 0,
            v28[5] &= v29,
            !v24) )
      {
LABEL_18:
        __writecr8(OldIrql);
        return 1LL;
      }
      v25 = v27;
LABEL_34:
      KiRemoveSystemWorkPriorityKick(v25);
      goto LABEL_18;
    }
  }
  if ( !a5 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)a2, a3, a4);
    v30 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v31 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v31 <= 0xFu && LockHandle.OldIrql <= 0xFu && v31 >= 2u )
      {
        v32 = KeGetCurrentPrcb();
        v33 = v32->SchedulerAssist;
        v34 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v24 = (v34 & v33[5]) == 0;
        v33[5] &= v34;
        if ( v24 )
        {
          KiRemoveSystemWorkPriorityKick(v32);
        }
      }
    }
    __writecr8(v30);
    if ( a1 == &qword_140C66F80 )
    {
      MiReclaimSystemVa(1);
    }
  }
  return 0LL;
}
