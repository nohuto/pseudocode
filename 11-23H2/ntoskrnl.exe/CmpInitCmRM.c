/*
 * XREFs of CmpInitCmRM
 * Callers:
 *     CmpFinishSystemHivesLoad
 *     CmpLoadKeyCommon
 *     CmpMountPreloadedHives
 * Callees:
 *     __security_check_cookie
 *     CmpLockRegistry
 *     CmpLogTxrInitEvent
 *     CmpQueryFileSecurityDescriptor
 *     CmpQueryNameString
 *     CmpStartRMLog
 *     CmpUnlockRegistry
 *     CmpUuidCreate
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExDeleteResourceLite
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExInitializeResourceLite
 *     ExpAllocateStringRoutine
 *     ExReleaseFastMutexUnsafe
 *     HvMarkBaseBlockDirty
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlAppendUnicodeStringToString
 *     RtlFreeUnicodeString
 *     RtlStringFromGUIDEx
 *     ZwClose
 *     ZwCreateResourceManager
 *     ZwCreateTransactionManager
 *     ZwOpenResourceManager
 *     ZwRecoverResourceManager
 *     ZwRecoverTransactionManager
 */

__int64 __fastcall CmpInitCmRM(__int64 a1, char a2)
{
  __int64 v3; // r13
  char v4; // si
  __int64 v5; // rdi
  __int64 v6; // rcx
  NTSTATUS v7; // ebx
  __int64 v8; // rcx
  _QWORD *Pool2; // r14
  _ERESOURCE *v10; // rbx
  __int64 v11; // r8
  __int128 v12; // kr00_16
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int128 v16; // xmm6
  __int64 v17; // rcx
  __int64 v18; // rdx
  void *v19; // r12
  __int64 v20; // rcx
  int FileSecurityDescriptor; // esi
  unsigned __int16 Length; // ax
  UNICODE_STRING *p_Source; // rbx
  PSECURITY_DESCRIPTOR v24; // rbx
  _CLFS_MGMT_POLICY *v25; // rax
  _CLFS_MGMT_POLICY *v26; // r12
  unsigned int v27; // edx
  size_t v28; // r8
  ULONG v29; // ebx
  const void *v30; // rdx
  HANDLE *v31; // r12
  NTSTATUS v32; // eax
  HANDLE v33; // rcx
  GUID v34; // xmm0
  HANDLE *v35; // rbx
  HANDLE v36; // rcx
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v38; // rax
  __int64 *v40; // rdx
  __int64 v41; // r13
  __int64 v42; // rax
  PVOID v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rbx
  __int64 *v47; // rax
  __int64 *v48; // r13
  void *v49; // rcx
  void *v50; // rcx
  void *v51; // rcx
  int v52; // [rsp+68h] [rbp-A0h]
  char v53; // [rsp+6Ch] [rbp-9Ch]
  ULONG CreateOptions; // [rsp+70h] [rbp-98h]
  UNICODE_STRING Destination; // [rsp+78h] [rbp-90h] BYREF
  FILE_OBJECT *pplfoLog; // [rsp+88h] [rbp-80h] BYREF
  PVOID ClientCookie; // [rsp+90h] [rbp-78h] BYREF
  UNICODE_STRING GuidString; // [rsp+98h] [rbp-70h] BYREF
  UNICODE_STRING Source; // [rsp+A8h] [rbp-60h] BYREF
  UNICODE_STRING LogFileName; // [rsp+B8h] [rbp-50h] BYREF
  PSECURITY_DESCRIPTOR P; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v62; // [rsp+D0h] [rbp-38h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-30h] BYREF
  PERESOURCE Resource; // [rsp+108h] [rbp+0h]
  _CLFS_MGMT_CLIENT_REGISTRATION RegistrationData; // [rsp+118h] [rbp+10h] BYREF
  PVOID Object[2]; // [rsp+150h] [rbp+48h] BYREF
  UUID Uuid; // [rsp+160h] [rbp+58h] BYREF
  GUID ResourceManagerGuid; // [rsp+170h] [rbp+68h] BYREF
  __int128 v69; // [rsp+180h] [rbp+78h]

  v62 = a1;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  v3 = a1;
  v69 = 0LL;
  *(_QWORD *)&Source.Length = 0LL;
  v4 = 0;
  ResourceManagerGuid = 0LL;
  Source.Buffer = 0LL;
  *(_OWORD *)Object = 0LL;
  *(_QWORD *)&Destination.Length = 0LL;
  Uuid = 0LL;
  Destination.Buffer = 0LL;
  memset(&ObjectAttributes, 0, 44);
  pplfoLog = 0LL;
  *(_QWORD *)&LogFileName.Length = 0LL;
  LogFileName.Buffer = 0LL;
  CreateOptions = 0;
  P = 0LL;
  ClientCookie = 0LL;
  memset(&RegistrationData, 0, 52);
  v52 = 0;
  if ( CmpMiniNTBoot )
  {
    return 0LL;
  }
  v5 = qword_140C028D0;
  if ( a1 )
  {
    v5 = a1;
  }
  if ( (*(_DWORD *)(v5 + 160) & 0x8001) != 0 )
  {
    return 0LL;
  }
  v7 = CmpUuidCreate((UUID *)Object);
  if ( v7 < 0 || (v7 = CmpUuidCreate(&Uuid), v7 < 0) )
  {
    *(_DWORD *)(v5 + 4164) = v7;
    *(_DWORD *)(v5 + 4160) = 1;
    CmpLogTxrInitEvent(v6, v5, v7);
    return (unsigned int)v7;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x88uLL, 'mRMC');
  if ( !Pool2 )
  {
    *(_DWORD *)(v5 + 4160) = 1;
LABEL_69:
    FileSecurityDescriptor = -1073741670;
    *(_DWORD *)(v5 + 4164) = -1073741670;
    CmpLogTxrInitEvent(v8, v5, -1073741670);
    return (unsigned int)FileSecurityDescriptor;
  }
  Resource = (PERESOURCE)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'lrMC');
  v10 = Resource;
  if ( !Resource )
  {
    ExFreePoolWithTag(Pool2, 'mRMC');
    *(_DWORD *)(v5 + 4160) = 2;
    goto LABEL_69;
  }
  Pool2[11] = 0LL;
  Pool2[3] = Pool2 + 2;
  Pool2[2] = Pool2 + 2;
  Pool2[12] = 0LL;
  *((_DWORD *)Pool2 + 26) = a2 != 0 ? 4 : 0;
  *(_QWORD *)((char *)Pool2 + 108) = 0LL;
  *((_DWORD *)Pool2 + 17) = 0;
  Pool2[9] = 0LL;
  Pool2[16] = v10;
  ExInitializeResourceLite(v10);
  v11 = *(_QWORD *)(v5 + 64);
  if ( *(_DWORD *)(v11 + 164) != 1836346738 )
  {
    v16 = *(_OWORD *)Object;
    *(_DWORD *)(v11 + 164) = 1836346738;
    goto LABEL_83;
  }
  v12 = v69;
  v13 = v69 - *(_QWORD *)(v11 + 148);
  if ( (_QWORD)v69 == *(_QWORD *)(v11 + 148) )
  {
    v13 = *((_QWORD *)&v69 + 1) - *(_QWORD *)(v11 + 156);
  }
  if ( !v13 )
  {
    v52 = 1;
    v4 = 1;
    *(UUID *)(v11 + 148) = Uuid;
  }
  v14 = *(_QWORD *)(v5 + 64);
  v15 = v12 - *(_QWORD *)(v14 + 112);
  if ( (_QWORD)v12 == *(_QWORD *)(v14 + 112) )
  {
    v15 = *((_QWORD *)&v12 + 1) - *(_QWORD *)(v14 + 120);
  }
  v16 = *(_OWORD *)Object;
  if ( !v15 )
  {
    v4 = 1;
    *(_OWORD *)(v14 + 112) = *(_OWORD *)Object;
  }
  v17 = *(_QWORD *)(v5 + 64);
  v18 = v12 - *(_QWORD *)(v17 + 128);
  if ( !v18 )
  {
    v18 = *((_QWORD *)&v12 + 1) - *(_QWORD *)(v17 + 136);
  }
  if ( !v18 )
  {
    v4 = 1;
    *(_OWORD *)(v17 + 128) = *(_OWORD *)(v17 + 112);
  }
  CreateOptions = 0;
  v53 = a2;
  if ( v4 )
  {
    goto LABEL_86;
  }
  while ( 1 )
  {
    v19 = *(void **)(v5 + 1544);
    FileSecurityDescriptor = RtlStringFromGUIDEx((PGUID)(*(_QWORD *)(v5 + 64) + 148LL), &GuidString, 1u);
    if ( FileSecurityDescriptor < 0 )
    {
      *(_DWORD *)(v5 + 4160) = 3;
      goto LABEL_113;
    }
    if ( v3 )
    {
      FileSecurityDescriptor = CmpQueryNameString(*(void **)(v3 + 1544), &Source);
      if ( FileSecurityDescriptor < 0 )
      {
        *(_DWORD *)(v5 + 4160) = 4;
        goto LABEL_113;
      }
      Length = Source.Length;
      p_Source = &Source;
    }
    else
    {
      p_Source = (UNICODE_STRING *)&CmpLogPath;
      CreateOptions = 52;
      Length = 64;
    }
    Destination.MaximumLength = GuidString.Length + CmpClfsLogPrefix.Length + TmLogExt.Length + Length;
    Destination.Buffer = (wchar_t *)ExpAllocateStringRoutine(Destination.MaximumLength);
    if ( !Destination.Buffer )
    {
      FileSecurityDescriptor = -1073741670;
      *(_DWORD *)(v5 + 4160) = 5;
LABEL_113:
      CmpLogTxrInitEvent(v20, v5, FileSecurityDescriptor);
      if ( ClientCookie )
      {
        ClfsMgmtDeregisterManagedClient(ClientCookie);
        ClientCookie = 0LL;
      }
      if ( pplfoLog )
      {
        ClfsCloseLogFileObject(pplfoLog);
      }
      if ( GuidString.Buffer )
      {
        RtlFreeUnicodeString(&GuidString);
      }
      if ( Source.Buffer )
      {
        RtlFreeUnicodeString(&Source);
      }
      if ( Destination.Buffer )
      {
        RtlFreeUnicodeString(&Destination);
      }
      v49 = (void *)Pool2[6];
      if ( v49 )
      {
        ZwClose(v49);
      }
      v50 = (void *)Pool2[5];
      if ( v50 )
      {
        ObfDereferenceObject(v50);
      }
      v51 = (void *)Pool2[4];
      if ( v51 )
      {
        ZwClose(v51);
      }
      ExFreePoolWithTag(Pool2, 'mRMC');
      ExDeleteResourceLite(Resource);
      ExFreePoolWithTag(Resource, 0);
      *(_DWORD *)(v5 + 4164) = FileSecurityDescriptor;
      return (unsigned int)FileSecurityDescriptor;
    }
    RtlAppendUnicodeStringToString(&Destination, &CmpClfsLogPrefix);
    RtlAppendUnicodeStringToString(&Destination, p_Source);
    RtlAppendUnicodeStringToString(&Destination, &GuidString);
    RtlAppendUnicodeStringToString(&Destination, &TmLogExt);
    RtlFreeUnicodeString(&GuidString);
    if ( v3 )
    {
      RtlFreeUnicodeString(&Source);
    }
    FileSecurityDescriptor = CmpQueryFileSecurityDescriptor(v19, (struct _PRIVILEGE_SET **)&P);
    if ( FileSecurityDescriptor < 0 )
    {
      *(_DWORD *)(v5 + 4160) = 6;
      goto LABEL_113;
    }
    v24 = P;
    FileSecurityDescriptor = ClfsCreateLogFile(&pplfoLog, &Destination, 0xC0000000, 7u, P, 3u, 8u, 0, 0x200u, 0LL, 0);
    ExFreePoolWithTag(v24, 0);
    if ( FileSecurityDescriptor >= 0 )
    {
      break;
    }
    if ( v52 )
    {
      *(_DWORD *)(v5 + 4160) = 7;
      goto LABEL_113;
    }
    RtlFreeUnicodeString(&Destination);
    CmpLogTxrInitEvent(v45, v5, FileSecurityDescriptor);
LABEL_82:
    a2 = v53;
LABEL_83:
    if ( !v3 )
    {
      a2 = 1;
    }
    v52 = 1;
    *(UUID *)(*(_QWORD *)(v5 + 64) + 148LL) = Uuid;
    v53 = a2;
    *(_OWORD *)(*(_QWORD *)(v5 + 64) + 112LL) = v16;
    *(_OWORD *)(*(_QWORD *)(v5 + 64) + 128LL) = v16;
LABEL_86:
    CmpLockRegistry();
    v46 = KeAbPreAcquire(v5 + 72, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 72), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)(v5 + 72), 0, (__int64 *)v46, v5 + 72);
    }
    if ( v46 )
    {
      *(_BYTE *)(v46 + 18) = 1;
    }
    v47 = (__int64 *)KeAbPreAcquire(v5 + 80, 0LL);
    v48 = v47;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 80), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v5 + 80), v47, v5 + 80);
    }
    if ( v48 )
    {
      *((_BYTE *)v48 + 18) = 1;
    }
    HvMarkBaseBlockDirty(v5);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 80));
    }
    KeAbPostRelease(v5 + 80);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 72), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v5 + 72));
    }
    KeAbPostRelease(v5 + 72);
    CmpUnlockRegistry();
    v16 = *(_OWORD *)Object;
    v3 = v62;
  }
  memset(&RegistrationData, 0, sizeof(RegistrationData));
  RegistrationData.Version = 1;
  FileSecurityDescriptor = ClfsMgmtRegisterManagedClient(pplfoLog, &RegistrationData, &ClientCookie);
  if ( FileSecurityDescriptor < 0 )
  {
    *(_DWORD *)(v5 + 4160) = 8;
    goto LABEL_113;
  }
  v25 = (_CLFS_MGMT_POLICY *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)TmContainerExt + 24LL, 'mRMC');
  v26 = v25;
  if ( !v25 )
  {
    *(_DWORD *)(v5 + 4160) = 9;
    goto LABEL_113;
  }
  v27 = (unsigned __int16)TmContainerExt;
  v25->PolicyParameters.NewContainerPrefix.PrefixLengthInBytes = TmContainerExt;
  v28 = v27;
  v25->Version = 1;
  v25->PolicyType = ClfsMgmtPolicyNewContainerExtension;
  v29 = v27 + 24;
  v30 = off_140C06B68;
  v25->LengthInBytes = v29;
  memmove((char *)&v25->PolicyParameters + 2, v30, v28);
  FileSecurityDescriptor = ClfsMgmtInstallPolicy(pplfoLog, v26, v29);
  ExFreePoolWithTag(v26, 0);
  if ( FileSecurityDescriptor < 0 )
  {
    *(_DWORD *)(v5 + 4160) = 10;
    goto LABEL_113;
  }
  v31 = (HANDLE *)(Pool2 + 4);
  LogFileName.Length = Destination.Length - CmpClfsLogPrefix.Length;
  ObjectAttributes.Length = 48;
  LogFileName.MaximumLength = Destination.MaximumLength - CmpClfsLogPrefix.Length;
  ObjectAttributes.RootDirectory = 0LL;
  LogFileName.Buffer = (wchar_t *)((char *)Destination.Buffer + CmpClfsLogPrefix.Length);
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v32 = ZwCreateTransactionManager((PHANDLE)Pool2 + 4, 0xF003Fu, &ObjectAttributes, &LogFileName, CreateOptions, 0);
  FileSecurityDescriptor = v32;
  if ( v32 == STATUS_OBJECT_NAME_COLLISION )
  {
    if ( Destination.Buffer )
    {
      RtlFreeUnicodeString(&Destination);
    }
    if ( pplfoLog )
    {
      ClfsCloseLogFileObject(pplfoLog);
      pplfoLog = 0LL;
    }
    if ( ClientCookie )
    {
      ClfsMgmtDeregisterManagedClient(ClientCookie);
      ClientCookie = 0LL;
    }
    if ( v52 )
    {
      goto LABEL_38;
    }
    goto LABEL_82;
  }
  if ( v32 >= 0 )
  {
    FileSecurityDescriptor = ZwRecoverTransactionManager(*v31);
  }
