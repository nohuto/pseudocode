/*
 * XREFs of WfpLookupSecurityDescriptorAndUpdateCount
 * Callers:
 *     CreateProcessNotifyRoutineEx
 *     WfpExitProcessNotifyRoutine
 *     WfpProcessTokenUpdate
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     memmove
 *     memset
 *     WfpAcquireFastReadLock
 *     WfpAleAcquireProcessInformation
 *     WfpAleDecrementWaitRef
 *     WfpDecrementTriggerCountAndQ
 *     WfpIncrementTriggerCountAndQ
 *     WfpLookupTriggerProcessEntry
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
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
  ULONG_PTR *v12; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // [rsp+28h] [rbp-D8h]
  _LOCK_STATE_EX v17; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+34h] [rbp-CCh] BYREF
  int v19; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v20; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR *v21; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v22; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+80h] [rbp-80h]
  __int128 v26; // [rsp+88h] [rbp-78h] BYREF
  __int128 v27; // [rsp+98h] [rbp-68h]
  _BYTE v28[24]; // [rsp+A8h] [rbp-58h] BYREF
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v30; // [rsp+E0h] [rbp-20h]
  void *Buf2[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v32; // [rsp+100h] [rbp+0h]
  __int64 v33[8]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v34; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v35[128]; // [rsp+160h] [rbp+60h] BYREF

  v18 = 0;
  v19 = 0;
  *(_WORD *)&v17.OldIrql = 0;
  v17.Flags = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  memset(v33, 0, sizeof(v33));
  v25 = 0LL;
  v30 = 0LL;
  *(_OWORD *)Buf2 = 0LL;
  v32 = 0LL;
  v22 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  memset(v28, 0, 20);
  v23 = 0LL;
  v24 = 0LL;
  memset(v35, 0, sizeof(v35));
  v21 = 0LL;
  v34 = 0LL;
  SeCaptureSubjectContextEx(0LL, Process, &SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  WfpAcquireFastReadLock(&Lock, &v17);
  v4 = qword_1C0227758;
  if ( qword_1C0227758 )
  {
    v5 = WfpLookupTriggerProcessEntry((__int64)Process);
    v20 = v5;
    if ( !a2 )
    {
      if ( !v5 )
      {
        goto LABEL_18;
      }
      v14 = *v5;
      v15 = (_QWORD *)v5[1];
      if ( *(_QWORD **)(*v5 + 8LL) == v5 && (_QWORD *)*v15 == v5 )
      {
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 36));
        LODWORD(v33[0]) = 6;
        v33[3] = *(_QWORD *)(qword_1C0227758 + 24);
        WfpDecrementTriggerCountAndQ(v33[3], (__int64)v33, 0);
        WfpPoolFree((void **)&v20);
        goto LABEL_18;
      }
      goto LABEL_23;
    }
    if ( !v5 )
    {
      v25 = 0LL;
      v6 = Buf2[0];
      *(_QWORD *)v28 = &v34;
      *((_QWORD *)&v26 + 1) = &v22;
      *((_QWORD *)&v23 + 1) = &v18;
      *(_QWORD *)&v24 = &v19;
      *((_QWORD *)&v24 + 1) = v35;
      LODWORD(v22) = 16;
      *(_OWORD *)&v28[8] = 0LL;
      *(_QWORD *)&v26 = 56LL;
      v27 = 0x2000000uLL;
      *(_QWORD *)&v23 = 0x100000028LL;
      do
      {
        if ( v6 )
        {
          WfpPoolFree(Buf2);
          v4 = qword_1C0227758;
        }
        if ( !v4 || WfpPoolAllocNonPaged(*(int *)(v4 + 32), 'npvA', Buf2) )
        {
          goto LABEL_18;
        }
        v6 = Buf2[0];
        memmove(Buf2[0], *(const void **)(qword_1C0227758 + 16), *(int *)(qword_1C0227758 + 32));
        v7 = *(_DWORD *)(qword_1C0227758 + 32);
        LODWORD(v32) = v7;
        *((_QWORD *)&v22 + 1) = v6;
        WfpReleaseFastWriteLock(&Lock, &v17);
        LOBYTE(v16) = 1;
        LOBYTE(v8) = 1;
        SeSrpAccessCheck((__int64)&SubjectContext, v8, (__int64)&v26, (__int64)&v23, 0LL, v16);
        WfpAcquireFastReadLock(&Lock, &v17);
        v4 = qword_1C0227758;
      }
      while ( !qword_1C0227758
           || *(_DWORD *)(qword_1C0227758 + 32) != v7
           || memcmp(*(const void **)(qword_1C0227758 + 16), v6, *(int *)(qword_1C0227758 + 32)) );
      WfpPoolFree(Buf2);
      if ( v18 == 0x10000000 && !WfpAleAcquireProcessInformation((__int64)Process, &v21) )
      {
        if ( WfpPoolAllocNonPaged(0x18uLL, 'npvA', &v20) )
        {
LABEL_17:
          v12 = v21;
          *((_DWORD *)v21 + 14) = 3;
          WfpAleDecrementWaitRef((__int64)(v12 + 9));
          goto LABEL_18;
        }
        _InterlockedIncrement((volatile signed __int32 *)(qword_1C0227758 + 36));
        LODWORD(v33[0]) = 5;
        v33[3] = *(_QWORD *)(qword_1C0227758 + 24);
        WfpIncrementTriggerCountAndQ(v33[3], v33, 0);
        v9 = v20;
        v20[2] = Process;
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
  WfpReleaseFastWriteLock(&Lock, &v17);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  return v18 == 0x10000000;
}
