/*
 * XREFs of CmpFinishSystemHivesLoad
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAddToHiveFileList
 *     CmpAllocatePool
 *     CmpCreatePerfKeys
 *     CmpFlushHive
 *     CmpHiveRootSecurityDescriptor
 *     CmpInitCmRM
 *     CmpInitializeThreadInfo
 *     CmpInterlockedFunction
 *     CmpIsHiveLoadUnloadRundownActive
 *     CmpLinkHiveToMaster
 *     CmpLinkKeyToHive
 *     CmpLoadSystemVersionData
 *     CmpLockRegistryExclusive
 *     CmpMountPreloadedHives
 *     CmpNotifyMachineHiveLoaded
 *     CmpRecheckHiveVolumePolicy
 *     CmpSetVersionData
 *     CmpUnlockRegistry
 *     CmRmFinalizeRecovery
 *     CmSiFreeMemory
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExpRefreshSystemTime
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset
 *     PsBootPhaseComplete
 *     RtlAppendUnicodeToString
 *     TmEnableCallbacks
 *     ZwClose
 *     ZwCreateKey
 */

__int64 __fastcall CmpFinishSystemHivesLoad(PRKEVENT Event)
{
  char v2; // r12
  __int64 v3; // rcx
  __int16 v4; // r14
  __int64 v5; // rdx
  WCHAR v6; // ax
  __int16 v7; // r14
  struct _KWAIT_BLOCK *WaitBlockArray; // r15
  PVOID *v9; // rbx
  ACL *v10; // rsi
  PPRIVILEGE_SET v11; // rcx
  char *v12; // rdx
  __int64 v13; // r8
  unsigned __int64 *v14; // rdi
  unsigned int v15; // r15d
  unsigned __int64 *v16; // rbx
  char v17; // al
  const WCHAR *v18; // rdx
  __int64 v19; // r8
  __int64 *v20; // rax
  __int64 *v21; // rsi
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  signed __int64 v24; // rdx
  ULONG_PTR v25; // rtt
  PVOID v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 *v29; // rax
  __int64 *v30; // rsi
  signed __int64 v31; // rax
  signed __int64 v32; // rdx
  unsigned __int64 v33; // rtt
  const WCHAR *v34; // rdx
  const WCHAR *v35; // rcx
  __int64 *v36; // rax
  __int64 *v37; // rsi
  signed __int64 v38; // rax
  signed __int64 v39; // rdx
  unsigned __int64 v40; // rtt
  char v41; // si
  __int64 *v42; // rax
  __int64 *v43; // rsi
  signed __int64 v44; // rax
  signed __int64 v45; // rdx
  unsigned __int64 v46; // rtt
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  char v50; // al
  unsigned int j; // ebx
  __int64 *v52; // rax
  __int64 *v53; // rsi
  signed __int64 v54; // rax
  signed __int64 v55; // rdx
  unsigned __int64 v56; // rtt
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  ULONG_PTR v64; // rcx
  unsigned int i; // ebx
  __int64 *v66; // rax
  __int64 *v67; // rsi
  signed __int64 v68; // rax
  signed __int64 v69; // rdx
  unsigned __int64 v70; // rtt
  char v71; // [rsp+68h] [rbp-A0h]
  UNICODE_STRING Destination; // [rsp+70h] [rbp-98h] BYREF
  _WORD *v73; // [rsp+80h] [rbp-88h]
  HANDLE KeyHandle; // [rsp+88h] [rbp-80h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+90h] [rbp-78h]
  PPRIVILEGE_SET Pool; // [rsp+98h] [rbp-70h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v78; // [rsp+D0h] [rbp-38h] BYREF
  _OWORD v79[3]; // [rsp+E0h] [rbp-28h] BYREF
  _OWORD v80[27]; // [rsp+118h] [rbp+10h] BYREF
  _WORD v81[64]; // [rsp+2C8h] [rbp+1C0h] BYREF

  v2 = 0;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset(v79, 0, sizeof(v79));
  v78 = 0LL;
  CmpInitializeThreadInfo((__int64)&v78);
  memset(v80, 0, sizeof(v80));
  BYTE1(NlsMbOemCodePageTag) = 0;
  Destination.Buffer = (wchar_t *)0x800000;
  CmpMountThread = (__int64)KeGetCurrentThread();
  v73 = v81;
  v3 = 0x7FFFLL;
  v4 = 0;
  v5 = 0LL;
  do
  {
    if ( !v3 )
    {
      break;
    }
    v6 = aRegistry_1[v5];
    if ( !v6 )
    {
      break;
    }
    --v3;
    v81[v5++] = v6;
    ++v4;
  }
  while ( v3 != 32703 );
  v7 = 2 * v4;
  LOWORD(Destination.Buffer) = v7;
  Privileges = (PPRIVILEGE_SET)CmpAllocatePool(POOL_FLAG_NON_PAGED, 0x150uLL, 0x20204D43u);
  WaitBlockArray = (struct _KWAIT_BLOCK *)Privileges;
  if ( !Privileges )
  {
    KeBugCheckEx(0x74u, 2uLL, 4uLL, 0LL, 0xFFFFFFFFC000009AuLL);
  }
  Pool = (PPRIVILEGE_SET)CmpAllocatePool(POOL_FLAG_NON_PAGED, 0x38uLL, 0x20204D43u);
  v9 = (PVOID *)Pool;
  if ( !Pool )
  {
    KeBugCheckEx(0x74u, 2uLL, 6uLL, 0LL, 0xFFFFFFFFC000009AuLL);
  }
  v10 = CmpHiveRootSecurityDescriptor();
  *(_QWORD *)&Destination.Length = v10;
  v11 = Pool;
  v12 = (char *)&unk_140C026E8;
  v13 = 7LL;
  do
  {
    *(_QWORD *)&v11->PrivilegeCount = v12;
    v12 += 184;
    v11 = (PPRIVILEGE_SET)((char *)v11 + 8);
    --v13;
  }
  while ( v13 );
  if ( !Event )
  {
    KeWaitForSingleObject(&stru_140C02910, Executive, 0, 0, 0LL);
    KeSetEvent(&stru_140C02910, 0, 0);
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v79);
    CmpInitCmRM(0LL, CmpInitRmLogOnLoad);
    KiUnstackDetachProcess((__int64 *)v79, 0);
    if ( CmRmSystem )
    {
      TmEnableCallbacks(*((PKRESOURCEMANAGER *)CmRmSystem + 7), (PTM_RM_NOTIFICATION)CmKtmNotification, CmRmSystem);
      CmRmFinalizeRecovery((__int64)CmRmSystem);
    }
  }
  v14 = &qword_140C02718;
  while ( 2 )
  {
    KeWaitForMultipleObjects(7u, v9, WaitAny, Executive, 0, 0, 0LL, WaitBlockArray);
    v71 = 0;
    v15 = 0;
    v16 = &qword_140C02718;
    do
    {
      if ( !*((_BYTE *)v16 - 80) )
      {
        if ( !*((_BYTE *)v16 - 79) )
        {
          v17 = 1;
          v71 = 1;
          goto LABEL_18;
        }
        v18 = (const WCHAR *)*(v16 - 16);
        LOWORD(Destination.Buffer) = v7;
        RtlAppendUnicodeToString((PUNICODE_STRING)&Destination.Buffer, v18);
        RtlAppendUnicodeToString((PUNICODE_STRING)&Destination.Buffer, (PCWSTR)*(v16 - 15));
        CmpLockRegistryExclusive();
        if ( !*(v16 - 14) )
        {
          v19 = *(v16 - 11);
          if ( v19 )
          {
            if ( (int)CmpLinkHiveToMaster(
                        (unsigned __int16 *)&Destination.Buffer,
                        0LL,
                        v19,
                        *((_BYTE *)v16 - 77),
                        *((_DWORD *)v16 - 24),
                        0,
                        0LL,
                        (__int64)v10,
                        0LL,
                        0LL,
                        1,
                        v80) < 0 )
            {
              if ( !CmpIsHiveLoadUnloadRundownActive() )
              {
                KeBugCheckEx(0x73u, 1uLL, v64, v15, (ULONG_PTR)&Destination.Buffer);
              }
              CmpLoadingSystemHivesActive = 0;
              CmpMountThread = 0LL;
              CmpUnlockRegistry();
              for ( i = 0; i < 7; ++i )
              {
                if ( *((_DWORD *)v14 - 17) && !*((_BYTE *)v14 - 80) )
                {
                  if ( !*((_BYTE *)v14 - 79) )
                  {
                    KeWaitForSingleObject(v14 - 6, Executive, 0, 0, 0LL);
                  }
                  v66 = (__int64 *)KeAbPreAcquire((__int64)v14, 0LL);
                  v67 = v66;
                  if ( _interlockedbittestandset64((volatile signed __int32 *)v14, 0LL) )
                  {
                    ExfAcquirePushLockExclusiveEx(v14, v66, (__int64)v14);
                  }
                  if ( v67 )
                  {
                    *((_BYTE *)v67 + 18) = 1;
                  }
                  KeSetEvent((PRKEVENT)v14 - 1, 0, 0);
                  CmpNotifyMachineHiveLoaded(i);
                  _m_prefetchw(v14);
                  v68 = *v14;
                  v69 = *v14 - 16;
                  if ( (*v14 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
                  {
                    v69 = 0LL;
                  }
                  if ( (v68 & 2) != 0
                    || (v70 = *v14, v70 != _InterlockedCompareExchange64((volatile signed __int64 *)v14, v69, v68)) )
                  {
                    ExfReleasePushLock(v14);
                  }
                  KeAbPostRelease((ULONG_PTR)v14);
                }
                v14 += 23;
              }
              goto LABEL_106;
            }
            v20 = (__int64 *)KeAbPreAcquire((__int64)&CmpHiveListHeadLock, 0LL);
            v21 = v20;
            if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpHiveListHeadLock, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(&CmpHiveListHeadLock, v20, (__int64)&CmpHiveListHeadLock);
            }
            if ( v21 )
            {
              *((_BYTE *)v21 + 18) = 1;
            }
            v22 = (_QWORD *)qword_140D54C70;
            v23 = (_QWORD *)(*(v16 - 11) + 1608);
            if ( *(__int64 **)qword_140D54C70 != &CmpHiveListHead )
            {
              __fastfail(3u);
            }
            *v23 = &CmpHiveListHead;
            v23[1] = v22;
            *v22 = v23;
            qword_140D54C70 = (__int64)v23;
            _m_prefetchw(&CmpHiveListHeadLock);
            v24 = CmpHiveListHeadLock - 16;
            if ( (CmpHiveListHeadLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
            {
              v24 = 0LL;
            }
            if ( (CmpHiveListHeadLock & 2) != 0
              || (v25 = CmpHiveListHeadLock,
                  v25 != _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&CmpHiveListHeadLock,
                           v24,
                           CmpHiveListHeadLock)) )
            {
              ExfReleasePushLock(&CmpHiveListHeadLock);
            }
            KeAbPostRelease((ULONG_PTR)&CmpHiveListHeadLock);
            CmpRecheckHiveVolumePolicy(*(v16 - 11));
            if ( *((_BYTE *)v16 - 77) )
            {
              *(_DWORD *)(*(v16 - 11) + 160) |= 0x20u;
              *(_QWORD *)(*(v16 - 11) + 4168) = KeGetCurrentThread();
              CmpUnlockRegistry();
              CmpFlushHive(*(v16 - 11), 4u);
              CmpLockRegistryExclusive();
              *(_DWORD *)(*(v16 - 11) + 160) &= ~0x20u;
              *(_QWORD *)(*(v16 - 11) + 4168) = 0LL;
            }
            v26 = CmRmSystem;
            if ( CmRmSystem )
            {
              v27 = *(v16 - 11);
              if ( (*(_DWORD *)(v27 + 160) & 2) == 0 && !*(_QWORD *)(v27 + 4152) )
              {
                ++*((_DWORD *)CmRmSystem + 16);
                *(_QWORD *)(*(v16 - 11) + 4152) = v26;
              }
            }
          }
        }
        v28 = *(v16 - 11);
        if ( v28 )
        {
          CmpAddToHiveFileList(v28);
        }
        *((_BYTE *)v16 - 80) = 1;
        switch ( v15 )
        {
          case 3u:
            if ( !Event )
            {
              CmpMountPreloadedHives();
              CmpInterlockedFunction();
              v36 = (__int64 *)KeAbPreAcquire((__int64)v16, 0LL);
              v37 = v36;
              if ( _interlockedbittestandset64((volatile signed __int32 *)v16, 0LL) )
              {
                ExfAcquirePushLockExclusiveEx(v16, v36, (__int64)v16);
              }
              if ( v37 )
              {
                *((_BYTE *)v37 + 18) = 1;
              }
              KeSetEvent((PRKEVENT)v16 - 1, 0, 0);
              CmpNotifyMachineHiveLoaded(3LL);
              _m_prefetchw(v16);
              v38 = *v16;
              v39 = *v16 - 16;
              if ( (*v16 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
              {
                v39 = 0LL;
              }
              if ( (v38 & 2) != 0
                || (v40 = *v16, v40 != _InterlockedCompareExchange64((volatile signed __int64 *)v16, v39, v38)) )
              {
                ExfReleasePushLock(v16);
              }
              KeAbPostRelease((ULONG_PTR)v16);
              v41 = 1;
              if ( byte_140C02838 && CmFastBoot )
              {
                CmpUnlockRegistry();
                v41 = 0;
                ExpRefreshSystemTime();
                PsBootPhaseComplete(v62, v61, v63);
              }
              CmpLoadSystemVersionData();
              v2 = 1;
              if ( !v41 )
              {
                goto LABEL_15;
              }
            }
            goto LABEL_45;
          case 2u:
            CmpUnlockRegistry();
            if ( !Event )
            {
              v42 = (__int64 *)KeAbPreAcquire((__int64)v16, 0LL);
              v43 = v42;
              if ( _interlockedbittestandset64((volatile signed __int32 *)v16, 0LL) )
              {
                ExfAcquirePushLockExclusiveEx(v16, v42, (__int64)v16);
              }
              if ( v43 )
              {
                *((_BYTE *)v43 + 18) = 1;
              }
              KeSetEvent((PRKEVENT)v16 - 1, 0, 0);
              v2 = 1;
              CmpNotifyMachineHiveLoaded(2LL);
              _m_prefetchw(v16);
              v44 = *v16;
              v45 = *v16 - 16;
              if ( (*v16 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
              {
                v45 = 0LL;
              }
              if ( (v44 & 2) != 0
                || (v46 = *v16, v46 != _InterlockedCompareExchange64((volatile signed __int64 *)v16, v45, v44)) )
              {
                ExfReleasePushLock(v16);
              }
              KeAbPostRelease((ULONG_PTR)v16);
              if ( byte_140C028F0 && CmFastBoot )
              {
                ExpRefreshSystemTime();
                PsBootPhaseComplete(v48, v47, v49);
              }
              CmpSetVersionData();
            }
            CmpCreatePerfKeys();
LABEL_46:
            if ( !Event && !v2 )
            {
              v29 = (__int64 *)KeAbPreAcquire((__int64)v16, 0LL);
              v30 = v29;
              if ( _interlockedbittestandset64((volatile signed __int32 *)v16, 0LL) )
              {
                ExfAcquirePushLockExclusiveEx(v16, v29, (__int64)v16);
              }
              v2 = 0;
              if ( v30 )
              {
                *((_BYTE *)v30 + 18) = 1;
              }
              KeSetEvent((PRKEVENT)v16 - 1, 0, 0);
              CmpNotifyMachineHiveLoaded(v15);
              _m_prefetchw(v16);
              v31 = *v16;
              v32 = *v16 - 16;
              if ( (*v16 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
              {
                v32 = 0LL;
              }
              if ( (v31 & 2) != 0
                || (v33 = *v16, v33 != _InterlockedCompareExchange64((volatile signed __int64 *)v16, v32, v31)) )
              {
                ExfReleasePushLock(v16);
              }
              KeAbPostRelease((ULONG_PTR)v16);
              goto LABEL_16;
            }
LABEL_15:
            v2 = 0;
LABEL_16:
            v10 = *(ACL **)&Destination.Length;
            goto LABEL_17;
          case 1u:
            v34 = L"\\Registry\\Machine\\SAM\\SAM";
            v35 = L"\\Registry\\Machine\\Security\\SAM";
            break;
          case 4u:
            v34 = L"\\Registry\\User\\.Default";
            v35 = L"\\Registry\\User\\S-1-5-18";
            break;
          default:
LABEL_45:
            CmpUnlockRegistry();
            goto LABEL_46;
        }
        CmpLinkKeyToHive(v35, v34);
        goto LABEL_45;
      }
LABEL_17:
      v17 = v71;
LABEL_18:
      ++v15;
      v16 += 23;
    }
    while ( v15 < 7 );
    if ( v17 )
    {
      v9 = (PVOID *)Pool;
      WaitBlockArray = (struct _KWAIT_BLOCK *)Privileges;
      continue;
    }
    break;
  }
  CmpLockRegistryExclusive();
  CmpSpecialBootCondition = 0;
  if ( CmpShareSystemHives || (v50 = 1, CmVEEnabled != 1) )
  {
    v50 = 0;
  }
  CmpVEEnabled = v50;
  CmpUnlockRegistry();
  if ( Event )
  {
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v79);
    CmpInitCmRM(0LL, CmpInitRmLogOnLoad);
    KiUnstackDetachProcess((__int64 *)v79, 0);
    if ( CmRmSystem )
    {
      TmEnableCallbacks(*((PKRESOURCEMANAGER *)CmRmSystem + 7), (PTM_RM_NOTIFICATION)CmKtmNotification, CmRmSystem);
      CmRmFinalizeRecovery((__int64)CmRmSystem);
    }
    CmpLockRegistryExclusive();
    CmpMountPreloadedHives();
    CmpInterlockedFunction();
    CmpUnlockRegistry();
    for ( j = 0; j < 7; ++j )
    {
      v52 = (__int64 *)KeAbPreAcquire((__int64)v14, 0LL);
      v53 = v52;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v14, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v14, v52, (__int64)v14);
      }
      if ( v53 )
      {
        *((_BYTE *)v53 + 18) = 1;
      }
      KeSetEvent((PRKEVENT)v14 - 1, 0, 0);
      CmpNotifyMachineHiveLoaded(j);
      _m_prefetchw(v14);
      v54 = *v14;
      v55 = *v14 - 16;
      if ( (*v14 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v55 = 0LL;
      }
      if ( (v54 & 2) != 0
        || (v56 = *v14, v56 != _InterlockedCompareExchange64((volatile signed __int64 *)v14, v55, v54)) )
      {
        ExfReleasePushLock(v14);
      }
      KeAbPostRelease((ULONG_PTR)v14);
      v14 += 23;
    }
    if ( CmFastBoot )
    {
      ExpRefreshSystemTime();
      PsBootPhaseComplete(v58, v57, v59);
    }
    CmpLoadSystemVersionData();
    CmpSetVersionData();
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&CmpConfigurationManagerKeyName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwCreateKey(&KeyHandle, KEY_SET_VALUE, &ObjectAttributes, 0, 0LL, 0, 0LL) >= 0 )
  {
    ZwClose(KeyHandle);
  }
LABEL_106:
  CmpSpecialBootCondition = 0;
  CmpLoadingSystemHivesActive = 0;
  CmpMountThread = 0LL;
  if ( Event )
  {
    KeSetEvent(Event, 0, 0);
  }
  if ( *(_QWORD *)&Destination.Length )
  {
    ExFreePoolWithTag(*(PVOID *)&Destination.Length, 0);
  }
  CmSiFreeMemory(Privileges);
  CmSiFreeMemory(Pool);
  return CmCleanupThreadInfo((__int64 *)&v78);
}