LABEL_38:
  RtlFreeUnicodeString(&Destination);
  if ( FileSecurityDescriptor < 0 )
  {
    *(_DWORD *)(v5 + 4160) = 11;
    goto LABEL_113;
  }
  if ( pplfoLog )
  {
    ClfsCloseLogFileObject(pplfoLog);
    pplfoLog = 0LL;
  }
  if ( ClientCookie )
  {
    ClfsMgmtDeregisterManagedClient(ClientCookie);
    ClientCookie = 0LL;
  }
  v33 = *v31;
  Object[0] = 0LL;
  FileSecurityDescriptor = ObReferenceObjectByHandle(
                             v33,
                             0xF003Fu,
                             (POBJECT_TYPE)TmTransactionManagerObjectType,
                             0,
                             Object,
                             0LL);
  Pool2[5] = Object[0];
  if ( FileSecurityDescriptor < 0 )
  {
    *(_DWORD *)(v5 + 4160) = 12;
    goto LABEL_113;
  }
  v34 = *(GUID *)(*(_QWORD *)(v5 + 64) + 112LL);
  ObjectAttributes.RootDirectory = 0LL;
  ResourceManagerGuid = v34;
  ObjectAttributes.ObjectName = 0LL;
  v35 = (HANDLE *)(Pool2 + 6);
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  FileSecurityDescriptor = ZwCreateResourceManager(
                             (PHANDLE)Pool2 + 6,
                             0x1F007Fu,
                             *v31,
                             &ResourceManagerGuid,
                             &ObjectAttributes,
                             0,
                             0LL);
  if ( FileSecurityDescriptor == -1073741771 )
  {
    FileSecurityDescriptor = ZwOpenResourceManager(
                               (PHANDLE)Pool2 + 6,
                               0x1F007Fu,
                               *v31,
                               &ResourceManagerGuid,
                               &ObjectAttributes);
  }
  if ( FileSecurityDescriptor < 0 )
  {
    *(_DWORD *)(v5 + 4160) = 13;
    goto LABEL_113;
  }
  FileSecurityDescriptor = ZwRecoverResourceManager(*v35);
  if ( FileSecurityDescriptor < 0 )
  {
    *(_DWORD *)(v5 + 4160) = 14;
    goto LABEL_113;
  }
  v36 = *v35;
  Object[0] = 0LL;
  FileSecurityDescriptor = ObReferenceObjectByHandle(
                             v36,
                             0x1F007Fu,
                             (POBJECT_TYPE)TmResourceManagerObjectType,
                             0,
                             Object,
                             0LL);
  Pool2[7] = Object[0];
  if ( FileSecurityDescriptor < 0 )
  {
    *(_DWORD *)(v5 + 4160) = 15;
    goto LABEL_113;
  }
  if ( v3 )
  {
    *(_QWORD *)(v3 + 4152) = Pool2;
    *((_DWORD *)Pool2 + 16) = 1;
    goto LABEL_51;
  }
  CmRmSystem = Pool2;
  v40 = &qword_140C026A8;
  v41 = 7LL;
  while ( 2 )
  {
    v42 = v40[3];
    if ( v42 && (*(_DWORD *)(v42 + 160) & 2) == 0 )
    {
      v43 = CmRmSystem;
      ++*((_DWORD *)CmRmSystem + 16);
      v44 = v40[3];
      goto LABEL_62;
    }
    if ( *v40 && (*(_DWORD *)(*v40 + 160) & 2) == 0 )
    {
      v43 = CmRmSystem;
      ++*((_DWORD *)CmRmSystem + 16);
      v44 = *v40;
LABEL_62:
      *(_QWORD *)(v44 + 4152) = v43;
    }
    v40 += 23;
    if ( --v41 )
    {
      continue;
    }
    break;
  }
  v3 = v62;
  *(_QWORD *)(CmpMasterHive + 4152) = CmRmSystem;
  ++*((_DWORD *)CmRmSystem + 16);
LABEL_51:
  Pool2[10] = v3;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&CmpRmListLock);
  v38 = (_QWORD *)qword_140C13B68;
  if ( *(__int64 **)qword_140C13B68 != &CmpRmListHead )
  {
    __fastfail(3u);
  }
  *Pool2 = &CmpRmListHead;
  Pool2[1] = v38;
  *v38 = Pool2;
  qword_140C13B68 = (__int64)Pool2;
  ExReleaseFastMutexUnsafe(&CmpRmListLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v53 )
  {
    CmpStartRMLog((char *)Pool2, 0LL);
  }
  return 0LL;
}
