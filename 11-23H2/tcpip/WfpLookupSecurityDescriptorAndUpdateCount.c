/*
 * XREFs of WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C016D85C
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C0056630 (CreateProcessNotifyRoutineEx.c)
 *     WfpProcessTokenUpdate @ 0x1C016DD00 (WfpProcessTokenUpdate.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0173994 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C005026C (WfpAleDecrementWaitRef.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C00572E8 (WfpAcquireFastReadLock.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C016D0A0 (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C016D55C (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupTriggerProcessEntry @ 0x1C016DC44 (WfpLookupTriggerProcessEntry.c)
 *     WfpAleAcquireProcessInformation @ 0x1C0172590 (WfpAleAcquireProcessInformation.c)
 */

bool __fastcall WfpLookupSecurityDescriptorAndUpdateCount(PEPROCESS Process, char a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rax
  const void *v6; // rdi
  int v7; // r14d
  __int64 v8; // rdx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  int v16; // [rsp+28h] [rbp-D8h]
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v21; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v22; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+80h] [rbp-80h]
  __int128 v25; // [rsp+88h] [rbp-78h] BYREF
  __int128 v26; // [rsp+98h] [rbp-68h]
  _BYTE v27[24]; // [rsp+A8h] [rbp-58h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v29; // [rsp+E0h] [rbp-20h]
  void *Buf2[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v31; // [rsp+100h] [rbp+0h]
  __int64 v32[8]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v33; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v34[128]; // [rsp+160h] [rbp+60h] BYREF

  HIDWORD(v17) = 0;
  v18 = 0;
  LOWORD(v17) = 0;
  BYTE2(v17) = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  memset(v32, 0, sizeof(v32));
  v24 = 0LL;
  v29 = 0LL;
  *(_OWORD *)Buf2 = 0LL;
  v31 = 0LL;
  v21 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  memset(v27, 0, 20);
  v22 = 0LL;
  v23 = 0LL;
  memset(v34, 0, sizeof(v34));
  v20 = 0LL;
  v33 = 0LL;
  SeCaptureSubjectContextEx(0LL, Process, &SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  WfpAcquireFastReadLock(&Lock, (struct _LOCK_STATE_EX *)&v17);
  v4 = qword_1C0227758;
  if ( qword_1C0227758 )
  {
    v5 = (_QWORD *)WfpLookupTriggerProcessEntry(Process);
    v19 = v5;
    if ( !a2 )
    {
      if ( !v5 )
        goto LABEL_18;
      v14 = *v5;
      v15 = (_QWORD *)v5[1];
      if ( *(_QWORD **)(*v5 + 8LL) == v5 && (_QWORD *)*v15 == v5 )
      {
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 36));
        LODWORD(v32[0]) = 6;
        v32[3] = *(_QWORD *)(qword_1C0227758 + 24);
        WfpDecrementTriggerCountAndQ(v32[3], (__int64)v32, 0);
        WfpPoolFree((void **)&v19);
        goto LABEL_18;
      }
      goto LABEL_23;
    }
    if ( !v5 )
    {
      v24 = 0LL;
      v6 = Buf2[0];
      *(_QWORD *)v27 = &v33;
      *((_QWORD *)&v25 + 1) = &v21;
      *((_QWORD *)&v22 + 1) = (char *)&v17 + 4;
      *(_QWORD *)&v23 = &v18;
      *((_QWORD *)&v23 + 1) = v34;
      LODWORD(v21) = 16;
      *(_OWORD *)&v27[8] = 0LL;
      *(_QWORD *)&v25 = 56LL;
      v26 = 0x2000000uLL;
      *(_QWORD *)&v22 = 0x100000028LL;
      do
      {
        if ( v6 )
        {
          WfpPoolFree(Buf2);
          v4 = qword_1C0227758;
        }
        if ( !v4 || WfpPoolAllocNonPaged(*(int *)(v4 + 32), 0x6E707641u, (__int64 *)Buf2) )
          goto LABEL_18;
        v6 = Buf2[0];
        memmove(Buf2[0], *(const void **)(qword_1C0227758 + 16), *(int *)(qword_1C0227758 + 32));
        v7 = *(_DWORD *)(qword_1C0227758 + 32);
        LODWORD(v31) = v7;
        *((_QWORD *)&v21 + 1) = v6;
        WfpReleaseFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v17);
        LOBYTE(v16) = 1;
        LOBYTE(v8) = 1;
        SeSrpAccessCheck(&SubjectContext, v8, &v25, &v22, 0LL, v16, v17, v18);
        WfpAcquireFastReadLock(&Lock, (struct _LOCK_STATE_EX *)&v17);
        v4 = qword_1C0227758;
      }
      while ( !qword_1C0227758
           || *(_DWORD *)(qword_1C0227758 + 32) != v7
           || memcmp(*(const void **)(qword_1C0227758 + 16), v6, *(int *)(qword_1C0227758 + 32)) );
      WfpPoolFree(Buf2);
      if ( HIDWORD(v17) == 0x10000000 && !WfpAleAcquireProcessInformation(Process, &v20) )
      {
        if ( WfpPoolAllocNonPaged(24LL, 0x6E707641u, (__int64 *)&v19) )
        {
LABEL_17:
          v12 = v20;
          *(_DWORD *)(v20 + 56) = 3;
          WfpAleDecrementWaitRef(v12 + 72);
          goto LABEL_18;
        }
        _InterlockedIncrement((volatile signed __int32 *)(qword_1C0227758 + 36));
        LODWORD(v32[0]) = 5;
        v32[3] = *(_QWORD *)(qword_1C0227758 + 24);
        WfpIncrementTriggerCountAndQ(v32[3], v32, 0);
        v9 = v19;
        v19[2] = Process;
        v10 = (_QWORD *)qword_1C0227758;
        v11 = *(_QWORD *)qword_1C0227758;
        if ( *(_QWORD *)(*(_QWORD *)qword_1C0227758 + 8LL) == qword_1C0227758 )
        {
          *v9 = v11;
          v9[1] = v10;
          *(_QWORD *)(v11 + 8) = v9;
          *v10 = v9;
          goto LABEL_17;
        }
LABEL_23:
        __fastfail(3u);
      }
    }
  }
LABEL_18:
  WfpReleaseFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v17);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  return HIDWORD(v17) == 0x10000000;
}
