/*
 * XREFs of ExpAllocateAsid
 * Callers:
 *     ExpShareAddressSpaceWithDevice
 *     IommuPasidDeviceCreate
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memmove
 *     memset
 */

_QWORD *__fastcall ExpAllocateAsid(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int64 v6; // rdi
  unsigned __int8 v7; // al
  struct _KPRCB *v8; // r10
  _DWORD *v9; // r9
  int v10; // eax
  bool v11; // zf
  unsigned int v12; // edi
  _QWORD *result; // rax
  _QWORD *v14; // rsi
  _QWORD *v15; // r15
  unsigned __int64 v16; // rbx
  unsigned __int8 v17; // al
  struct _KPRCB *v18; // r10
  _DWORD *v19; // r9
  int v20; // eax
  unsigned int v21; // ebx
  __int64 *v22; // rax
  unsigned int i; // edi
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v28; // eax
  unsigned __int8 v29; // al
  struct _KPRCB *v30; // r9
  _DWORD *v31; // r8
  int v32; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_140C2D438, &LockHandle);
  while ( 1 )
  {
    v21 = dword_140C2D424;
    if ( (_DWORD)dword_140C2D424 != dword_140C2D428 )
    {
      v22 = (__int64 *)qword_140C2D430;
      for ( i = 0; i < (unsigned int)dword_140C2D424; ++i )
      {
        if ( !*v22 )
        {
          break;
        }
        v22 += 2;
      }
      v22[1] = 1LL;
      if ( !a2 )
      {
        a2 = -2LL;
      }
      *v22 = a2;
      ++dword_140C2D428;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v3, v4, v5);
      OldIrql = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && LockHandle.OldIrql <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v28 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v11 = (v28 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v28;
          if ( v11 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      result = (_QWORD *)(i + 1);
      goto LABEL_43;
    }
    if ( (_DWORD)dword_140C2D424 == ExpSvmAgents )
    {
      break;
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v3, v4, v5);
    v6 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v7 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v7 <= 0xFu && LockHandle.OldIrql <= 0xFu && v7 >= 2u )
      {
        v8 = KeGetCurrentPrcb();
        v9 = v8->SchedulerAssist;
        v10 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v11 = (v10 & v9[5]) == 0;
        v9[5] &= v10;
        if ( v11 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v8);
        }
      }
    }
    __writecr8(v6);
    v12 = v21 + 64;
    if ( v21 + 64 >= v21 )
    {
      if ( v12 > ExpSvmAgents )
      {
        v12 = ExpSvmAgents;
      }
    }
    else
    {
      v12 = ExpSvmAgents;
    }
    result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * v12, 'sAxE');
    v14 = result;
    if ( !result )
    {
      return result;
    }
    KeAcquireInStackQueuedSpinLock(&qword_140C2D438, &LockHandle);
    if ( v21 == (_DWORD)dword_140C2D424 )
    {
      v15 = qword_140C2D430;
      if ( qword_140C2D430 )
      {
        memmove(v14, qword_140C2D430, 16LL * v21);
      }
      memset(&v14[2 * v21], 0, 16LL * (v12 - v21));
      if ( !qword_140C2D430 )
      {
        *v14 = -1LL;
        v14[1] = 1LL;
        ++dword_140C2D428;
      }
      qword_140C2D430 = v14;
      v14 = v15;
      LODWORD(dword_140C2D424) = v12;
      if ( !v15 )
      {
        continue;
      }
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v3, v4, v5);
    v16 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v17 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v17 <= 0xFu && LockHandle.OldIrql <= 0xFu && v17 >= 2u )
      {
        v18 = KeGetCurrentPrcb();
        v19 = v18->SchedulerAssist;
        v20 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v11 = (v20 & v19[5]) == 0;
        v19[5] &= v20;
        if ( v11 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v18);
        }
      }
    }
    __writecr8(v16);
    ExFreePoolWithTag(v14, 0);
    KeAcquireInStackQueuedSpinLock(&qword_140C2D438, &LockHandle);
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v3, v4, v5);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v29 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && LockHandle.OldIrql <= 0xFu && v29 >= 2u )
    {
      v30 = KeGetCurrentPrcb();
      v31 = v30->SchedulerAssist;
      v32 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v11 = (v32 & v31[5]) == 0;
      v31[5] &= v32;
      if ( v11 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v30);
      }
    }
  }
  result = 0LL;
LABEL_43:
  __writecr8(OldIrql);
  return result;
}
