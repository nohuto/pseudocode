/*
 * XREFs of ?HampHostCompletePackageInsertion@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampHostCheckCompletePackageInsertion@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HamSrvCreateActivity@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKKK_KPEAU_HAM_ACTIVITY_PROPERTIES@@PEAXPEA_K@Z
 * Callees:
 *     ?HampAppGetFirstHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampAppGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampAppQueueTerminate@@YAXPEAU_HAM_APPLICATION@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@@Z
 *     ?HampAppReleaseLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampDepGroupAddPpleDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampPkgAcquireLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?RmHamHostReference@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?RmHamHostReferenceUnsafe@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 __fastcall HampHostCompletePackageInsertion(_RTL_SRWLOCK *a1)
{
  char *Ptr; // rbx
  struct _RM_HAM_ACTIVITY_HOST *v2; // r15
  DWORD v3; // ebp
  _RTL_SRWLOCK *v5; // r14
  _QWORD *Value; // rsi
  DWORD CurrentThreadId; // eax
  DWORD v8; // ebp
  _QWORD *v9; // rsi
  struct _RM_HAM_ACTIVITY_HOST *v10; // rcx
  __int64 v11; // rbp
  __int64 *v12; // rax
  __int64 v13; // rcx
  bool v14; // zf
  _RTL_SRWLOCK **v15; // rcx
  _RTL_SRWLOCK *v16; // rdx
  __int64 v17; // r12
  __int64 *v18; // rax
  __int64 v19; // rdx
  int v20; // ebx
  struct _RM_HAM_ACTIVITY_HOST *i; // rax
  struct _RM_HAM_ACTIVITY_HOST *v23; // rbx
  __int64 v24; // rdx
  struct _RM_HAM_ACTIVITY_HOST *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r8
  _RTL_SRWLOCK *j; // rcx
  struct _RM_HAM_ACTIVITY_HOST *v29; // rax
  struct _RM_HAM_ACTIVITY_HOST *v30; // rsi
  int v31; // edx
  int v32; // r8d

  Ptr = (char *)a1[99].Ptr;
  v2 = 0LL;
  v3 = HampLockTrackerId;
  v5 = (_RTL_SRWLOCK *)*((_QWORD *)Ptr + 11);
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
  v8 = HampLockTrackerId;
  dword_1800DC580 = CurrentThreadId;
  if ( HampLockTrackerId != -1 )
  {
    v9 = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v8) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
    {
      __int2c();
    }
    *v9 |= 0x20uLL;
    ++v9[6];
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Ptr + 73);
  *((_DWORD *)Ptr + 148) = GetCurrentThreadId();
  v10 = (struct _RM_HAM_ACTIVITY_HOST *)*((_QWORD *)Ptr + 71);
  if ( v10 && (unsigned int)RmHamHostReferenceUnsafe(v10) )
  {
    v11 = *((_QWORD *)Ptr + 71);
  }
  else
  {
    v11 = 0LL;
  }
  dword_1800DC580 = 0;
  RtlReleaseSRWLockExclusive(&RmpGlobalLock);
  if ( HampLockTrackerId != -1 )
  {
    v12 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v13 = *v12;
    if ( (*v12 & 1) == 0 )
    {
      __int2c();
    }
    v14 = v12[1]-- == 1;
    if ( v14 )
    {
      *v12 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
    }
  }
  v15 = (_RTL_SRWLOCK **)*((_QWORD *)Ptr + 76);
  v16 = a1 + 103;
  if ( *v15 != (_RTL_SRWLOCK *)(Ptr + 600) )
  {
    __fastfail(3u);
  }
  v16->Ptr = Ptr + 600;
  a1[104].Ptr = v15;
  v17 = 624LL;
  *v15 = v16;
  *((_QWORD *)Ptr + 76) = v16;
  if ( a1 )
  {
    v17 = (__int64)&a1[70];
  }
  if ( *(_DWORD *)v17 == 2 )
  {
    if ( LOBYTE(a1[74].Ptr) )
    {
      if ( !*((_QWORD *)Ptr + 72) )
      {
        *((_QWORD *)Ptr + 72) = a1;
        HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)Ptr);
        goto LABEL_28;
      }
      MicrosoftTelemetryAssertTriggeredNoArgs();
      HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)Ptr);
      v32 = 4867;
    }
    else
    {
      if ( !*((_QWORD *)Ptr + 71) )
      {
        *((_QWORD *)Ptr + 71) = a1;
        goto LABEL_20;
      }
      HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)Ptr);
      v32 = 4864;
    }
    HampAppQueueTerminate((struct _HAM_APPLICATION *)Ptr, v31, v32);
    v20 = -1058275322;
    goto LABEL_29;
  }
LABEL_20:
  if ( HampLockTrackerId != -1 )
  {
    v18 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v19 = *v18;
    if ( (*v18 & 0x20) == 0 )
    {
      __int2c();
    }
    v14 = v18[6]-- == 1;
    if ( v14 )
    {
      *v18 = v19 & 0xFFFFFFFFFFFFFFDFuLL;
    }
  }
  *((_DWORD *)Ptr + 148) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Ptr + 73);
  if ( *(_DWORD *)v17 != 2 )
  {
    if ( v11 )
    {
      RmpAcquireGlobalLock();
      HampHostAcquireLockExclusiveEx(a1, 0);
      a1[100].Ptr = RmHamHostReference((struct _RM_HAM_ACTIVITY_HOST *)v11);
      HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)a1);
      RmpReleaseGlobalLock();
    }
    goto LABEL_28;
  }
  for ( i = (struct _RM_HAM_ACTIVITY_HOST *)HampAppGetFirstHost((struct _HAM_APPLICATION *)Ptr);
        ;
        i = (struct _RM_HAM_ACTIVITY_HOST *)HampAppGetNextHost(v23) )
  {
    v23 = i;
    if ( !i )
    {
      break;
    }
    if ( *((_BYTE *)i + 592) != 1 && *((_DWORD *)i + 140) != 2 )
    {
      RmpAcquireGlobalLock();
      HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)v23, 0);
      *((_QWORD *)v23 + 100) = RmHamHostReference((struct _RM_HAM_ACTIVITY_HOST *)a1);
      HampHostReleaseLockExclusiveEx(v23);
      RmpReleaseGlobalLock();
    }
  }
  if ( ((__int64)a1[83].Ptr & 0x200000000000000LL) == 0 )
  {
    if ( !a1[89].Ptr )
    {
      RmpAcquireGlobalLock();
      HampPkgAcquireLockExclusive(v5);
      v25 = (struct _RM_HAM_ACTIVITY_HOST *)v5[41].Ptr;
      if ( !v25 || !(unsigned int)RmHamHostReferenceUnsafe(v25) )
      {
        v20 = 0;
        HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)v5, v24);
LABEL_44:
        RmpReleaseGlobalLock();
        goto LABEL_29;
      }
      v2 = (struct _RM_HAM_ACTIVITY_HOST *)v5[41].Ptr;
      HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)v5, v24);
      RmpReleaseGlobalLock();
      v20 = HampDepGroupAddPpleDependency(a1, v2);
      if ( v20 < 0 )
      {
        goto LABEL_50;
      }
      goto LABEL_49;
    }
LABEL_28:
    v20 = 0;
    goto LABEL_29;
  }
  HampPkgAcquireLockExclusive(v5);
  v5[41].Ptr = a1;
  HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)v5, v26);
  v27 = 0LL;
  for ( j = v5; ; j = *(_RTL_SRWLOCK **)(*((_QWORD *)v30 + 99) + 88LL) )
  {
    v29 = HampHostEnumerateHostsInNode(j, 3, v27);
    v30 = v29;
    if ( !v29 )
    {
      break;
    }
    if ( *((_BYTE *)v29 + 592) != 1
      && v29 != (struct _RM_HAM_ACTIVITY_HOST *)a1
      && *((_DWORD *)v29 + 140) == 2
      && !*((_QWORD *)v29 + 89) )
    {
      v20 = HampDepGroupAddPpleDependency((_RTL_SRWLOCK *)v29, (struct _RM_HAM_ACTIVITY_HOST *)a1);
      if ( v20 < 0 )
      {
        goto LABEL_29;
      }
    }
    v27 = (__int64)v30;
  }
LABEL_49:
  v20 = 0;
LABEL_50:
  if ( v2 )
  {
    RmpAcquireGlobalLock();
    v14 = (*((_QWORD *)v2 + 75))-- == 1LL;
    if ( v14 )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_HAM_ACTIVITY_HOST *)((char *)v2 - 64));
    }
    goto LABEL_44;
  }
LABEL_29:
  if ( v11 )
  {
    RmpAcquireGlobalLock();
    v14 = (*(_QWORD *)(v11 + 600))-- == 1LL;
    if ( v14 )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)(v11 - 64));
    }
    RmpReleaseGlobalLock();
  }
  return (unsigned int)v20;
}
