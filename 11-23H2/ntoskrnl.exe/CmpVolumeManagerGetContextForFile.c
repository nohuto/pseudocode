/*
 * XREFs of CmpVolumeManagerGetContextForFile
 * Callers:
 *     CmpCreateHive
 *     CmpVolumeManagerGetContextForFilePath
 * Callees:
 *     __security_check_cookie
 *     CmpVolumeContextCleanup
 *     CmpVolumeContextCreate
 *     CmpVolumeManagerGetContextForGuidUnsafe
 *     CmSiFreeMemory
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     IoGetAttachedDeviceReference
 *     IoVolumeDeviceToGuid
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall CmpVolumeManagerGetContextForFile(__int64 a1, void *a2, __int64 a3, _QWORD *a4)
{
  struct _OBJECT_TYPE *v5; // r8
  int v6; // edi
  PDEVICE_OBJECT AttachedDeviceReference; // rsi
  NTSTATUS v8; // eax
  __int64 v9; // rdi
  _QWORD *p_PrivilegeCount; // rdi
  struct _PRIVILEGE_SET *v11; // rbx
  __int64 *v13; // rax
  signed __int8 v14; // cf
  __int64 *v15; // rdi
  _QWORD *v16; // rcx
  __int64 *v17; // rax
  __int64 *v18; // rdi
  PPRIVILEGE_SET Privileges; // [rsp+30h] [rbp-30h] BYREF
  PVOID Object; // [rsp+38h] [rbp-28h] BYREF
  GUID Guid; // [rsp+48h] [rbp-18h] BYREF

  Privileges = 0LL;
  Object = 0LL;
  v5 = *(struct _OBJECT_TYPE **)CmIoFileObjectType;
  Guid = 0LL;
  v6 = ObReferenceObjectByHandle(a2, 0x80u, v5, 0, &Object, 0LL);
  if ( v6 < 0 )
  {
    goto LABEL_18;
  }
  AttachedDeviceReference = IoGetAttachedDeviceReference(*((PDEVICE_OBJECT *)Object + 1));
  v8 = IoVolumeDeviceToGuid(AttachedDeviceReference, &Guid);
  v6 = v8;
  if ( v8 == STATUS_INVALID_PARAMETER || v8 == STATUS_NOT_SUPPORTED || v8 == STATUS_INVALID_DEVICE_REQUEST )
  {
    v6 = CmpVolumeContextCreate((__int64)&CmpVolumeManager, 0LL, (__int64 *)&Privileges);
    if ( v6 >= 0 )
    {
      v17 = (__int64 *)KeAbPreAcquire((__int64)&CmpVolumeManager, 0LL);
      v14 = _interlockedbittestandset64((volatile signed __int32 *)&CmpVolumeManager, 0LL);
      v18 = v17;
      if ( v14 )
      {
        ExfAcquirePushLockExclusiveEx(&CmpVolumeManager, v17, (__int64)&CmpVolumeManager);
      }
      if ( v18 )
      {
        *((_BYTE *)v18 + 18) = 1;
      }
LABEL_27:
      v16 = (_QWORD *)qword_140D552A8;
      if ( *(__int64 **)qword_140D552A8 != &qword_140D552A0 )
      {
        __fastfail(3u);
      }
      p_PrivilegeCount = &Privileges->PrivilegeCount;
      Privileges = 0LL;
      *p_PrivilegeCount = &qword_140D552A0;
      p_PrivilegeCount[1] = v16;
      *v16 = p_PrivilegeCount;
      qword_140D552A8 = (__int64)p_PrivilegeCount;
LABEL_29:
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&CmpVolumeManager, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&CmpVolumeManager);
      }
      KeAbPostRelease((ULONG_PTR)&CmpVolumeManager);
LABEL_13:
      *a4 = p_PrivilegeCount;
      v6 = 0;
    }
LABEL_14:
    v11 = Privileges;
    if ( Privileges )
    {
      CmpVolumeContextCleanup((__int64)Privileges);
      CmSiFreeMemory(v11);
    }
    goto LABEL_16;
  }
  if ( v8 >= 0 )
  {
    v9 = KeAbPreAcquire((__int64)&CmpVolumeManager, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpVolumeManager, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&CmpVolumeManager, 0, (__int64 *)v9, (__int64)&CmpVolumeManager);
    }
    if ( v9 )
    {
      *(_BYTE *)(v9 + 18) = 1;
    }
    p_PrivilegeCount = CmpVolumeManagerGetContextForGuidUnsafe((__int64)&CmpVolumeManager, &Guid);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpVolumeManager, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&CmpVolumeManager);
    }
    KeAbPostRelease((ULONG_PTR)&CmpVolumeManager);
    if ( p_PrivilegeCount )
    {
      goto LABEL_13;
    }
    v6 = CmpVolumeContextCreate((__int64)&CmpVolumeManager, AttachedDeviceReference, (__int64 *)&Privileges);
    if ( v6 >= 0 )
    {
      v13 = (__int64 *)KeAbPreAcquire((__int64)&CmpVolumeManager, 0LL);
      v14 = _interlockedbittestandset64((volatile signed __int32 *)&CmpVolumeManager, 0LL);
      v15 = v13;
      if ( v14 )
      {
        ExfAcquirePushLockExclusiveEx(&CmpVolumeManager, v13, (__int64)&CmpVolumeManager);
      }
      if ( v15 )
      {
        *((_BYTE *)v15 + 18) = 1;
      }
      p_PrivilegeCount = CmpVolumeManagerGetContextForGuidUnsafe((__int64)&CmpVolumeManager, &Guid);
      if ( p_PrivilegeCount )
      {
        goto LABEL_29;
      }
      goto LABEL_27;
    }
    goto LABEL_14;
  }
LABEL_16:
  if ( AttachedDeviceReference )
  {
    ObfDereferenceObject(AttachedDeviceReference);
  }
LABEL_18:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return (unsigned int)v6;
}
