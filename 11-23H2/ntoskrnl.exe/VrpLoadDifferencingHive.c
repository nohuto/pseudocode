/*
 * XREFs of VrpLoadDifferencingHive
 * Callers:
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlLoadDifferencingHiveForHost
 * Callees:
 *     CmLoadDifferencingKey
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     VrpBecomeDiffHiveEntryTransitionOwner
 *     VrpDecrementDiffHiveEntryHardRefCount
 *     VrpDereferenceDiffHiveEntry
 *     VrpFindOrCreateDiffHiveEntryForMountPoint
 *     VrpIncrementDiffHiveEntryHardRefCount
 *     VrpRelinquishDiffHiveEntryTransitionOwner
 *     VrpWaitForDiffHiveEntryTransitionOwnerToLeave
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall VrpLoadDifferencingHive(
        const UNICODE_STRING *a1,
        const void **a2,
        UNICODE_STRING *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        void *a8)
{
  HANDLE v8; // r12
  int DiffHiveEntryForMountPoint; // ebx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v11; // rdi
  char *v12; // rcx
  __int64 *v13; // rax
  __int64 *v14; // rbx
  char v15; // r14
  _DWORD *v16; // rsi
  unsigned int i; // ebx
  char v18; // al
  HANDLE v19; // rdx
  struct _KTHREAD *v20; // rax
  __int64 *v21; // rax
  __int64 *v22; // r13
  char v23; // r15
  char v25; // [rsp+60h] [rbp-A0h]
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  OBJECT_ATTRIBUTES v29; // [rsp+80h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  int v31[4]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v32; // [rsp+F0h] [rbp-10h]
  __int128 v33; // [rsp+100h] [rbp+0h]
  int v34[4]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v35; // [rsp+120h] [rbp+20h]
  __int128 v36; // [rsp+130h] [rbp+30h]

  *(_QWORD *)&v33 = 0LL;
  DWORD2(v33) = 0;
  v8 = 0LL;
  *(_OWORD *)v31 = 0LL;
  v32 = 0LL;
  *(_QWORD *)&v36 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DWORD2(v36) = 0;
  *(_OWORD *)v34 = 0LL;
  v35 = 0LL;
  P = 0LL;
  memset(&v29, 0, 44);
  v25 = 0;
  KeyHandle = 0LL;
  Handle = 0LL;
  if ( a7 && a5 )
  {
    return (unsigned int)-1073741811;
  }
  DiffHiveEntryForMountPoint = VrpFindOrCreateDiffHiveEntryForMountPoint(a1, a2, (__int64 *)&P);
  if ( DiffHiveEntryForMountPoint >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v11 = (unsigned __int64 *)((char *)P + 24);
    v12 = (char *)P + 24;
    --CurrentThread->KernelApcDisable;
    v13 = (__int64 *)KeAbPreAcquire((__int64)v12, 0LL);
    v14 = v13;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v11, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v11, v13, (__int64)v11);
    }
    v15 = 1;
    if ( v14 )
    {
      *((_BYTE *)v14 + 18) = 1;
    }
    v16 = P;
    VrpIncrementDiffHiveEntryHardRefCount((__int64)P);
    if ( (v16[14] & 1) != 0 )
    {
      DiffHiveEntryForMountPoint = 0;
LABEL_29:
      v23 = _InterlockedExchangeAdd64((volatile signed __int64 *)v11, 0xFFFFFFFFFFFFFFFFuLL);
      if ( (v23 & 2) != 0 && (v23 & 4) == 0 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v11);
      }
      KeAbPostRelease((ULONG_PTR)v11);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      goto LABEL_31;
    }
    for ( i = 0; i < 2; ++i )
    {
      if ( (v16[14] & 1) != 0 )
      {
        break;
      }
      v25 = VrpBecomeDiffHiveEntryTransitionOwner((__int64)v16);
      if ( v25 )
      {
        goto LABEL_11;
      }
      VrpWaitForDiffHiveEntryTransitionOwnerToLeave((__int64)v16);
    }
    if ( (v16[14] & 1) == 0 )
    {
      DiffHiveEntryForMountPoint = v16[15];
LABEL_45:
      VrpDecrementDiffHiveEntryHardRefCount((__int64)v16);
      goto LABEL_29;
    }
LABEL_11:
    if ( (v16[14] & 1) != 0 )
    {
      goto LABEL_25;
    }
    v18 = _InterlockedExchangeAdd64((volatile signed __int64 *)v11, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (v18 & 2) != 0 && (v18 & 4) == 0 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v11);
    }
    KeAbPostRelease((ULONG_PTR)v11);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( a7 )
    {
      v29.RootDirectory = 0LL;
      v29.ObjectName = (PUNICODE_STRING)L"\"$";
      v29.Length = 48;
      v29.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&v29.SecurityDescriptor = 0LL;
      DiffHiveEntryForMountPoint = ZwOpenKey(&Handle, KEY_READ, &v29);
      if ( DiffHiveEntryForMountPoint < 0 )
      {
        goto LABEL_20;
      }
      v8 = Handle;
    }
    if ( a3->Length )
    {
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = a3;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      DiffHiveEntryForMountPoint = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
      if ( DiffHiveEntryForMountPoint < 0 )
      {
        goto LABEL_20;
      }
      v19 = KeyHandle;
      if ( a5 )
      {
        v8 = KeyHandle;
      }
    }
    else
    {
      v19 = KeyHandle;
    }
    *(_QWORD *)&v35 = a1;
    v34[0] = 48;
    v31[0] = 48;
    *(_QWORD *)&v32 = a2;
    *(_QWORD *)&v34[2] = 0LL;
    DWORD2(v35) = 576;
    *(_QWORD *)&v31[2] = 0LL;
    DWORD2(v32) = 576;
    v36 = 0LL;
    v33 = 0LL;
    DiffHiveEntryForMountPoint = CmLoadDifferencingKey(
                                   (__int64)v34,
                                   (__int64)v31,
                                   a4,
                                   v8,
                                   0LL,
                                   0,
                                   0LL,
                                   0,
                                   v19,
                                   a6 != 0,
                                   a8,
                                   0);
    if ( DiffHiveEntryForMountPoint >= 0 )
    {
      DiffHiveEntryForMountPoint = 0;
    }
LABEL_20:
    v20 = KeGetCurrentThread();
    --v20->KernelApcDisable;
    v21 = (__int64 *)KeAbPreAcquire((__int64)v11, 0LL);
    v22 = v21;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v11, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v11, v21, (__int64)v11);
    }
    if ( v22 )
    {
      *((_BYTE *)v22 + 18) = 1;
    }
    v16[14] = v16[14] & 0xFFFFFFFE | (DiffHiveEntryForMountPoint >= 0);
    v16 = P;
    *((_DWORD *)P + 15) = DiffHiveEntryForMountPoint;
    if ( DiffHiveEntryForMountPoint < 0 )
    {
LABEL_26:
      if ( v25 )
      {
        VrpRelinquishDiffHiveEntryTransitionOwner((__int64)v16);
      }
      if ( v15 )
      {
        goto LABEL_45;
      }
      goto LABEL_29;
    }
LABEL_25:
    DiffHiveEntryForMountPoint = 0;
    v15 = 0;
    goto LABEL_26;
  }
LABEL_31:
  if ( P )
  {
    VrpDereferenceDiffHiveEntry((volatile signed __int64 *)P);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)DiffHiveEntryForMountPoint;
}
