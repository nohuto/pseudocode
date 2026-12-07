/*
 * XREFs of ?HamRcNodeGetFirst@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@K@Z
 * Callers:
 *     ?HampHostAllocateState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampHostIdStoreEnumerateMatchingEntries@@YAXPEAU_HAM_HOSTID_STORE@@PEAKPEAT_RM_SID@@PEAU_RM_PSM_KEY@@P6AKPEAU_HAM_HOSTID_ENTRY@@PEAX@Z5@Z
 *     ?HampManagerTracingControlCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     ?HampPkgCommitAppsUsageInfo@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgGetInterruptiveUIState@@YAKPEAU_HAM_PACKAGE@@PEBG@Z
 *     ?HampPkgGetStateSnapshot@@YA?AT_HAM_STATE_SNAPSHOT@@PEAU_HAM_PACKAGE@@PEBG@Z
 *     ?HampPkgSuspend@@YAJPEAU_HAM_PACKAGE@@PEAU_HAM_CLIENT_CONTEXT@@PEAW4_HAM_APPLICATION_EXECUTION_STATE@@@Z
 *     ?HamRcNodeGetFirst@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@K@Z
 *     ?HamRcNodeGetSuccessor@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@0@Z
 *     ?HamSrvHostIdStoreReferenceId@@YAPEAU_HAM_HOSTID_ENTRY@@PEAU_HAM_HOSTID_STORE@@PEBGPEAXK_K@Z
 *     ?RmpCleanupAllModules@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     ?HamRcNodeGetFirst@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@K@Z
 *     CemRcObjectDereference
 *     CemRcTableGetFirst
 *     CemRcTableGetNext
 */

struct _HAM_RC_TREE_NODE *__fastcall HamRcNodeGetFirst(_RTL_SRWLOCK *a1, int a2)
{
  unsigned __int64 v2; // rbx
  _RTL_SRWLOCK *v4; // rdi
  __int64 v5; // rax
  struct _HAM_RC_TREE_NODE *i; // rbx
  struct _HAM_RC_TREE_NODE *j; // rax
  struct _HAM_RC_TREE_NODE *v9; // rdi
  struct _HAM_RC_TREE_NODE **v10; // rax
  struct _HAM_RC_TREE_NODE *v11; // rcx
  struct _HAM_RC_TREE_NODE *v12; // rcx

  v2 = (unsigned __int64)&a1[5];
  if ( a2 == 1 )
  {
    v4 = a1 + 7;
    RtlAcquireSRWLockShared(a1 + 7);
    v5 = *(_QWORD *)(v2 + 8);
    if ( (v5 & 1) == 0 )
    {
      i = *(struct _HAM_RC_TREE_NODE **)(v2 + 8);
      goto LABEL_4;
    }
    if ( v5 != 1 )
    {
      i = (struct _HAM_RC_TREE_NODE *)(v5 ^ (v2 | 1));
LABEL_4:
      while ( i )
      {
        if ( *((_QWORD *)i + 3) )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)i + 3) <= 1 )
          {
            __fastfail(0xEu);
          }
          goto LABEL_7;
        }
        v10 = (struct _HAM_RC_TREE_NODE **)*((_QWORD *)i + 1);
        v11 = i;
        if ( v10 )
        {
          v12 = *v10;
          for ( i = (struct _HAM_RC_TREE_NODE *)*((_QWORD *)i + 1); v12; v12 = *(struct _HAM_RC_TREE_NODE **)v12 )
          {
            i = v12;
          }
        }
        else
        {
          while ( 1 )
          {
            i = (struct _HAM_RC_TREE_NODE *)(*((_QWORD *)i + 2) & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !i || *(struct _HAM_RC_TREE_NODE **)i == v11 )
            {
              break;
            }
            v11 = i;
          }
        }
      }
    }
    i = 0LL;
LABEL_7:
    RtlReleaseSRWLockShared(v4);
  }
  else
  {
    for ( j = (struct _HAM_RC_TREE_NODE *)CemRcTableGetFirst(a1 + 5);
          ;
          j = (struct _HAM_RC_TREE_NODE *)CemRcTableGetNext(v9) )
    {
      v9 = j;
      if ( !j )
      {
        break;
      }
      i = HamRcNodeGetFirst(j, a2 - 1);
      if ( i )
      {
        CemRcObjectDereference(v9);
        return i;
      }
    }
    return 0LL;
  }
  return i;
}
