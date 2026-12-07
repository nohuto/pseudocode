/*
 * XREFs of CemRcTableFindOrInsertEx
 * Callers:
 *     ?ArHostFindOrCreate@@YAJPEAU_RM_PSM_HOST_INFO@@PEAU_ACTIVITY_RESTARTER@@PEAPEAU_AR_ACTIVITY_HOST@@@Z
 *     ?HampActInsert@@YAJPEAU_HAM_ACTIVITY@@@Z
 *     ?HampAppFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_APPLICATION_INFO@@KPEAPEAU_HAM_APPLICATION@@@Z
 *     ?HampClientFindOrInsert@@YAXPEAU_HAM_CLIENT_CONTEXT@@PEAPEAU1@@Z
 *     ?HampClientPkgCreate@@YAJPEAU_HAM_PACKAGE_INFO@@PEAU_HAM_CLIENT_CONTEXT@@PEA_K@Z
 *     ?HampHostIdStoreFindOrCreateIdForKey@@YAJPEAU_HAM_HOSTID_STORE@@PEAU_HAM_HOSTID_STORE_KEY@@PEA_K@Z
 *     ?HampPkgFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@PEAPEAU_HAM_PACKAGE@@@Z
 *     ?HampSessionFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KPEAPEAU_HAM_SESSION@@@Z
 *     ?HampUserFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAT_RM_SID@@KPEAPEAU_HAM_USER@@@Z
 *     ?HampWakeContextFindOrCreate@@YAJPEAU_HAM_WAKE_REFERENCE_MANAGER@@_KPEAXPEAPEAU_CEM_RC_OBJECT@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CemRcTableFindOrInsertEx(
        PRTL_RB_TREE Tree,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, unsigned __int64),
        _RTL_BALANCED_NODE *a4,
        int a5,
        _RTL_BALANCED_NODE **a6)
{
  __int64 v10; // r8
  unsigned __int64 Root; // rbx
  int v12; // edi
  int v13; // eax
  unsigned __int64 v14; // rax
  PRTL_BALANCED_NODE Min; // rax
  unsigned __int64 v16; // rbx
  int v17; // edi
  unsigned __int64 v18; // rax

  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)&Tree[1]);
  while ( 1 )
  {
    if ( a4->ParentValue != -1LL )
    {
      __int2c();
    }
    if ( !a4[1].Children[0] )
    {
      __int2c();
    }
    if ( (*(_BYTE *)&Tree[2].8 & 1) != 0 )
    {
      __int2c();
    }
    Root = (unsigned __int64)Tree->Root;
    v12 = *(_BYTE *)&Tree->8 & 1;
    if ( (*(_BYTE *)&Tree->8 & 1) != 0 )
    {
      if ( !Root )
      {
        break;
      }
      Root ^= (unsigned __int64)Tree;
    }
    if ( !Root )
    {
      break;
    }
    do
    {
      v13 = a3(a2, Root);
      if ( v13 < 0 )
      {
        v14 = *(_QWORD *)Root;
        if ( v12 && v14 )
        {
          goto LABEL_30;
        }
        goto LABEL_14;
      }
      if ( v13 <= 0 )
      {
        break;
      }
      v14 = *(_QWORD *)(Root + 8);
      if ( v12 && v14 )
      {
LABEL_30:
        Root ^= v14;
        continue;
      }
LABEL_14:
      Root = v14;
    }
    while ( Root );
    if ( !Root )
    {
      break;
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
  Min = Tree->Min;
  v16 = (unsigned __int64)Tree->Root;
  if ( ((unsigned __int8)Min & 1) != 0 )
  {
    if ( !v16 )
    {
LABEL_35:
      LOBYTE(v10) = 0;
      goto LABEL_36;
    }
    v16 ^= (unsigned __int64)Tree;
  }
  LOBYTE(v10) = 0;
  v17 = (unsigned __int8)Min & 1;
  if ( !v16 )
  {
    goto LABEL_36;
  }
  while ( 2 )
  {
    if ( ((int (__fastcall *)(__int64, unsigned __int64, __int64))a3)(a2, v16, v10) < 0 )
    {
      v18 = *(_QWORD *)v16;
      if ( v17 )
      {
        if ( !v18 )
        {
          goto LABEL_35;
        }
        v18 ^= v16;
      }
      if ( !v18 )
      {
        goto LABEL_35;
      }
LABEL_24:
      v16 = v18;
      continue;
    }
    break;
  }
  v18 = *(_QWORD *)(v16 + 8);
  if ( v17 )
  {
    if ( !v18 )
    {
      goto LABEL_40;
    }
    v18 ^= v16;
  }
  if ( v18 )
  {
    goto LABEL_24;
  }
LABEL_40:
  LOBYTE(v10) = 1;
LABEL_36:
  RtlRbInsertNodeEx(Tree, (PRTL_BALANCED_NODE)v16, v10, a4);
  Tree[2].Min = (PRTL_BALANCED_NODE)((char *)Tree[2].Min + 2);
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)&Tree[1]);
  RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)&Tree[2]);
  *a6 = a4;
  return 0LL;
}
