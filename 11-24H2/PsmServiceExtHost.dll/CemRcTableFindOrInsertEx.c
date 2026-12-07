/*
 * XREFs of CemRcTableFindOrInsertEx
 * Callers:
 *     ?ArHostFindOrCreate@@YAJPEAU_RM_PSM_HOST_INFO@@PEAU_ACTIVITY_RESTARTER@@PEAPEAU_AR_ACTIVITY_HOST@@@Z
 *     ?HampClientFindOrInsert@@YAXPEAU_HAM_CLIENT_CONTEXT@@PEAPEAU1@@Z
 *     ?HampClientPkgInsert@@YAXPEAU_HAM_CLIENT_CONTEXT@@PEAU_HAM_CLIENT_PACKAGE_CONTEXT@@@Z
 *     ?HampHostIdStoreFindOrCreateIdForKey@@YAJPEAU_HAM_HOSTID_STORE@@PEAU_HAM_HOSTID_STORE_KEY@@PEA_K@Z
 *     ?HampPkgFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@PEAPEAU_HAM_PACKAGE@@@Z
 *     ?HampUserFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAT_RM_SID@@KPEAPEAU_HAM_USER@@@Z
 *     ?HampWakeContextFindOrCreate@@YAJPEAU_HAM_WAKE_REFERENCE_MANAGER@@_KPEAXPEAPEAU_CEM_RC_OBJECT@@@Z
 *     ?HamRcNodeFindOrInsertChild@@YAXPEAU_HAM_RC_TREE_NODE@@PEAXP6AJ11@Z0PEAPEAU1@@Z
 *     ?RmHamFindOrCreateHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CemRcTableFindOrInsertEx(
        PRTL_RB_TREE Tree,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, unsigned __int64),
        _RTL_BALANCED_NODE *a4,
        int a5,
        _RTL_BALANCED_NODE **a6)
{
  BOOLEAN v10; // bl
  unsigned __int64 Root; // rdi
  int v12; // ebp
  int v13; // eax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdi
  int v16; // ebp
  unsigned __int64 v17; // rax

  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)&Tree[1]);
  v10 = 0;
  while ( 1 )
  {
    if ( a4->ParentValue != -1LL )
    {
      NT_ASSERT("!CempRcObjectIsInserted(ObjectToInsert)");
    }
    if ( !a4[1].Children[0] )
    {
      NT_ASSERT("!CemRcObjectIsRundownInProgress(ObjectToInsert)");
    }
    if ( (*(_BYTE *)&Tree[2].8 & 1) != 0 )
    {
      NT_ASSERT("!Table->IsRunningDown");
    }
    Root = (unsigned __int64)Tree->Root;
    v12 = *(_BYTE *)&Tree->8 & 1;
    if ( (*(_BYTE *)&Tree->8 & 1) != 0 )
    {
      break;
    }
LABEL_13:
    while ( Root )
    {
      v13 = a3(a2, Root);
      if ( v13 < 0 )
      {
        v14 = *(_QWORD *)Root;
      }
      else
      {
        if ( v13 <= 0 )
        {
          break;
        }
        v14 = *(_QWORD *)(Root + 8);
      }
      if ( v12 && v14 )
      {
        Root ^= v14;
      }
      else
      {
        Root = v14;
      }
    }
    if ( !Root )
    {
      goto LABEL_15;
    }
    if ( *(_QWORD *)(Root + 24) )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(Root + 24)) <= 1 )
      {
        __fastfail(0xEu);
      }
      *a6 = (_RTL_BALANCED_NODE *)Root;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)&Tree[1]);
      return 0LL;
    }
    RtlSleepConditionVariableSRW((PRTL_CONDITION_VARIABLE)&Tree[2], (PRTL_SRWLOCK)&Tree[1], 0LL, 0);
  }
  if ( Root )
  {
    Root ^= (unsigned __int64)Tree;
    goto LABEL_13;
  }
LABEL_15:
  v15 = (unsigned __int64)Tree->Root;
  if ( (*(_BYTE *)&Tree->8 & 1) != 0 && v15 )
  {
    v15 ^= (unsigned __int64)Tree;
  }
  v16 = *(_BYTE *)&Tree->8 & 1;
  if ( v15 )
  {
    while ( 1 )
    {
      if ( (int)a3(a2, v15) < 0 )
      {
        v17 = *(_QWORD *)v15;
        if ( v16 )
        {
          if ( !v17 )
          {
            break;
          }
          v17 ^= v15;
        }
        if ( !v17 )
        {
          break;
        }
      }
      else
      {
        v17 = *(_QWORD *)(v15 + 8);
        if ( v16 )
        {
          if ( !v17 )
          {
LABEL_24:
            v10 = 1;
            break;
          }
          v17 ^= v15;
        }
        if ( !v17 )
        {
          goto LABEL_24;
        }
      }
      v15 = v17;
    }
  }
  RtlRbInsertNodeEx(Tree, (PRTL_BALANCED_NODE)v15, v10, a4);
  Tree[2].Min = (PRTL_BALANCED_NODE)((unsigned __int64)Tree[2].Min ^ ((__int64)Tree[2].Min ^ ((__int64)Tree[2].Min->Children
                                                                                            + 2)) & 0xFFFFFFFFFFFFFFFEuLL);
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)&Tree[1]);
  RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)&Tree[2]);
  *a6 = a4;
  return 0LL;
}
