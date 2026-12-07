/*
 * XREFs of CmpSetKeySecurity
 * Callers:
 *     CmpSecurityMethod
 * Callees:
 *     __security_check_cookie
 *     CmpAcquireShutdownRundown
 *     CmpAllocateUnitOfWork
 *     CmpAttachToRegistryProcess
 *     CmpCheckKcbStackAccess
 *     CmpDetachFromRegistryProcess
 *     CmpGetKeyNodeForKcb
 *     CmpLockIXLockExclusive
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpPartialPromoteSubkeys
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPromoteKey
 *     CmpReleaseShutdownRundown
 *     CmpReportNotifyForKcbStack
 *     CmpRollbackTransactionArray
 *     CmpRundownUnitOfWork
 *     CmpSetSecurityDescriptorInfo
 *     CmpSignalDeferredPosts
 *     CmpSnapshotTxOwnerArray
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     CmUnlockHiveSecurity
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     HvpGetBinContextInitialize
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     SeSetSecurityAccessMask
 */

__int64 __fastcall CmpSetKeySecurity(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  char v7; // r13
  char v8; // r12
  _QWORD *v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  char v13; // di
  ULONG_PTR v14; // rdi
  char v15; // si
  int started; // ebx
  __int64 v17; // rsi
  KPROCESSOR_MODE v18; // r10
  unsigned int *v19; // rcx
  __int64 v20; // r8
  _QWORD *UnitOfWork; // rax
  signed __int64 *v23; // rbx
  __int64 v24; // rsi
  unsigned __int64 *v25; // rbx
  __int64 *v26; // rax
  __int64 *v27; // rsi
  char v28; // r14
  __int64 KeyNodeForKcb; // rax
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rdi
  char v33; // [rsp+50h] [rbp-B0h]
  char v34; // [rsp+52h] [rbp-AEh]
  unsigned int v35; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v36; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v37; // [rsp+60h] [rbp-A0h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+70h] [rbp-90h]
  ACCESS_MASK v39; // [rsp+80h] [rbp-80h] BYREF
  int v40; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v41; // [rsp+88h] [rbp-78h] BYREF
  void **v42; // [rsp+90h] [rbp-70h] BYREF
  __int128 v43; // [rsp+98h] [rbp-68h] BYREF
  int v44[2]; // [rsp+A8h] [rbp-58h]
  __int64 v45; // [rsp+B8h] [rbp-48h]
  int v46[2]; // [rsp+C0h] [rbp-40h]
  int v47[2]; // [rsp+C8h] [rbp-38h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v49[3]; // [rsp+F0h] [rbp-10h] BYREF

  v45 = a6;
  v41 = 0xFFFFFFFFLL;
  *(_QWORD *)v46 = a4;
  v37 = 0LL;
  WORD1(v37) = -1;
  *(_QWORD *)v47 = a3;
  v7 = 0;
  *(_QWORD *)v44 = a2;
  v8 = 0;
  v35 = 0;
  v9 = 0LL;
  v42 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v39 = 0;
  v36 = 0LL;
  memset(v49, 0, sizeof(v49));
  v34 = 0;
  v40 = 0;
  *(_OWORD *)Privileges = 0LL;
  HvpGetBinContextInitialize((_WORD *)&v41 + 2);
  *((_QWORD *)&v43 + 1) = &v43;
  *(_QWORD *)&v43 = &v43;
  SeCaptureSubjectContext(&SubjectContext);
  CmpAttachToRegistryProcess((__int64)v49);
  while ( 1 )
  {
    v33 = CmpAcquireShutdownRundown(v11, v10, v12);
    v13 = v33;
    if ( !v33 )
    {
      break;
    }
    if ( v7 )
    {
      CmpLockRegistryExclusive();
    }
    else
    {
      CmpLockRegistry();
    }
    v14 = *(_QWORD *)(a1 + 8);
    v15 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v14 + 32) + 160LL) & 0x100000) != 0 )
    {
LABEL_39:
      started = -1073741790;
      goto LABEL_43;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v37, v14);
    if ( started < 0 )
    {
      goto LABEL_43;
    }
    if ( !v7 )
    {
      CmpLockKcbStackTopExclusiveRestShared((__int64)&v37);
      v34 = 1;
    }
    started = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
    if ( started < 0 )
    {
      goto LABEL_43;
    }
    if ( *(_QWORD *)(a1 + 56) || *(_QWORD *)(a1 + 64) )
    {
      started = CmpTransSearchAddTransFromKeyBody(a1, &v36);
      if ( started < 0 )
      {
        goto LABEL_43;
      }
      started = CmpPerformKeyBodyDeletionCheck(a1, v36);
      if ( started < 0 )
      {
        goto LABEL_43;
      }
    }
    if ( KeGetCurrentThread()->PreviousMode && (*(_DWORD *)(*(_QWORD *)(v14 + 32) + 4112LL) & 0x20) != 0 )
    {
      goto LABEL_39;
    }
    if ( !*(_WORD *)(v14 + 66) || *(_BYTE *)(v14 + 65) || v7 )
    {
      v17 = v36;
      if ( *(_WORD *)(a1 + 4) )
      {
        SeSetSecurityAccessMask(**(_DWORD **)v44, (int *)&v39);
        started = CmpCheckKcbStackAccess((__int64)&v37, v17, v18, v39, 0);
        if ( started < 0 )
        {
          goto LABEL_42;
        }
      }
      if ( *(_WORD *)(v14 + 66) )
      {
        if ( !*(_BYTE *)(v14 + 65) )
        {
          started = CmpPromoteKey((__int64)&v37, 1, 0);
          if ( started < 0 )
          {
            goto LABEL_42;
          }
          started = CmpPartialPromoteSubkeys((__int64)&v37);
          if ( started < 0 )
          {
            goto LABEL_42;
          }
        }
      }
      if ( v17 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v14 + 32) + 160LL) & 2) != 0 )
        {
          started = -1072103423;
          goto LABEL_42;
        }
        UnitOfWork = CmpAllocateUnitOfWork();
        v9 = UnitOfWork;
        if ( !UnitOfWork )
        {
          started = -1073741670;
          goto LABEL_42;
        }
        CmpTransEnlistUowInKcb(UnitOfWork, v14);
        started = CmpTransEnlistUowInCmTrans(v9, v17);
        if ( started < 0 )
        {
          goto LABEL_92;
        }
        if ( !CmpLockIXLockExclusive(v14 + 248, v9, 0) || !CmpLockIXLockExclusive(v14 + 264, v9, 1) )
        {
          started = -1072103423;
          goto LABEL_92;
        }
