/*
 * XREFs of ?HampAppCheckQueueHostWorkersPostLicensing@@YAXPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampAppCheckDowngradeLicense@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostStateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?HampAppGetFirstLiveHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@PEAU_LIST_ENTRY@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?RmHamHostReferenceUnsafe@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     CempLockTrackerMarkAcquired
 *     CempLockTrackerMarkReleased
 */

void __fastcall HampAppCheckQueueHostWorkersPostLicensing(struct _HAM_APPLICATION *a1, _RTL_SRWLOCK *a2)
{
  DWORD CurrentThreadId; // eax
  DWORD v5; // esi
  _QWORD *Value; // rbx
  _RTL_SRWLOCK *FirstLiveHost; // rbx
  __int64 *v8; // rax
  __int64 v9; // rdx
  bool v10; // zf
  __int64 v11; // rdx
  DWORD v12; // esi
  _RTL_SRWLOCK *Ptr; // rbp
  _QWORD *v14; // rdi
  DWORD v15; // eax
  DWORD v16; // esi
  _QWORD *v17; // rdi
  _RTL_SRWLOCK *v18; // rdi
  _RTL_SRWLOCK *v19; // r8
  _RTL_SRWLOCK *v20; // rbp
  _RTL_SRWLOCK *v21; // r14
  __int64 *v22; // rax
  __int64 v23; // rdx
  __int64 *v24; // rax
  __int64 v25; // rcx
  DWORD v26; // esi
  _QWORD *v27; // rdi
  __int64 *v28; // rax
  __int64 v29; // rcx
  _RTL_SRWLOCK **v30; // r8

  CempLockTrackerMarkAcquired(HampLockTrackerId, (__int64)a2, 0, 0);
  RtlAcquireSRWLockExclusive(&RmpGlobalLock);
  CurrentThreadId = GetCurrentThreadId();
  v5 = HampLockTrackerId;
  dword_1800DC580 = CurrentThreadId;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v5) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
    {
      __int2c();
    }
    *Value |= 0x20uLL;
    ++Value[6];
  }
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)a1 + 73);
  FirstLiveHost = (_RTL_SRWLOCK *)HampAppGetFirstLiveHost(a1, *((struct _LIST_ENTRY **)a1 + 75));
  if ( HampLockTrackerId != -1 )
  {
    v8 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v9 = *v8;
    if ( (*v8 & 0x20) == 0 )
    {
      __int2c();
    }
    v10 = v8[6]-- == 1;
    if ( v10 )
    {
      *v8 = v9 & 0xFFFFFFFFFFFFFFDFuLL;
    }
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)a1 + 73);
  dword_1800DC580 = 0;
  RtlReleaseSRWLockExclusive(&RmpGlobalLock);
  CempLockTrackerMarkReleased(HampLockTrackerId, v11, 0);
  if ( FirstLiveHost )
  {
    do
    {
      if ( FirstLiveHost != a2 )
      {
        HampHostAcquireLockExclusiveEx(FirstLiveHost, 0);
        HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)FirstLiveHost, 0);
        HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)FirstLiveHost);
      }
      v12 = HampLockTrackerId;
      Ptr = (_RTL_SRWLOCK *)FirstLiveHost[99].Ptr;
      if ( HampLockTrackerId != -1 )
      {
        v14 = TlsGetValue(HampLockTrackerId);
        if ( *(_QWORD *)TlsGetValue(v12) )
        {
          __int2c();
        }
        *v14 |= 1uLL;
        ++v14[1];
      }
      RtlAcquireSRWLockExclusive(&RmpGlobalLock);
      v15 = GetCurrentThreadId();
      v16 = HampLockTrackerId;
      dword_1800DC580 = v15;
      if ( HampLockTrackerId != -1 )
      {
        v17 = TlsGetValue(HampLockTrackerId);
        if ( (*(_QWORD *)TlsGetValue(v16) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
        {
          __int2c();
        }
        *v17 |= 0x20uLL;
        ++v17[6];
      }
      v18 = Ptr + 73;
      RtlAcquireSRWLockShared(Ptr + 73);
      v19 = (_RTL_SRWLOCK *)FirstLiveHost[103].Ptr;
      v20 = Ptr + 75;
      if ( v19 == v20 )
      {
LABEL_22:
        v21 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v21 = v19 - 103;
          if ( (unsigned int)RmHamHostReferenceUnsafe((struct _RM_HAM_ACTIVITY_HOST *)&v19[-103]) )
          {
            break;
          }
          v19 = *v30;
          if ( v19 == v20 )
          {
            goto LABEL_22;
          }
        }
      }
      if ( HampLockTrackerId != -1 )
      {
        v22 = (__int64 *)TlsGetValue(HampLockTrackerId);
        v23 = *v22;
        if ( (*v22 & 0x20) == 0 )
        {
          __int2c();
        }
        v10 = v22[6]-- == 1;
        if ( v10 )
        {
          *v22 = v23 & 0xFFFFFFFFFFFFFFDFuLL;
        }
      }
      RtlReleaseSRWLockShared(v18);
      dword_1800DC580 = 0;
      RtlReleaseSRWLockExclusive(&RmpGlobalLock);
      if ( HampLockTrackerId != -1 )
      {
        v24 = (__int64 *)TlsGetValue(HampLockTrackerId);
        v25 = *v24;
        if ( (*v24 & 1) == 0 )
        {
          __int2c();
        }
        v10 = v24[1]-- == 1;
        if ( v10 )
        {
          *v24 = v25 & 0xFFFFFFFFFFFFFFFEuLL;
        }
      }
      v26 = HampLockTrackerId;
      if ( HampLockTrackerId != -1 )
      {
        v27 = TlsGetValue(HampLockTrackerId);
        if ( *(_QWORD *)TlsGetValue(v26) )
        {
          __int2c();
        }
        *v27 |= 1uLL;
        ++v27[1];
      }
      RtlAcquireSRWLockExclusive(&RmpGlobalLock);
      dword_1800DC580 = GetCurrentThreadId();
      v10 = FirstLiveHost[75].Ptr-- == (PVOID)1;
      if ( v10 )
      {
        RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)&FirstLiveHost[-8]);
      }
      dword_1800DC580 = 0;
      RtlReleaseSRWLockExclusive(&RmpGlobalLock);
      if ( HampLockTrackerId != -1 )
      {
        v28 = (__int64 *)TlsGetValue(HampLockTrackerId);
        v29 = *v28;
        if ( (*v28 & 1) == 0 )
        {
          __int2c();
        }
        v10 = v28[1]-- == 1;
        if ( v10 )
        {
          *v28 = v29 & 0xFFFFFFFFFFFFFFFEuLL;
        }
      }
      FirstLiveHost = v21;
    }
    while ( v21 );
  }
}
