/*
 * XREFs of ?HampPkgSuspend@@YAJPEAU_HAM_PACKAGE@@PEAU_HAM_CLIENT_CONTEXT@@PEAW4_HAM_APPLICATION_EXECUTION_STATE@@@Z
 * Callers:
 *     ?HamSrvSuspendPackage@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KPEAW4_HAM_APPLICATION_EXECUTION_STATE@@@Z
 * Callees:
 *     ?HampAppTryReferenceMixedHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampHostDebugQueueSuspend@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostDebugWaitForSuspendComplete@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostSnapshotAppend@@YAJPEAU_HAM_HOST_SNAPSHOT@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostSnapshotCleanup@@YAXPEAU_HAM_HOST_SNAPSHOT@@@Z
 *     ?HampHostSnapshotGetNext@@YAPEAU_HAM_TERMINATION_HOST_BLOCK@@PEAU_HAM_HOST_SNAPSHOT@@@Z
 *     ?HampPkgAcquireLockShared@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockShared@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HamRcNodeGetFirst@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@K@Z
 *     ?HamRcNodeGetSuccessor@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@0@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 */

__int64 __fastcall HampPkgSuspend(
        _RTL_SRWLOCK *a1,
        struct _HAM_CLIENT_CONTEXT *a2,
        enum _HAM_APPLICATION_EXECUTION_STATE *a3)
{
  int v6; // r15d
  __int64 v7; // rdx
  struct _HAM_RC_TREE_NODE *First; // rax
  int v9; // ebx
  struct _RM_HAM_ACTIVITY_HOST *v10; // rax
  struct _RM_HAM_ACTIVITY_HOST *v11; // rsi
  struct _HAM_RC_TREE_NODE *v13; // rdi
  int v14; // edx
  _RTL_SRWLOCK **Next; // rax
  _RTL_SRWLOCK **v16; // rcx
  _RTL_SRWLOCK **v17; // rax
  __int128 v19; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+30h] [rbp-10h]

  v19 = 0LL;
  v20 = 0LL;
  HampPkgAcquireLockShared(a1, (__int64)a2);
  v6 = (LODWORD(a1[43].Ptr) >> 5) & 7;
  HampPkgReleaseLockShared(a1, v7);
  First = HamRcNodeGetFirst(a1, 1);
  v9 = 0;
  while ( 1 )
  {
    v13 = First;
    if ( !First )
    {
      break;
    }
    v10 = HampAppTryReferenceMixedHost((_RTL_SRWLOCK *)First);
    v11 = v10;
    if ( v10 )
    {
      v9 = HampHostSnapshotAppend((struct _HAM_HOST_SNAPSHOT *)&v19, v10);
      if ( v9 >= 0 )
      {
        v9 = 0;
      }
      RmpAcquireGlobalLock();
      if ( (*((_QWORD *)v11 + 75))-- == 1LL )
      {
        RmpActivityHostCheckQueueDelete((struct _RM_HAM_ACTIVITY_HOST *)((char *)v11 - 64));
      }
      RmpReleaseGlobalLock();
      if ( (int)(v9 + 0x80000000) >= 0 && v9 != -1073741275 )
      {
        goto LABEL_22;
      }
      v9 = 0;
    }
    First = HamRcNodeGetSuccessor((struct _HAM_RC_TREE_NODE *)a1, v13);
  }
  v14 = DWORD2(v19);
  Next = 0LL;
  v16 = (_RTL_SRWLOCK **)v19;
  if ( DWORD2(v19) )
  {
    Next = (_RTL_SRWLOCK **)v19;
    LODWORD(v20) = 1;
  }
  if ( Next )
  {
    do
    {
      HampHostDebugQueueSuspend(*Next, a2);
      Next = (_RTL_SRWLOCK **)HampHostSnapshotGetNext((struct _HAM_HOST_SNAPSHOT *)&v19);
    }
    while ( Next );
    v14 = DWORD2(v19);
    v16 = (_RTL_SRWLOCK **)v19;
  }
  v17 = 0LL;
  if ( v14 )
  {
    v17 = v16;
    LODWORD(v20) = 1;
  }
  while ( v17 )
  {
    HampHostDebugWaitForSuspendComplete(*v17);
    v17 = (_RTL_SRWLOCK **)HampHostSnapshotGetNext((struct _HAM_HOST_SNAPSHOT *)&v19);
  }
  *(_DWORD *)a3 = v6;
LABEL_22:
  HampHostSnapshotCleanup((struct _HAM_HOST_SNAPSHOT *)&v19);
  return (unsigned int)v9;
}