LABEL_61:
        if ( !v7 )
        {
          v23 = (signed __int64 *)(*(_QWORD *)(v14 + 32) + 72LL);
          v24 = KeAbPreAcquire((__int64)v23, 0LL);
          if ( _InterlockedCompareExchange64(v23, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(v23, 0, (__int64 *)v24, (__int64)v23);
          }
          if ( v24 )
          {
            *(_BYTE *)(v24 + 18) = 1;
          }
          v25 = (unsigned __int64 *)(*(_QWORD *)(v14 + 32) + 1784LL);
          v8 = 1;
          v26 = (__int64 *)KeAbPreAcquire((__int64)v25, 0LL);
          v27 = v26;
          if ( _interlockedbittestandset64((volatile signed __int32 *)v25, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(v25, v26, (__int64)v25);
          }
          if ( v27 )
          {
            *((_BYTE *)v27 + 18) = 1;
          }
          v17 = v36;
        }
        started = CmpSetSecurityDescriptorInfo(
                    v14,
                    *(int **)v44,
                    *(void **)v47,
                    *(__int64 *)v46,
                    a5,
                    (_DWORD *)v45,
                    v17,
                    (__int64)v9,
                    (__int64 *)&SubjectContext);
        v28 = v8;
        if ( started >= 0 )
        {
          v9 = 0LL;
          if ( v8 )
          {
            CmUnlockHiveSecurity(*(_QWORD *)(v14 + 32));
            v28 = 0;
          }
          if ( *(_WORD *)(v14 + 66) && !*(_BYTE *)(v14 + 65) )
          {
            KeyNodeForKcb = CmpGetKeyNodeForKcb(v14, (unsigned int *)&v41, v8);
            *(_BYTE *)(KeyNodeForKcb + 13) = *(_BYTE *)(KeyNodeForKcb + 13) & 0xFC | 2;
            v30 = *(_QWORD *)(v14 + 32);
            if ( (*(_BYTE *)(v30 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v30, (__int64)&v41);
            }
            else
            {
              HvpReleaseCellPaged(v30, (unsigned int *)&v41);
            }
            *(_BYTE *)(v14 + 65) = 2;
          }
          if ( v8 )
          {
            v31 = *(_QWORD *)(v14 + 32);
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v31 + 72), 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared((signed __int64 *)(v31 + 72));
            }
            KeAbPostRelease(v31 + 72);
            v17 = v36;
            v8 = 0;
          }
          CmpReportNotifyForKcbStack((__int64)&v37, v17, 10, &v43);
          started = 0;
        }
        if ( v28 )
        {
          CmUnlockHiveSecurity(*(_QWORD *)(v14 + 32));
        }
        if ( v8 )
        {
          v32 = *(_QWORD *)(v14 + 32);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v32 + 72), 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)(v32 + 72));
          }
          KeAbPostRelease(v32 + 72);
        }
        if ( v9 )
        {
LABEL_92:
          CmpRundownUnitOfWork(v9);
          ExFreePoolWithTag(v9, 'wUMC');
        }
