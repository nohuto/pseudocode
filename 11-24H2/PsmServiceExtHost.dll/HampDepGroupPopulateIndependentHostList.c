/*
 * XREFs of ?HampDepGroupPopulateIndependentHostList@@YAXPEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@PEAU_HAM_DEP_HOST_STACK@@@Z
 * Callers:
 *     ?HampDepGroupRunStateChangeWorkerIteration@@YAJPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?HampHostCheckSetStaticDonation@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 */

void __fastcall HampDepGroupPopulateIndependentHostList(struct _HAM_DEPENDENCY_WORKER_CONTEXT **a1, _RTL_RB_TREE *a2)
{
  struct _HAM_DEPENDENCY_WORKER_CONTEXT *i; // rdi
  char *v5; // rbp
  __int64 v6; // rdx
  unsigned int v7; // r8d
  unsigned __int64 Root; // rdx
  BOOLEAN v9; // al
  unsigned int v10; // r8d
  _RTL_BALANCED_NODE *v11; // rax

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
      if ( (*(_BYTE *)&a2->8 & 1) != 0 )
      {
        if ( Root )
        {
          Root ^= (unsigned __int64)a2;
        }
      }
      v9 = 0;
      if ( Root )
      {
        v10 = (v7 >> 2) & 3;
        while ( 1 )
        {
          if ( v10 > ((*(_DWORD *)(Root + 24) >> 2) & 3u) )
          {
            v11 = *(_RTL_BALANCED_NODE **)Root;
            if ( (*(_BYTE *)&a2->8 & 1) != 0 )
            {
              if ( !v11 )
              {
LABEL_18:
                v9 = 0;
                break;
              }
              v11 = (_RTL_BALANCED_NODE *)(Root ^ (unsigned __int64)v11);
            }
            if ( !v11 )
            {
              goto LABEL_18;
            }
          }
          else
          {
            v11 = *(_RTL_BALANCED_NODE **)(Root + 8);
            if ( (*(_BYTE *)&a2->8 & 1) != 0 )
            {
              if ( !v11 )
              {
LABEL_10:
                v9 = 1;
                break;
              }
              v11 = (_RTL_BALANCED_NODE *)(Root ^ (unsigned __int64)v11);
            }
            if ( !v11 )
            {
              goto LABEL_10;
            }
          }
          Root = (unsigned __int64)v11;
        }
      }
      RtlRbInsertNodeEx(a2, (PRTL_BALANCED_NODE)Root, v9, (PRTL_BALANCED_NODE)(v5 + 760));
      *((_DWORD *)v5 + 196) |= 2u;
    }
  }
}
