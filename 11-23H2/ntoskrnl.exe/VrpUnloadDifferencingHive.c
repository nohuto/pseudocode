/*
 * XREFs of VrpUnloadDifferencingHive
 * Callers:
 *     VrpCleanupNamespace
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlUnloadDifferencingHiveForHost
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     VrpBecomeDiffHiveEntryTransitionOwner
 *     VrpDecrementDiffHiveEntryHardRefCount
 *     VrpDereferenceDiffHiveEntry
 *     VrpFindDiffHiveEntryForMountPoint
 *     VrpIncrementDiffHiveEntryHardRefCount
 *     VrpRelinquishDiffHiveEntryTransitionOwner
 *     ZwUnloadKey
 *     ZwUnloadKey2
 */

__int64 __fastcall VrpUnloadDifferencingHive(UNICODE_STRING *a1)
{
  __int64 DiffHiveEntryForMountPoint; // rdi
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v4; // rbx
  __int64 *v5; // rax
  __int64 *v6; // rsi
  char v7; // al
  char v8; // r15
  char v9; // cl
  NTSTATUS v10; // esi
  struct _KTHREAD *v11; // rax
  __int64 *v12; // rax
  __int64 *v13; // r14
  char v14; // bp
  OBJECT_ATTRIBUTES TargetKey; // [rsp+20h] [rbp-48h] BYREF

  memset(&TargetKey, 0, 44);
  DiffHiveEntryForMountPoint = VrpFindDiffHiveEntryForMountPoint(a1);
  if ( DiffHiveEntryForMountPoint )
  {
    CurrentThread = KeGetCurrentThread();
    v4 = (volatile signed __int64 *)(DiffHiveEntryForMountPoint + 24);
    --CurrentThread->KernelApcDisable;
    v5 = (__int64 *)KeAbPreAcquire(DiffHiveEntryForMountPoint + 24, 0LL);
    v6 = v5;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(DiffHiveEntryForMountPoint + 24), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(
        (unsigned __int64 *)(DiffHiveEntryForMountPoint + 24),
        v5,
        DiffHiveEntryForMountPoint + 24);
    }
    if ( v6 )
    {
      *((_BYTE *)v6 + 18) = 1;
    }
    if ( VrpDecrementDiffHiveEntryHardRefCount(DiffHiveEntryForMountPoint) )
    {
      v7 = VrpBecomeDiffHiveEntryTransitionOwner(DiffHiveEntryForMountPoint);
      *(_DWORD *)(DiffHiveEntryForMountPoint + 56) &= ~1u;
      v8 = v7;
      v9 = _InterlockedExchangeAdd64(v4, 0xFFFFFFFFFFFFFFFFuLL);
      if ( (v9 & 2) != 0 && (v9 & 4) == 0 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(DiffHiveEntryForMountPoint + 24));
      }
      KeAbPostRelease(DiffHiveEntryForMountPoint + 24);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      TargetKey.RootDirectory = 0LL;
      TargetKey.Length = 48;
      *(_OWORD *)&TargetKey.SecurityDescriptor = 0LL;
      TargetKey.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      TargetKey.ObjectName = a1;
      v10 = ZwUnloadKey(&TargetKey);
      if ( v10 < 0 )
      {
        v10 = ZwUnloadKey2(&TargetKey, 1u);
      }
      v11 = KeGetCurrentThread();
      --v11->KernelApcDisable;
      v12 = (__int64 *)KeAbPreAcquire(DiffHiveEntryForMountPoint + 24, 0LL);
      v13 = v12;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)(DiffHiveEntryForMountPoint + 24),
          v12,
          DiffHiveEntryForMountPoint + 24);
      }
      if ( v13 )
      {
        *((_BYTE *)v13 + 18) = 1;
      }
      if ( v10 < 0 )
      {
        *(_DWORD *)(DiffHiveEntryForMountPoint + 56) |= 1u;
        VrpIncrementDiffHiveEntryHardRefCount(DiffHiveEntryForMountPoint);
      }
      if ( v8 )
      {
        VrpRelinquishDiffHiveEntryTransitionOwner(DiffHiveEntryForMountPoint);
      }
    }
    else
    {
      v10 = 0;
    }
    v14 = _InterlockedExchangeAdd64(v4, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (v14 & 2) != 0 && (v14 & 4) == 0 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(DiffHiveEntryForMountPoint + 24));
    }
    KeAbPostRelease(DiffHiveEntryForMountPoint + 24);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    VrpDereferenceDiffHiveEntry((volatile signed __int64 *)DiffHiveEntryForMountPoint);
  }
  else
  {
    return (unsigned int)-1073741772;
  }
  return (unsigned int)v10;
}
