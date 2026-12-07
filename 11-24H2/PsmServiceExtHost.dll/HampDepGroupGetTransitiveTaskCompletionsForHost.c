/*
 * XREFs of ?HampDepGroupGetTransitiveTaskCompletionsForHost@@YA_KPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampHostGetTransitiveAppliedTaskCompletions@@YA_KPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampDepGroupFindFirstDependencyForHost@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampDepGroupGetNextDependencyForHost@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU1@@Z
 *     ?HampDepHostStackCompareHosts@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?HampDepHostStackPop@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_DEP_HOST_STACK@@@Z
 *     ?HampHostGetAppliedTaskCompletions@@YA_KPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampTerminateDepShouldInvalidate@@YAKPEAU_HAM_TERMINATE_DEPENDENCY@@@Z
 */

__int64 __fastcall HampDepGroupGetTransitiveTaskCompletionsForHost(
        struct _HAM_DEPENDENCY_GROUP *a1,
        struct _RM_HAM_ACTIVITY_HOST *a2)
{
  __int64 v4; // r12
  unsigned __int64 Root; // rax
  _RTL_BALANCED_NODE **v6; // rax
  struct _RM_HAM_ACTIVITY_HOST *v7; // r9
  _RTL_BALANCED_NODE **i; // rax
  _RTL_BALANCED_NODE *v9; // r15
  int v10; // eax
  unsigned int v11; // eax
  unsigned __int64 v12; // rbx
  void *v13; // r14
  BOOLEAN v14; // r8
  int v15; // esi
  unsigned __int64 v16; // rax
  _RTL_BALANCED_NODE **v17; // rdi
  _RTL_RB_TREE Tree; // [rsp+20h] [rbp-10h] BYREF

  Tree.Root = 0LL;
  Tree.Min = 0LL;
  RtlRbInsertNodeEx(&Tree, 0LL, 0, (PRTL_BALANCED_NODE)((char *)a2 + 760));
  *((_DWORD *)a2 + 196) |= 2u;
  v4 = 0LL;
  while ( 1 )
  {
    Root = (unsigned __int64)Tree.Root;
    if ( (*(_BYTE *)&Tree.8 & 1) != 0 )
    {
      if ( !Tree.Root )
      {
        return v4;
      }
      Root = (unsigned __int64)&Tree ^ (unsigned __int64)Tree.Root;
    }
    if ( !Root )
    {
      return v4;
    }
    v6 = HampDepHostStackPop(&Tree);
    v4 |= HampHostGetAppliedTaskCompletions((struct _RM_HAM_ACTIVITY_HOST *)v6);
    for ( i = HampDepGroupFindFirstDependencyForHost(a1, v7);
          ;
          i = (_RTL_BALANCED_NODE **)HampDepGroupGetNextDependencyForHost((struct _HAM_HOST_DEPENDENCY *)v17) )
    {
      v17 = i;
      if ( !i )
      {
        break;
      }
      if ( *((_BYTE *)i + 40) == 3 && !HampTerminateDepShouldInvalidate((struct _HAM_TERMINATE_DEPENDENCY *)i) )
      {
        v9 = v17[7];
        v10 = (int)v9[32].16;
        if ( (v10 & 2) == 0 )
        {
          v11 = v10 | 2;
          *(_DWORD *)&v9[32].16 = v11;
          v12 = (unsigned __int64)Tree.Root;
          v13 = (void *)((v11 >> 2) & 3);
          if ( (*(_BYTE *)&Tree.8 & 1) != 0 )
          {
            if ( Tree.Root )
            {
              v12 = (unsigned __int64)&Tree ^ (unsigned __int64)Tree.Root;
            }
          }
          v14 = 0;
          v15 = *(_BYTE *)&Tree.8 & 1;
          if ( v12 )
          {
            while ( 1 )
            {
              if ( (int)HampDepHostStackCompareHosts(v13, (struct _RTL_BALANCED_NODE *)v12) < 0 )
              {
                v16 = *(_QWORD *)v12;
                if ( v15 )
                {
                  if ( !v16 )
                  {
                    goto LABEL_25;
                  }
                  v16 ^= v12;
                }
                if ( !v16 )
                {
LABEL_25:
                  v14 = 0;
                  break;
                }
              }
              else
              {
                v16 = *(_QWORD *)(v12 + 8);
                if ( v15 )
                {
                  if ( !v16 )
                  {
                    goto LABEL_19;
                  }
                  v16 ^= v12;
                }
                if ( !v16 )
                {
LABEL_19:
                  v14 = 1;
                  break;
                }
              }
              v12 = v16;
            }
          }
          RtlRbInsertNodeEx(&Tree, (PRTL_BALANCED_NODE)v12, v14, (_RTL_BALANCED_NODE *)((char *)v9 + 760));
        }
      }
    }
  }
}
