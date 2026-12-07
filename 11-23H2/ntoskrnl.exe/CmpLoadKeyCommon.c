/*
 * XREFs of CmpLoadKeyCommon
 * Callers:
 *     CmLoadAppKey
 *     CmLoadKey
 * Callees:
 *     __security_check_cookie
 *     CmpAddToHiveFileList
 *     CmpAttachToRegistryProcess
 *     CmpDereferenceKeyControlBlockUnsafe
 *     CmpDestroyHive
 *     CmpDetachFromRegistryProcess
 *     CmpFlushHive
 *     CmpInitCmRM
 *     CmpIsKeyDeletedForKeyBody
 *     CmpJoinClassOfTrust
 *     CmpLinkHiveToMaster
 *     CmpLockHiveListExclusive
 *     CmpLockRegistryFreezeAware
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpRecheckHiveVolumePolicy
 *     CmpReferenceKeyControlBlockUnsafe
 *     CmpSetGlobalQuotaAllowed
 *     CmpTrimHive
 *     CmpUnlockHiveList
 *     CmpUnlockRegistry
 *     CmpVEAddHiveToSIDMappingTable
 *     CmRmFinalizeRecovery
 *     LOCK_HIVE_LOAD
 *     SetFailureLocation
 *     TmEnableCallbacks
 *     UNLOCK_HIVE_LOAD
 */

