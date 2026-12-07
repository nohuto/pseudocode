/*
 * XREFs of ?HampHostCompletePackageInsertion@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampHostCheckCompletePackageInsertion@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampAppAcquireLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppGetFirstHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampAppGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampAppQueueTerminate@@YAXPEAU_HAM_APPLICATION@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@@Z
 *     ?HampAppReleaseLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampDepGroupAddPpleDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampPkgAcquireLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampPkgReleaseLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostReference@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?RmHamHostReferenceUnsafe@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 __fastcall HampHostCompletePackageInsertion(_RTL_SRWLOCK *a1)
{
  _RTL_SRWLOCK *Ptr; // rbx
  _RTL_SRWLOCK *v3; // rsi
  struct _RM_HAM_ACTIVITY_HOST *v4; // rcx
  struct _RM_HAM_ACTIVITY_HOST *v5; // rbp
  _RTL_SRWLOCK **v6; // rcx
  _RTL_SRWLOCK *v7; // rdx
  __int64 v8; // r14
  int v9; // ebx
  _RTL_SRWLOCK *i; // rax
  _RTL_SRWLOCK *v12; // rbx
  struct _RM_HAM_ACTIVITY_HOST *v13; // rcx
  struct _RM_HAM_ACTIVITY_HOST *j; // rax
  struct _RM_HAM_ACTIVITY_HOST *v15; // rsi
  int v16; // edx
  int v17; // r8d
  struct _RM_HAM_ACTIVITY_HOST *v18; // r14
  int v19; // eax

  Ptr = (_RTL_SRWLOCK *)a1[99].Ptr;
  v3 = (_RTL_SRWLOCK *)Ptr[11].Ptr;
  RmpAcquireGlobalLock();
  HampAppAcquireLockExclusive(Ptr);
  v4 = (struct _RM_HAM_ACTIVITY_HOST *)Ptr[71].Ptr;
  if ( v4 && (unsigned int)RmHamHostReferenceUnsafe(v4) )
  {
    v5 = (struct _RM_HAM_ACTIVITY_HOST *)Ptr[71].Ptr;
  }
  else
  {
    v5 = 0LL;
  }
  RmpReleaseGlobalLock();
  v6 = (_RTL_SRWLOCK **)Ptr[76].Ptr;
  v7 = a1 + 103;
  if ( *v6 != &Ptr[75] )
  {
    __fastfail(3u);
  }
  v7->Ptr = &Ptr[75];
  a1[104].Ptr = v6;
  v8 = 624LL;
  *v6 = v7;
  Ptr[76].Ptr = v7;
  if ( a1 )
  {
    v8 = (__int64)&a1[70];
  }
  if ( *(_DWORD *)v8 == 2 )
  {
    if ( LOBYTE(a1[74].Ptr) )
    {
      if ( !Ptr[72].Ptr )
      {
        Ptr[72].Ptr = a1;
        HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)Ptr);
        goto LABEL_10;
      }
      MicrosoftTelemetryAssertTriggeredNoArgs();
      HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)Ptr);
      v17 = 4867;
    }
    else
    {
      if ( !Ptr[71].Ptr )
      {
        Ptr[71].Ptr = a1;
        goto LABEL_7;
      }
      HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)Ptr);
      v17 = 4864;
    }
    HampAppQueueTerminate((struct _HAM_APPLICATION *)Ptr, v16, v17);
    v9 = -1058275322;
    goto LABEL_11;
  }
LABEL_7:
  HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)Ptr);
  if ( *(_DWORD *)v8 != 2 )
  {
    if ( v5 )
    {
      RmpAcquireGlobalLock();
      HampHostAcquireLockExclusiveEx(a1, 0);
      a1[100].Ptr = RmHamHostReference(v5);
      HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)a1);
      RmpReleaseGlobalLock();
    }
    goto LABEL_10;
  }
  for ( i = (_RTL_SRWLOCK *)HampAppGetFirstHost((struct _HAM_APPLICATION *)Ptr);
        ;
        i = HampAppGetNextHost((struct _RM_HAM_ACTIVITY_HOST *)v12) )
  {
    v12 = i;
    if ( !i )
    {
      break;
    }
    if ( LOBYTE(i[74].Ptr) != 1 && LODWORD(i[70].Ptr) != 2 )
    {
      RmpAcquireGlobalLock();
      HampHostAcquireLockExclusiveEx(v12, 0);
      v12[100].Ptr = RmHamHostReference((struct _RM_HAM_ACTIVITY_HOST *)a1);
      HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)v12);
      RmpReleaseGlobalLock();
    }
  }
  if ( ((__int64)a1[83].Ptr & 0x200000000000000LL) != 0 )
  {
    HampPkgAcquireLockExclusive(v3);
    v3[41].Ptr = a1;
    HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)v3);
    for ( j = HampHostEnumerateHostsInNode((struct _HAM_RC_TREE_NODE *)v3, 3, 0LL); ; j = HampPkgGetNextHost(v15) )
    {
      v15 = j;
      if ( !j )
      {
        break;
      }
      if ( *((_BYTE *)j + 592) != 1
        && *((_DWORD *)j + 140) == 2
        && j != (struct _RM_HAM_ACTIVITY_HOST *)a1
        && !*((_QWORD *)j + 89) )
      {
        v9 = HampDepGroupAddPpleDependency((_RTL_SRWLOCK *)j, (struct _RM_HAM_ACTIVITY_HOST *)a1);
        if ( v9 < 0 )
        {
          goto LABEL_11;
        }
      }
    }
    goto LABEL_10;
  }
  if ( a1[89].Ptr )
  {
LABEL_10:
    v9 = 0;
    goto LABEL_11;
  }
  RmpAcquireGlobalLock();
  HampPkgAcquireLockExclusive(v3);
  v13 = (struct _RM_HAM_ACTIVITY_HOST *)v3[41].Ptr;
  if ( v13 && (unsigned int)RmHamHostReferenceUnsafe(v13) )
  {
    v18 = (struct _RM_HAM_ACTIVITY_HOST *)v3[41].Ptr;
    HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)v3);
    RmpReleaseGlobalLock();
    v19 = HampDepGroupAddPpleDependency(a1, v18);
    v9 = 0;
    if ( v19 < 0 )
    {
      v9 = v19;
    }
    if ( v18 )
    {
      RmHamHostDereference(v18);
    }
  }
  else
  {
    v9 = 0;
    HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)v3);
    RmpReleaseGlobalLock();
  }
LABEL_11:
  if ( v5 )
  {
    RmHamHostDereference(v5);
  }
  return (unsigned int)v9;
}
