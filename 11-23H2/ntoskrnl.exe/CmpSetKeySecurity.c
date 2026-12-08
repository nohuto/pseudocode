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
  BOOLEAN v10; // di
  ULONG_PTR v11; // rdi
  char v12; // si
  int started; // ebx
  __int64 v14; // rsi
  KPROCESSOR_MODE v15; // r10
  unsigned int *v16; // rcx
  __int64 v17; // r8
  _QWORD *UnitOfWork; // rax
  signed __int64 *v20; // rbx
  __int64 v21; // rsi
  unsigned __int64 *v22; // rbx
  __int64 *v23; // rax
  __int64 *v24; // rsi
  char v25; // r14
  __int64 KeyNodeForKcb; // rax
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rdi
  BOOLEAN v30; // [rsp+50h] [rbp-B0h]
  char v31; // [rsp+52h] [rbp-AEh]
  unsigned int v32; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v34; // [rsp+60h] [rbp-A0h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+70h] [rbp-90h]
  ACCESS_MASK v36; // [rsp+80h] [rbp-80h] BYREF
  int v37; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v38; // [rsp+88h] [rbp-78h] BYREF
  void **v39; // [rsp+90h] [rbp-70h] BYREF
  __int128 v40; // [rsp+98h] [rbp-68h] BYREF
  int v41[2]; // [rsp+A8h] [rbp-58h]
  __int64 v42; // [rsp+B8h] [rbp-48h]
  int v43[2]; // [rsp+C0h] [rbp-40h]
  int v44[2]; // [rsp+C8h] [rbp-38h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v46[3]; // [rsp+F0h] [rbp-10h] BYREF

  v42 = a6;
  v38 = 0xFFFFFFFFLL;
  *(_QWORD *)v43 = a4;
  v34 = 0LL;
  WORD1(v34) = -1;
  *(_QWORD *)v44 = a3;
  v7 = 0;
  *(_QWORD *)v41 = a2;
  v8 = 0;
  v32 = 0;
  v9 = 0LL;
  v39 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v36 = 0;
  v33 = 0LL;
  memset(v46, 0, sizeof(v46));
  v31 = 0;
  v37 = 0;
  *(_OWORD *)Privileges = 0LL;
  HvpGetBinContextInitialize((_WORD *)&v38 + 2);
  *((_QWORD *)&v40 + 1) = &v40;
  *(_QWORD *)&v40 = &v40;
  SeCaptureSubjectContext(&SubjectContext);
  CmpAttachToRegistryProcess((__int64)v46);
  while ( 1 )
  {
    v30 = CmpAcquireShutdownRundown();
    v10 = v30;
    if ( !v30 )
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
    v11 = *(_QWORD *)(a1 + 8);
    v12 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v11 + 32) + 160LL) & 0x100000) != 0 )
    {
LABEL_39:
      started = -1073741790;
      goto LABEL_43;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v34, v11);
    if ( started < 0 )
    {
      goto LABEL_43;
    }
    if ( !v7 )
    {
      CmpLockKcbStackTopExclusiveRestShared((__int64)&v34);
      v31 = 1;
    }
    started = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
    if ( started < 0 )
    {
      goto LABEL_43;
    }
    if ( *(_QWORD *)(a1 + 56) || *(_QWORD *)(a1 + 64) )
    {
      started = CmpTransSearchAddTransFromKeyBody(a1, &v33);
      if ( started < 0 )
      {
        goto LABEL_43;
      }
      started = CmpPerformKeyBodyDeletionCheck(a1, v33);
      if ( started < 0 )
      {
        goto LABEL_43;
      }
    }
    if ( KeGetCurrentThread()->PreviousMode && (*(_DWORD *)(*(_QWORD *)(v11 + 32) + 4112LL) & 0x20) != 0 )
    {
      goto LABEL_39;
    }
    if ( !*(_WORD *)(v11 + 66) || *(_BYTE *)(v11 + 65) || v7 )
    {
      v14 = v33;
      if ( *(_WORD *)(a1 + 4) )
      {
        SeSetSecurityAccessMask(**(_DWORD **)v41, (int *)&v36);
        started = CmpCheckKcbStackAccess((__int64)&v34, v14, v15, v36, 0);
        if ( started < 0 )
        {
          goto LABEL_42;
        }
      }
      if ( *(_WORD *)(v11 + 66) )
      {
        if ( !*(_BYTE *)(v11 + 65) )
        {
          started = CmpPromoteKey((__int64)&v34, 1, 0);
          if ( started < 0 )
          {
            goto LABEL_42;
          }
          started = CmpPartialPromoteSubkeys((__int64)&v34);
          if ( started < 0 )
          {
            goto LABEL_42;
          }
        }
      }
      if ( v14 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v11 + 32) + 160LL) & 2) != 0 )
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
        CmpTransEnlistUowInKcb(UnitOfWork, v11);
        started = CmpTransEnlistUowInCmTrans(v9, v14);
        if ( started < 0 )
        {
          goto LABEL_92;
        }
        if ( !CmpLockIXLockExclusive(v11 + 248, v9, 0) || !CmpLockIXLockExclusive(v11 + 264, v9, 1) )
        {
          started = -1072103423;
          goto LABEL_92;
        }
