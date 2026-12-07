/*
 * XREFs of CcInitializeVolumeCacheMap
 * Callers:
 *     CcInitializeCacheMapInternal
 * Callees:
 *     CcGetDeviceGuid
 *     CcQueueAsyncGetDeviceGuid
 *     CcSetupWatchForRegistryChanges
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     McGenEventRegister_EtwRegister
 *     McTemplateK0j_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall CcInitializeVolumeCacheMap(_QWORD *Object, __int64 **a2)
{
  __int64 v4; // rax
  __int64 v5; // r15
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 *i; // rax
  __int64 *v10; // rbx
  unsigned __int64 OldIrql; // r14
  unsigned __int64 v13; // rbx
  __int64 *PoolWithTag; // rax
  _QWORD *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 *j; // rax
  __int64 *v21; // r14
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  __int64 v24; // rax
  char v25; // r15
  __int64 v26; // rdx
  __int64 v27; // r8
  unsigned __int64 v28; // r14
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v32; // eax
  bool v33; // zf
  unsigned __int8 v34; // al
  struct _KPRCB *v35; // r10
  _DWORD *v36; // r9
  int v37; // eax
  unsigned __int64 v38; // r15
  unsigned __int8 v39; // al
  struct _KPRCB *v40; // r10
  _DWORD *v41; // r9
  int v42; // eax
  unsigned __int8 v43; // al
  struct _KPRCB *v44; // r9
  int v45; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF

  v4 = Object[2];
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 )
  {
    v5 = *(_QWORD *)(v4 + 8);
  }
  else
  {
    v5 = Object[1];
  }
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  for ( i = (__int64 *)CcVolumeCacheMapList; i != &CcVolumeCacheMapList; i = (__int64 *)*i )
  {
    v10 = i - 2;
    if ( *(i - 1) == v5 )
    {
      ++*((_DWORD *)v10 + 1);
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v6, v7, v8);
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
          v32 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v33 = (v32 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v32;
          if ( v33 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      goto LABEL_9;
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v6, v7, v8);
  v13 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v34 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v34 <= 0xFu && LockHandle.OldIrql <= 0xFu && v34 >= 2u )
    {
      v35 = KeGetCurrentPrcb();
      v36 = v35->SchedulerAssist;
      v37 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v33 = (v37 & v36[5]) == 0;
      v36[5] &= v37;
      if ( v33 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v35);
      }
    }
  }
  __writecr8(v13);
  PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)1536, 0xA90uLL, 'mVcC');
  v10 = PoolWithTag;
  if ( !PoolWithTag )
  {
    return 3221225626LL;
  }
  ++*((_DWORD *)PoolWithTag + 1);
  PoolWithTag[1] = v5;
  *(_DWORD *)PoolWithTag = 177210104;
  v15 = PoolWithTag + 26;
  v15[1] = v15;
  *v15 = v15;
  *((_DWORD *)v10 + 51) = _InterlockedIncrement(&CcNextVolumeId);
  memset(v10 + 30, 0, 0x4D0uLL);
  if ( *(_DWORD *)(v5 + 72) != 20 )
  {
    v16 = v10[28] - *(_QWORD *)&NullGuid.Data1;
    if ( !v16 )
    {
      v16 = v10[29] - *(_QWORD *)NullGuid.Data4;
    }
    if ( !v16 )
    {
      CcGetDeviceGuid((__int64)Object, (GUID *)v10 + 14);
    }
  }
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  for ( j = (__int64 *)CcVolumeCacheMapList; j != &CcVolumeCacheMapList; j = (__int64 *)*j )
  {
    v21 = j - 2;
    if ( *(j - 1) == v5 )
    {
      ++*((_DWORD *)v21 + 1);
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v17, v18, v19);
      v38 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v39 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu && LockHandle.OldIrql <= 0xFu && v39 >= 2u )
        {
          v40 = KeGetCurrentPrcb();
          v41 = v40->SchedulerAssist;
          v42 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v33 = (v42 & v41[5]) == 0;
          v41[5] &= v42;
          if ( v33 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v40);
          }
        }
      }
      __writecr8(v38);
      ExFreePoolWithTag(v10, 'mVcC');
      *a2 = v21;
      return 0LL;
    }
  }
  v22 = (_QWORD *)qword_140C5FBE8;
  v23 = v10 + 2;
  if ( *(__int64 **)qword_140C5FBE8 != &CcVolumeCacheMapList )
  {
    __fastfail(3u);
  }
  *v23 = &CcVolumeCacheMapList;
  v10[3] = (__int64)v22;
  *v22 = v23;
  qword_140C5FBE8 = (__int64)(v10 + 2);
  _InterlockedIncrement64(&qword_140C5F968);
  if ( *(_DWORD *)(v10[1] + 72) == 20 )
  {
    goto LABEL_27;
  }
  v24 = v10[28] - *(_QWORD *)&NullGuid.Data1;
  if ( !v24 )
  {
    v24 = v10[29] - *(_QWORD *)NullGuid.Data4;
  }
  if ( v24 )
  {
LABEL_27:
    v25 = 0;
  }
  else
  {
    ++*((_DWORD *)v10 + 1);
    v25 = 1;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v17, v18, v19);
  v28 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v43 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v43 <= 0xFu && LockHandle.OldIrql <= 0xFu && v43 >= 2u )
    {
      v44 = KeGetCurrentPrcb();
      v27 = (__int64)v44->SchedulerAssist;
      v45 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v33 = (v45 & *(_DWORD *)(v27 + 20)) == 0;
      v26 = (unsigned int)v45 & *(_DWORD *)(v27 + 20);
      *(_DWORD *)(v27 + 20) = v26;
      if ( v33 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v44);
      }
    }
  }
  __writecr8(v28);
  if ( v25 )
  {
    CcQueueAsyncGetDeviceGuid(v10, Object);
  }
  if ( !CcRegistryWatchInitComplete )
  {
    CcSetupWatchForRegistryChanges();
  }
  if ( !CcEtwLoggingInitialized )
  {
    CcEtwLoggingInitialized = McGenEventRegister_EtwRegister(
                                (const GUID *)MS_KernelCc_Provider,
                                v26,
                                MS_KernelCc_Provider_Context,
                                MS_KernelCc_Provider_Context) >= 0;
  }
  if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
  {
    McTemplateK0j_EtwWriteTransfer(
      MS_KernelCc_Provider_Context,
      (const EVENT_DESCRIPTOR *)CcEvt_VolumeCacheMap_Init,
      v27,
      (__int64)(v10 + 28));
  }
LABEL_9:
  *a2 = v10;
  return 0LL;
}
