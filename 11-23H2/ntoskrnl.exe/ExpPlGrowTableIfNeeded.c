/*
 * XREFs of ExpPlGrowTableIfNeeded
 * Callers:
 *     ExpTrackTableInsertLimit
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 ExpPlGrowTableIfNeeded()
{
  __int64 v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // esi
  unsigned __int64 OldIrql; // r15
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v9; // eax
  bool v10; // zf
  unsigned int v11; // ebx
  char *Pool2; // rsi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // r15d
  unsigned __int64 v17; // rbx
  unsigned __int8 v18; // al
  struct _KPRCB *v19; // r9
  _DWORD *v20; // r8
  int v21; // eax
  char i; // cl
  unsigned __int64 v23; // rcx
  char v24; // dl
  unsigned int v25; // edi
  __int64 v26; // r8
  _QWORD *v27; // r11
  __int64 v28; // rdx
  char *v29; // rax
  __int64 v30; // rdx
  unsigned __int8 v31; // r15
  unsigned __int8 v32; // al
  struct _KPRCB *v33; // r8
  _DWORD *v34; // rdi
  int v35; // eax
  unsigned __int8 v36; // al
  struct _KPRCB *v37; // r8
  _DWORD *v38; // rdi
  int v39; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  __int64 v42; // [rsp+70h] [rbp+30h]

  v0 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
  if ( ExPoolLimitState >= 2 * ((unsigned int)dword_140CF8304 >> 5) )
  {
    v0 = 2 * ((unsigned int)dword_140CF8304 >> 5);
    v4 = 1;
    if ( (unsigned int)v0 < 4 )
    {
      v0 = 4LL;
    }
  }
  else
  {
    v4 = 0;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v1, v2, v3);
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
      v9 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v10 = (v9 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v9;
      if ( v10 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( v4 )
  {
    while ( 1 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)v0, 'looP');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
      if ( ExPoolLimitState < 2 * ((unsigned int)dword_140CF8304 >> 5) )
      {
        break;
      }
      v16 = 2 * ((unsigned int)dword_140CF8304 >> 5);
      if ( v16 < 4 )
      {
        v16 = 4;
      }
      if ( (unsigned int)v0 >= v16 )
      {
        if ( (((_DWORD)v0 - 1) & (unsigned int)v0) != 0 )
        {
          for ( i = -1; (_DWORD)v0; LODWORD(v0) = (unsigned int)v0 >> 1 )
          {
            ++i;
          }
          v0 = (unsigned int)(1 << i);
        }
        if ( (unsigned int)v0 > 0x4000000 )
        {
          v0 = 0x4000000LL;
        }
        v23 = (unsigned int)v0;
        if ( Pool2 > &Pool2[8 * v0] )
        {
          v23 = 0LL;
        }
        if ( v23 )
        {
          memset64(Pool2, (unsigned __int64)&ExPoolLimitState + 1, v23);
        }
        v24 = dword_140CF8304;
        v25 = 0;
        v26 = -1LL << (dword_140CF8304 & 0x1F);
        if ( (dword_140CF8304 & 0xFFFFFFE0) != 0 )
        {
          do
          {
            v27 = qword_140CF8308;
            while ( 1 )
            {
              v15 = v27[v25];
              if ( (v15 & 1) != 0 )
              {
                break;
              }
              v27[v25] = *(_QWORD *)v15;
              v42 = v26 & *(_QWORD *)(v15 + 8);
              v28 = (37
                   * (BYTE6(v42)
                    + 37
                    * (BYTE5(v42)
                     + 37
                     * (BYTE4(v42)
                      + 37
                      * (BYTE3(v42) + 37 * (BYTE2(v42) + 37 * (BYTE1(v42) + 37 * ((unsigned __int8)v42 + 11623883)))))))
                   + HIBYTE(v42)) & (unsigned int)(v0 - 1);
              *(_QWORD *)v15 = *(_QWORD *)&Pool2[8 * v28];
              *(_QWORD *)&Pool2[8 * v28] = v15;
            }
            v24 = dword_140CF8304;
            ++v25;
          }
          while ( v25 < (unsigned int)dword_140CF8304 >> 5 );
        }
        v29 = (char *)qword_140CF8308;
        qword_140CF8308 = Pool2;
        Pool2 = v29;
        v30 = (32 * (_DWORD)v0) | v24 & 0x1Fu;
        dword_140CF8304 = v30;
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v30, v26, v15);
        v31 = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v32 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v32 <= 0xFu && LockHandle.OldIrql <= 0xFu && v32 >= 2u )
          {
            v33 = KeGetCurrentPrcb();
            v34 = v33->SchedulerAssist;
            v35 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v10 = (v35 & v34[5]) == 0;
            v34[5] &= v35;
            if ( v10 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v33);
            }
          }
        }
        v11 = 0;
        goto LABEL_57;
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v13, v14, v15);
      v17 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v18 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v18 <= 0xFu && LockHandle.OldIrql <= 0xFu && v18 >= 2u )
        {
          v19 = KeGetCurrentPrcb();
          v20 = v19->SchedulerAssist;
          v21 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v10 = (v21 & v20[5]) == 0;
          v20[5] &= v21;
          if ( v10 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v19);
          }
        }
      }
      __writecr8(v17);
      ExFreePoolWithTag(Pool2, 0);
      v0 = v16;
    }
    v11 = 0;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v13, v14, v15);
    v31 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v36 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v36 <= 0xFu && LockHandle.OldIrql <= 0xFu && v36 >= 2u )
      {
        v37 = KeGetCurrentPrcb();
        v38 = v37->SchedulerAssist;
        v39 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v10 = (v39 & v38[5]) == 0;
        v38[5] &= v39;
        if ( v10 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v37);
        }
      }
    }
LABEL_57:
    __writecr8(v31);
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  else
  {
    return 0;
  }
  return v11;
}
