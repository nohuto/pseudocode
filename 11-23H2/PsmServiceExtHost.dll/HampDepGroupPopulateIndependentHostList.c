/*
 * XREFs of ?HampDepGroupPopulateIndependentHostList@@YAXPEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@PEAU_HAM_DEP_HOST_STACK@@@Z
 * Callers:
 *     ?HampDepGroupRunStateChangeWorkerIteration@@YAJPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?HampDepHostStackCompareHosts@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?HampHostCheckSetStaticDonation@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 */

void __fastcall HampDepGroupPopulateIndependentHostList(struct _HAM_DEPENDENCY_WORKER_CONTEXT **a1, _RTL_RB_TREE *a2)
{
  struct _HAM_DEPENDENCY_WORKER_CONTEXT *i; // rsi
  char *v5; // r13
  __int64 v6; // r8
  unsigned int v7; // ecx
  unsigned __int64 Root; // rbx
  void *v9; // r14
  BOOLEAN v10; // r8
  int v11; // ebp
  unsigned __int64 v12; // rax

  a2->Root = 0LL;
  a2->Min = 0LL;
  for ( i = *a1; i != (struct _HAM_DEPENDENCY_WORKER_CONTEXT *)a1; i = *(struct _HAM_DEPENDENCY_WORKER_CONTEXT **)i )
  {
    v5 = (char *)i - 744;
    *((_QWORD *)i + 29) = 0LL;
    HampHostCheckSetStaticDonation((struct _HAM_DEPENDENCY_WORKER_CONTEXT *)((char *)i - 744));
    v6 = *((_QWORD *)i - 10);
    v7 = (4 * ((v6 & 0x300000000LL) != 0)) | *((_DWORD *)i + 10) & 0xFFFFFFF3;
    *((_DWORD *)i + 10) = v7;
    if ( (v6 & 0x1000000000LL) != 0 )
    {
      Root = (unsigned __int64)a2->Root;
      v9 = (void *)(((unsigned __int64)v7 >> 2) & 3);
      if ( (*(_BYTE *)&a2->8 & 1) != 0 )
      {
        if ( Root )
        {
          Root ^= (unsigned __int64)a2;
        }
      }
      v10 = 0;
      v11 = *(_BYTE *)&a2->8 & 1;
      if ( Root )
      {
        while ( 1 )
        {
          if ( (int)HampDepHostStackCompareHosts(v9, (struct _RTL_BALANCED_NODE *)Root) < 0 )
          {
            v12 = *(_QWORD *)Root;
            if ( v11 )
            {
              if ( !v12 )
              {
                goto LABEL_17;
              }
              v12 ^= Root;
            }
            if ( !v12 )
            {
LABEL_17:
              v10 = 0;
              break;
            }
          }
          else
          {
            v12 = *(_QWORD *)(Root + 8);
            if ( v11 )
            {
              if ( !v12 )
              {
                goto LABEL_18;
              }
              v12 ^= Root;
            }
            if ( !v12 )
            {
LABEL_18:
              v10 = 1;
              break;
            }
          }
          Root = v12;
        }
      }
      RtlRbInsertNodeEx(a2, (PRTL_BALANCED_NODE)Root, v10, (PRTL_BALANCED_NODE)(v5 + 760));
      *((_DWORD *)v5 + 196) |= 2u;
    }
  }
}
