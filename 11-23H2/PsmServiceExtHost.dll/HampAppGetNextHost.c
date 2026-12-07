/*
 * XREFs of ?HampAppGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 * Callers:
 *     ?HampAppGetHasStartedWindow@@YAEPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppQueueTerminate@@YAXPEAU_HAM_APPLICATION@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@@Z
 *     ?HampAppRequestLicensingActivityStops@@YAXPEAU_HAM_APPLICATION@@J@Z
 *     ?HampAppTerminate@@YAJPEAU_HAM_APPLICATION@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 *     ?HampHostCompletePackageInsertion@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampPkgUpdateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?RmHamHostReferenceUnsafe@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 */

_RTL_SRWLOCK *__fastcall HampAppGetNextHost(struct _RM_HAM_ACTIVITY_HOST *a1)
{
  _RTL_SRWLOCK *v1; // rbp
  DWORD v3; // edi
  _QWORD *Value; // rbx
  DWORD CurrentThreadId; // eax
  DWORD v6; // edi
  _QWORD *v7; // rbx
  _RTL_SRWLOCK *v8; // rbx
  _RTL_SRWLOCK *v9; // r8
  _RTL_SRWLOCK *v10; // rbp
  _RTL_SRWLOCK *v11; // r14
  __int64 *v12; // rax
  __int64 v13; // rdx
  bool v14; // zf
  __int64 *v15; // rax
  __int64 v16; // rcx
  DWORD v17; // edi
  _QWORD *v18; // rbx
  __int64 *v19; // rax
  __int64 v20; // rcx
  _RTL_SRWLOCK **v22; // r8

  v1 = (_RTL_SRWLOCK *)*((_QWORD *)a1 + 99);
  v3 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( *(_QWORD *)TlsGetValue(v3) )
    {
      __int2c();
    }
    *Value |= 1uLL;
    ++Value[1];
  }
  RtlAcquireSRWLockExclusive(&RmpGlobalLock);
  CurrentThreadId = GetCurrentThreadId();
  v6 = HampLockTrackerId;
  dword_1800DC580 = CurrentThreadId;
  if ( HampLockTrackerId != -1 )
  {
    v7 = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v6) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
    {
      __int2c();
    }
    *v7 |= 0x20uLL;
    ++v7[6];
  }
  v8 = v1 + 73;
  RtlAcquireSRWLockShared(v1 + 73);
  v9 = (_RTL_SRWLOCK *)*((_QWORD *)a1 + 103);
  v10 = v1 + 75;
  if ( v9 == v10 )
  {
LABEL_10:
    v11 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v11 = v9 - 103;
      if ( (unsigned int)RmHamHostReferenceUnsafe((struct _RM_HAM_ACTIVITY_HOST *)&v9[-103]) )
      {
        break;
      }
      v9 = *v22;
      if ( v9 == v10 )
      {
        goto LABEL_10;
      }
    }
  }
  if ( HampLockTrackerId != -1 )
  {
    v12 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v13 = *v12;
    if ( (*v12 & 0x20) == 0 )
    {
      __int2c();
    }
    v14 = v12[6]-- == 1;
    if ( v14 )
    {
      *v12 = v13 & 0xFFFFFFFFFFFFFFDFuLL;
    }
  }
  RtlReleaseSRWLockShared(v8);
  dword_1800DC580 = 0;
  RtlReleaseSRWLockExclusive(&RmpGlobalLock);
  if ( HampLockTrackerId != -1 )
  {
    v15 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v16 = *v15;
    if ( (*v15 & 1) == 0 )
    {
      __int2c();
    }
    v14 = v15[1]-- == 1;
    if ( v14 )
    {
      *v15 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
    }
  }
  v17 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    v18 = TlsGetValue(HampLockTrackerId);
    if ( *(_QWORD *)TlsGetValue(v17) )
    {
      __int2c();
    }
    *v18 |= 1uLL;
    ++v18[1];
  }
  RtlAcquireSRWLockExclusive(&RmpGlobalLock);
  dword_1800DC580 = GetCurrentThreadId();
  v14 = (*((_QWORD *)a1 + 75))-- == 1LL;
  if ( v14 )
  {
    RmpActivityHostCheckQueueDelete((struct _RM_HAM_ACTIVITY_HOST *)((char *)a1 - 64));
  }
  dword_1800DC580 = 0;
  RtlReleaseSRWLockExclusive(&RmpGlobalLock);
  if ( HampLockTrackerId != -1 )
  {
    v19 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v20 = *v19;
    if ( (*v19 & 1) == 0 )
    {
      __int2c();
    }
    v14 = v19[1]-- == 1;
    if ( v14 )
    {
      *v19 = v20 & 0xFFFFFFFFFFFFFFFEuLL;
    }
  }
  return v11;
}