LABEL_42:
        v15 = 1;
LABEL_43:
        v13 = v33;
        goto LABEL_44;
      }
      v19 = (unsigned int *)(v14 + 248);
      if ( !*(_DWORD *)(v14 + 248) )
      {
        v19 = (unsigned int *)(v14 + 264);
        if ( !*(_DWORD *)(v14 + 264) )
        {
          goto LABEL_61;
        }
      }
      v13 = 0;
      started = CmpSnapshotTxOwnerArray(v19, &v35, &v42);
      if ( started < 0 )
      {
        goto LABEL_42;
      }
      if ( v34 )
      {
        CmpUnlockKcbStack((__int64)&v37);
        v34 = 0;
      }
      if ( Privileges[1] )
      {
        CmSiFreeMemory(Privileges[1]);
      }
      v37 = 0LL;
      WORD1(v37) = -1;
      *(_OWORD *)Privileges = 0LL;
      CmpUnlockRegistry();
      v15 = 0;
      CmpReleaseShutdownRundown();
      started = CmpRollbackTransactionArray(v35, v42, v20, &v40);
      if ( started < 0 )
      {
        goto LABEL_44;
      }
    }
    else
    {
      v7 = 1;
      CmpUnlockKcbStack((__int64)&v37);
      v34 = 0;
      if ( Privileges[1] )
      {
        CmSiFreeMemory(Privileges[1]);
      }
      v37 = 0LL;
      WORD1(v37) = -1;
      *(_OWORD *)Privileges = 0LL;
      CmpUnlockRegistry();
      CmpReleaseShutdownRundown();
    }
  }
  started = -1073741431;
  v15 = 0;
LABEL_44:
  if ( v34 )
  {
    CmpUnlockKcbStack((__int64)&v37);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v15 )
  {
    CmpUnlockRegistry();
  }
  if ( (__int128 *)v43 != &v43 )
  {
    CmpSignalDeferredPosts((_QWORD **)&v43);
  }
  if ( v13 )
  {
    CmpReleaseShutdownRundown();
  }
  CmpDetachFromRegistryProcess((__int64 *)v49);
  SeReleaseSubjectContext(&SubjectContext);
  return (unsigned int)started;
}
