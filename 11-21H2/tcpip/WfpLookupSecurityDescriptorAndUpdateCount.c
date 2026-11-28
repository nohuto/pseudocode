/*
 * XREFs of WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C015E8F8
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C005E880 (CreateProcessNotifyRoutineEx.c)
 *     WfpProcessTokenUpdate @ 0x1C015EDA0 (WfpProcessTokenUpdate.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0164810 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpAcquireFastReadLock @ 0x1C0062308 (WfpAcquireFastReadLock.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C006A824 (WfpAleDecrementWaitRef.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C015E1B4 (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C015E668 (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupTriggerProcessEntry @ 0x1C015ECEC (WfpLookupTriggerProcessEntry.c)
 *     WfpAleAcquireProcessInformation @ 0x1C016329C (WfpAleAcquireProcessInformation.c)
 */

bool __fastcall WfpLookupSecurityDescriptorAndUpdateCount(PEPROCESS Process, char a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r9
  const void *v6; // rbx
  int v7; // esi
  __int64 v8; // rdx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  int v16; // [rsp+30h] [rbp-D8h]
  __int64 v17; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD *v19; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v21; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v22; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v23; // [rsp+78h] [rbp-90h]
  __int64 v24; // [rsp+88h] [rbp-80h]
  __int128 v25; // [rsp+90h] [rbp-78h] BYREF
  __int128 v26; // [rsp+A0h] [rbp-68h]
  _BYTE v27[24]; // [rsp+B0h] [rbp-58h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v29; // [rsp+E8h] [rbp-20h]
  void *Source2[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v31; // [rsp+108h] [rbp+0h]
  __int64 v32[8]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v33; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v34[128]; // [rsp+168h] [rbp+60h] BYREF

  HIDWORD(v17) = 0;
  LODWORD(v18) = 0;
  LOWORD(v17) = 0;
  BYTE2(v17) = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  memset(v32, 0, sizeof(v32));
  v24 = 0LL;
  v29 = 0LL;
  *(_OWORD *)Source2 = 0LL;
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
  if ( qword_1C021CF20 )
  {
    v4 = (_QWORD *)WfpLookupTriggerProcessEntry(Process);
    v19 = v4;
    if ( !a2 )
    {
      if ( !v4 )
        goto LABEL_19;
      v14 = *v4;
      v15 = (_QWORD *)v4[1];
      if ( *(_QWORD **)(*v4 + 8LL) == v4 && (_QWORD *)*v15 == v4 )
      {
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        _InterlockedDecrement((volatile signed __int32 *)(v5 + 36));
        LODWORD(v32[0]) = 6;
        v32[3] = *(_QWORD *)(qword_1C021CF20 + 24);
        WfpDecrementTriggerCountAndQ(v32[3], (__int64)v32, 0);
        WfpPoolFree((void **)&v19);
        goto LABEL_19;
      }
      goto LABEL_24;
    }
    if ( !v4 )
    {
      v24 = 0LL;
      v6 = Source2[0];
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
      while ( 1 )
      {
        do
        {
          if ( v6 )
          {
            WfpPoolFree(Source2);
            v5 = qword_1C021CF20;
          }
          if ( !v5 || WfpPoolAllocNonPaged(*(int *)(v5 + 32), 0x6E707641u, (__int64 *)Source2) )
            goto LABEL_19;
          v6 = Source2[0];
          memmove(Source2[0], *(const void **)(qword_1C021CF20 + 16), *(int *)(qword_1C021CF20 + 32));
          v7 = *(_DWORD *)(qword_1C021CF20 + 32);
          LODWORD(v31) = v7;
          *((_QWORD *)&v21 + 1) = v6;
          WfpReleaseFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v17);
          LOBYTE(v16) = 1;
          LOBYTE(v8) = 1;
          SeSrpAccessCheck(&SubjectContext, v8, &v25, &v22, 0LL, v16, v17, v18);
          WfpAcquireFastReadLock(&Lock, (struct _LOCK_STATE_EX *)&v17);
          v5 = qword_1C021CF20;
        }
        while ( !qword_1C021CF20 || *(_DWORD *)(qword_1C021CF20 + 32) != v7 );
        if ( RtlCompareMemory(*(const void **)(qword_1C021CF20 + 16), v6, *(int *)(qword_1C021CF20 + 32)) )
          break;
        v5 = qword_1C021CF20;
      }
      WfpPoolFree(Source2);
      if ( HIDWORD(v17) == 0x10000000 && !WfpAleAcquireProcessInformation(Process, &v20) )
      {
        if ( WfpPoolAllocNonPaged(24LL, 0x6E707641u, (__int64 *)&v19) )
        {
LABEL_18:
          v12 = v20;
          *(_DWORD *)(v20 + 56) = 3;
          WfpAleDecrementWaitRef(v12 + 72);
          goto LABEL_19;
        }
        _InterlockedIncrement((volatile signed __int32 *)(qword_1C021CF20 + 36));
        LODWORD(v32[0]) = 5;
        v32[3] = *(_QWORD *)(qword_1C021CF20 + 24);
        WfpIncrementTriggerCountAndQ(v32[3], v32, 0);
        v9 = v19;
        v19[2] = Process;
        v10 = (_QWORD *)qword_1C021CF20;
        v11 = *(_QWORD *)qword_1C021CF20;
        if ( *(_QWORD *)(*(_QWORD *)qword_1C021CF20 + 8LL) == qword_1C021CF20 )
        {
          *v9 = v11;
          v9[1] = v10;
          *(_QWORD *)(v11 + 8) = v9;
          *v10 = v9;
          goto LABEL_18;
        }
LABEL_24:
        __fastfail(3u);
      }
    }
  }
LABEL_19:
  WfpReleaseFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v17);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  return HIDWORD(v17) == 0x10000000;
}