__int64 __fastcall CmpLoadKeyCommon(
        char *P,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        _KEVENT *a6,
        char a7,
        volatile signed __int64 **a8,
        char a9,
        char a10,
        _OWORD *a11)
{
  __int64 v11; // r13
  int v15; // r14d
  int v16; // eax
  int v17; // eax
  unsigned int v18; // edi
  volatile signed __int64 *v19; // rdi
  volatile signed __int64 **v20; // r12
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  int v26; // r9d
  int v27; // [rsp+20h] [rbp-99h]
  ULONG_PTR BugCheckParameter2; // [rsp+68h] [rbp-51h] BYREF
  volatile signed __int64 **v30; // [rsp+70h] [rbp-49h]
  PRKEVENT Event; // [rsp+78h] [rbp-41h]
  _OWORD v32[3]; // [rsp+80h] [rbp-39h] BYREF

  *((_DWORD *)P + 40) |= 0x20u;
  v11 = 0LL;
  BugCheckParameter2 = 0LL;
  Event = a6;
  v30 = a8;
  memset(v32, 0, sizeof(v32));
  *((_QWORD *)P + 521) = KeGetCurrentThread();
  v15 = a3 & 0x10;
  if ( (a3 & 0x10) != 0 )
  {
    v16 = *((_DWORD *)P + 1028) | 0x20;
    *((_DWORD *)P + 1028) = v16;
    if ( (a3 & 0x20) != 0 )
    {
      *((_DWORD *)P + 1028) = v16 | 0x40;
    }
  }
  *((_DWORD *)P + 1028) |= 1u;
  LOCK_HIVE_LOAD();
  CmpLockRegistryFreezeAware(1);
  if ( a4 && !v15 )
  {
    if ( CmpIsKeyDeletedForKeyBody(a4, 0LL) )
    {
      v18 = -1073741444;
      v27 = 16;
      goto LABEL_37;
    }
    v24 = CmpJoinClassOfTrust((__int64)P, *(_QWORD *)(*(_QWORD *)(a4 + 8) + 32LL), a7);
    v18 = v24;
    if ( v24 < 0 )
    {
      v27 = 32;
      goto LABEL_39;
    }
    v24 = CmpVEAddHiveToSIDMappingTable((__int64)P, a2);
    v18 = v24;
    if ( v24 < 0 )
    {
      v27 = 48;
LABEL_39:
      v26 = v24;
      goto LABEL_40;
    }
  }
  if ( a5 )
  {
    v24 = CmpPerformKeyBodyDeletionCheck(a5, 0LL);
    v18 = v24;
    if ( v24 < 0 )
    {
      v27 = 64;
      goto LABEL_39;
    }
    v11 = *(_QWORD *)(a5 + 8);
    if ( (*(_DWORD *)(v11 + 184) & 0x40000) == 0 )
    {
      v18 = -1073741811;
      v27 = 80;
LABEL_37:
      v26 = v18;
LABEL_40:
      SetFailureLocation((__int64)a11, 0, 29, v26, v27);
      goto LABEL_30;
    }
  }
  CmpUnlockRegistry();
  v17 = CmpLinkHiveToMaster(
          *(unsigned __int16 **)(a2 + 16),
          *(void **)(a2 + 8),
          (__int64)P,
          a9,
          0x200u,
          v15 != 0,
          Event,
          *(_QWORD *)(a2 + 32),
          (const UNICODE_STRING *)v11,
          (__int64)&BugCheckParameter2,
          0,
          a11);
  v18 = v17;
  if ( v17 < 0 )
  {
    SetFailureLocation((__int64)a11, 0, 29, v17, 96);
    CmpLockRegistryFreezeAware(1);
LABEL_30:
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    if ( P )
    {
      CmpAttachToRegistryProcess((__int64)v32);
      CmpDestroyHive((volatile signed __int32 *)P);
      CmpDetachFromRegistryProcess((__int64 *)v32);
    }
    goto LABEL_32;
  }
  v19 = (volatile signed __int64 *)BugCheckParameter2;
  if ( (a3 & 0x800) != 0 )
  {
    CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)BugCheckParameter2);
    v20 = v30;
    *v30 = v19;
  }
  else
  {
    v20 = v30;
  }
  CmpLockRegistryFreezeAware(1);
  if ( v15 )
  {
    CmpReferenceKeyControlBlockUnsafe(*((volatile signed __int64 **)P + 367));
    *v20 = (volatile signed __int64 *)*((_QWORD *)P + 367);
  }
  CmpLockHiveListExclusive();
  v21 = (_QWORD *)qword_140D54C70;
  v22 = P + 1608;
  if ( *(__int64 **)qword_140D54C70 != &CmpHiveListHead )
  {
    __fastfail(3u);
  }
  *v22 = &CmpHiveListHead;
  *((_QWORD *)P + 202) = v21;
  *v21 = v22;
  qword_140D54C70 = (__int64)(P + 1608);
  CmpUnlockHiveList();
  CmpUnlockRegistry();
  CmpAttachToRegistryProcess((__int64)v32);
  CmpRecheckHiveVolumePolicy((__int64)P);
  CmpDetachFromRegistryProcess((__int64 *)v32);
  CmpDereferenceKeyControlBlockUnsafe(v19);
  UNLOCK_HIVE_LOAD();
  if ( (a3 & 0x110) == 0 )
  {
    CmpInitCmRM((__int64)P, a10);
    *((_DWORD *)P + 1028) |= 8u;
  }
  if ( a9 )
  {
    CmpAttachToRegistryProcess((__int64)v32);
    CmpFlushHive((ULONG_PTR)P, 4u);
    CmpDetachFromRegistryProcess((__int64 *)v32);
  }
  if ( !v15 )
  {
    CmpAddToHiveFileList((__int64)P);
  }
  v23 = *((_QWORD *)P + 519);
  if ( v23 )
  {
    TmEnableCallbacks(*(PKRESOURCEMANAGER *)(v23 + 56), CmKtmNotification, *((PVOID *)P + 519));
    CmRmFinalizeRecovery(*((_QWORD *)P + 519));
  }
  CmpTrimHive((__int64)P);
  LOCK_HIVE_LOAD();
  *((_DWORD *)P + 40) &= ~0x20u;
  *((_QWORD *)P + 521) = 0LL;
  UNLOCK_HIVE_LOAD();
  v18 = 0;
LABEL_32:
  if ( !CmpProfileLoaded && !CmpWasSetupBoot )
  {
    CmpProfileLoaded = 1;
    CmpSetGlobalQuotaAllowed();
  }
  return v18;
}