LABEL_61:
        if ( !v7 )
        {
          v20 = (signed __int64 *)(*(_QWORD *)(v11 + 32) + 72LL);
          v21 = KeAbPreAcquire((__int64)v20, 0LL);
          if ( _InterlockedCompareExchange64(v20, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(v20, 0, (__int64 *)v21, (__int64)v20);
          }
          if ( v21 )
          {
            *(_BYTE *)(v21 + 18) = 1;
          }
          v22 = (unsigned __int64 *)(*(_QWORD *)(v11 + 32) + 1784LL);
          v8 = 1;
          v23 = (__int64 *)KeAbPreAcquire((__int64)v22, 0LL);
          v24 = v23;
          if ( _interlockedbittestandset64((volatile signed __int32 *)v22, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(v22, v23, (__int64)v22);
          }
          if ( v24 )
          {
            *((_BYTE *)v24 + 18) = 1;
          }
          v14 = v33;
        }
        started = CmpSetSecurityDescriptorInfo(
                    v11,
                    *(int **)v41,
                    *(void **)v44,
                    *(__int64 *)v43,
                    a5,
                    (_DWORD *)v42,
                    v14,
                    (__int64)v9,
                    (__int64 *)&SubjectContext);
        v25 = v8;
        if ( started >= 0 )
        {
          v9 = 0LL;
          if ( v8 )
          {
            CmUnlockHiveSecurity(*(_QWORD *)(v11 + 32));
            v25 = 0;
          }
          if ( *(_WORD *)(v11 + 66) && !*(_BYTE *)(v11 + 65) )
          {
            KeyNodeForKcb = CmpGetKeyNodeForKcb(v11, (unsigned int *)&v38, v8);
            *(_BYTE *)(KeyNodeForKcb + 13) = *(_BYTE *)(KeyNodeForKcb + 13) & 0xFC | 2;
            v27 = *(_QWORD *)(v11 + 32);
            if ( (*(_BYTE *)(v27 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v27, (__int64)&v38);
            }
            else
            {
              HvpReleaseCellPaged(v27, (unsigned int *)&v38);
            }
            *(_BYTE *)(v11 + 65) = 2;
          }
          if ( v8 )
          {
            v28 = *(_QWORD *)(v11 + 32);
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v28 + 72), 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared((signed __int64 *)(v28 + 72));
            }
            KeAbPostRelease(v28 + 72);
            v14 = v33;
            v8 = 0;
          }
          CmpReportNotifyForKcbStack((__int64)&v34, v14, 10, &v40);
          started = 0;
        }
        if ( v25 )
        {
          CmUnlockHiveSecurity(*(_QWORD *)(v11 + 32));
        }
        if ( v8 )
        {
          v29 = *(_QWORD *)(v11 + 32);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v29 + 72), 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)(v29 + 72));
          }
          KeAbPostRelease(v29 + 72);
        }
        if ( v9 )
        {
LABEL_92:
          CmpRundownUnitOfWork(v9);
          ExFreePoolWithTag(v9, 'wUMC');
        }
LABEL_42:
        v12 = 1;
LABEL_43:
        v10 = v30;
        goto LABEL_44;
      }
      v16 = (unsigned int *)(v11 + 248);
      if ( !*(_DWORD *)(v11 + 248) )
      {
        v16 = (unsigned int *)(v11 + 264);
        if ( !*(_DWORD *)(v11 + 264) )
        {
          goto LABEL_61;
        }
      }
      v10 = 0;
      started = CmpSnapshotTxOwnerArray(v16, &v32, &v39);
      if ( started < 0 )
      {
        goto LABEL_42;
      }
      if ( v31 )
      {
        CmpUnlockKcbStack((__int64)&v34);
        v31 = 0;
      }
      if ( Privileges[1] )
      {
        CmSiFreeMemory(Privileges[1]);
      }
      v34 = 0LL;
      WORD1(v34) = -1;
      *(_OWORD *)Privileges = 0LL;
      CmpUnlockRegistry();
      v12 = 0;
      CmpReleaseShutdownRundown();
      started = CmpRollbackTransactionArray(v32, v39, v17, &v37);
      if ( started < 0 )
      {
        goto LABEL_44;
      }
    }
    else
    {
      v7 = 1;
      CmpUnlockKcbStack((__int64)&v34);
      v31 = 0;
      if ( Privileges[1] )
      {
        CmSiFreeMemory(Privileges[1]);
      }
      v34 = 0LL;
      WORD1(v34) = -1;
      *(_OWORD *)Privileges = 0LL;
      CmpUnlockRegistry();
      CmpReleaseShutdownRundown();
    }
  }
  started = -1073741431;
  v12 = 0;
LABEL_44:
  if ( v31 )
  {
    CmpUnlockKcbStack((__int64)&v34);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v12 )
  {
    CmpUnlockRegistry();
  }
  if ( (__int128 *)v40 != &v40 )
  {
    CmpSignalDeferredPosts((_QWORD **)&v40);
  }
  if ( v10 )
  {
    CmpReleaseShutdownRundown();
  }
  CmpDetachFromRegistryProcess((__int64 *)v46);
  SeReleaseSubjectContext(&SubjectContext);
  return (unsigned int)started;
}
