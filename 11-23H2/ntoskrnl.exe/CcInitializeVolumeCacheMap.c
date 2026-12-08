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
  __int64 *i; // rax
  __int64 *v7; // rbx
  unsigned __int64 OldIrql; // r14
  unsigned __int64 v10; // rbx
  __int64 *PoolWithTag; // rax
  _QWORD *v12; // rax
  __int64 v13; // rax
  __int64 *j; // rax
  __int64 *v15; // r14
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rax
  char v19; // r15
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned __int64 v22; // r14
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v26; // eax
  bool v27; // zf
  unsigned __int8 v28; // al
  struct _KPRCB *v29; // r10
  _DWORD *v30; // r9
  int v31; // eax
  unsigned __int64 v32; // r15
  unsigned __int8 v33; // al
  struct _KPRCB *v34; // r10
  _DWORD *v35; // r9
  int v36; // eax
  unsigned __int8 v37; // al
  struct _KPRCB *v38; // r9
  int v39; // eax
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
    v7 = i - 2;
    if ( *(i - 1) == v5 )
    {
      ++*((_DWORD *)v7 + 1);
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
          v26 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v27 = (v26 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v26;
          if ( v27 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      goto LABEL_9;
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  v10 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v28 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && LockHandle.OldIrql <= 0xFu && v28 >= 2u )
    {
      v29 = KeGetCurrentPrcb();
      v30 = v29->SchedulerAssist;
      v31 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v27 = (v31 & v30[5]) == 0;
      v30[5] &= v31;
      if ( v27 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v29);
      }
    }
  }
  __writecr8(v10);
  PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)1536, 0xA90uLL, 'mVcC');
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    return 3221225626LL;
  }
  ++*((_DWORD *)PoolWithTag + 1);
  PoolWithTag[1] = v5;
  *(_DWORD *)PoolWithTag = 177210104;
  v12 = PoolWithTag + 26;
  v12[1] = v12;
  *v12 = v12;
  *((_DWORD *)v7 + 51) = _InterlockedIncrement(&CcNextVolumeId);
  memset(v7 + 30, 0, 0x4D0uLL);
  if ( *(_DWORD *)(v5 + 72) != 20 )
  {
    v13 = v7[28] - *(_QWORD *)&NullGuid.Data1;
    if ( !v13 )
    {
      v13 = v7[29] - *(_QWORD *)NullGuid.Data4;
    }
    if ( !v13 )
    {
      CcGetDeviceGuid((__int64)Object, (GUID *)v7 + 14);
    }
  }
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  for ( j = (__int64 *)CcVolumeCacheMapList; j != &CcVolumeCacheMapList; j = (__int64 *)*j )
  {
    v15 = j - 2;
    if ( *(j - 1) == v5 )
    {
      ++*((_DWORD *)v15 + 1);
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
      v32 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v33 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && LockHandle.OldIrql <= 0xFu && v33 >= 2u )
        {
          v34 = KeGetCurrentPrcb();
          v35 = v34->SchedulerAssist;
          v36 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v27 = (v36 & v35[5]) == 0;
          v35[5] &= v36;
          if ( v27 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v34);
          }
        }
      }
      __writecr8(v32);
      ExFreePoolWithTag(v7, 'mVcC');
      *a2 = v15;
      return 0LL;
    }
  }
  v16 = (_QWORD *)qword_140C5FBE8;
  v17 = v7 + 2;
  if ( *(__int64 **)qword_140C5FBE8 != &CcVolumeCacheMapList )
  {
    __fastfail(3u);
  }
  *v17 = &CcVolumeCacheMapList;
  v7[3] = (__int64)v16;
  *v16 = v17;
  qword_140C5FBE8 = (__int64)(v7 + 2);
  _InterlockedIncrement64(&qword_140C5F968);
  if ( *(_DWORD *)(v7[1] + 72) == 20 )
  {
    goto LABEL_27;
  }
  v18 = v7[28] - *(_QWORD *)&NullGuid.Data1;
  if ( !v18 )
  {
    v18 = v7[29] - *(_QWORD *)NullGuid.Data4;
  }
  if ( v18 )
  {
LABEL_27:
    v19 = 0;
  }
  else
  {
    ++*((_DWORD *)v7 + 1);
    v19 = 1;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  v22 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v37 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v37 <= 0xFu && LockHandle.OldIrql <= 0xFu && v37 >= 2u )
    {
      v38 = KeGetCurrentPrcb();
      v21 = (__int64)v38->SchedulerAssist;
      v39 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v27 = (v39 & *(_DWORD *)(v21 + 20)) == 0;
      v20 = (unsigned int)v39 & *(_DWORD *)(v21 + 20);
      *(_DWORD *)(v21 + 20) = v20;
      if ( v27 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v38);
      }
    }
  }
  __writecr8(v22);
  if ( v19 )
  {
    CcQueueAsyncGetDeviceGuid(v7, Object);
  }
  if ( !CcRegistryWatchInitComplete )
  {
    CcSetupWatchForRegistryChanges();
  }
  if ( !CcEtwLoggingInitialized )
  {
    CcEtwLoggingInitialized = McGenEventRegister_EtwRegister(
                                (const GUID *)MS_KernelCc_Provider,
                                v20,
                                MS_KernelCc_Provider_Context,
                                MS_KernelCc_Provider_Context) >= 0;
  }
  if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
  {
    McTemplateK0j_EtwWriteTransfer(
      MS_KernelCc_Provider_Context,
      (const EVENT_DESCRIPTOR *)CcEvt_VolumeCacheMap_Init,
      v21,
      (__int64)(v7 + 28));
  }
LABEL_9:
  *a2 = v7;
  return 0LL;
}
