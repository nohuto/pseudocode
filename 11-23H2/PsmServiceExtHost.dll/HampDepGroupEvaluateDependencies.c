/*
 * XREFs of ?HampDepGroupEvaluateDependencies@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEP_HOST_STACK@@@Z
 * Callers:
 *     ?HampDepGroupRunStateChangeWorkerIteration@@YAJPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?HampActGetDependencyAction@@YA?AW4_HAM_DEPENDENCY_ACTION@@PEAU_HAM_HOST_DEPENDENCY@@K@Z
 *     ?HampDepGroupFindFirstDependencyForHost@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampDepGroupGetFirstDependency@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupGetNextDependency@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU1@@Z
 *     ?HampDepGroupGetNextDependencyForHost@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU1@@Z
 *     ?HampDepHostStackCompareHosts@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?HampDepHostStackIsEmpty@@YAKPEAU_HAM_DEP_HOST_STACK@@@Z
 *     ?HampTerminateDepShouldInvalidate@@YAKPEAU_HAM_TERMINATE_DEPENDENCY@@@Z
 */

void __fastcall HampDepGroupEvaluateDependencies(struct _HAM_DEPENDENCY_GROUP *a1, _RTL_RB_TREE *a2)
{
  struct _HAM_HOST_DEPENDENCY *i; // rax
  _RTL_RB_TREE *v5; // rcx
  PRTL_BALANCED_NODE Min; // rax
  _RTL_BALANCED_NODE *v7; // rdi
  _RTL_BALANCED_NODE **v8; // rdi
  _RTL_BALANCED_NODE **j; // rax
  struct _HAM_HOST_DEPENDENCY *v10; // r14
  struct _HAM_HOST_DEPENDENCY *k; // rax
  struct _HAM_HOST_DEPENDENCY *v12; // rbx
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r15
  int v16; // r8d
  unsigned int v17; // r9d
  __int64 v18; // rcx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rdi
  void *v21; // rsi
  BOOLEAN v22; // r8
  int v23; // ebp
  unsigned __int64 v24; // rax
  unsigned __int64 Root; // rdi
  void *v26; // rbp
  BOOLEAN v27; // r8
  int v28; // esi
  unsigned __int64 v29; // rax
  char v30; // al
  _DWORD *v31; // r8
  _DWORD *v32; // r9
  int v33; // ecx
  char v34; // dl
  int v35; // r11d
  _RTL_BALANCED_NODE **v36; // [rsp+60h] [rbp+18h]

  for ( i = HampDepGroupGetFirstDependency(a1); i; i = HampDepGroupGetNextDependency(i) )
  {
    *((_DWORD *)i + 8) = 0;
  }
LABEL_3:
  if ( !(unsigned int)HampDepHostStackIsEmpty((unsigned __int64)a2) )
  {
    Min = a2->Min;
    if ( ((unsigned __int8)Min & 1) != 0 )
    {
      if ( Min == (PRTL_BALANCED_NODE)1 )
      {
        v7 = 0LL;
      }
      else
      {
        v7 = (_RTL_BALANCED_NODE *)((unsigned __int64)Min ^ ((unsigned __int64)a2 | 1));
      }
    }
    else
    {
      v7 = a2->Min;
    }
    RtlRbRemoveNode(v5, v7);
    v7->ParentValue = -1LL;
    v8 = &v7[-32].Children[1];
    v36 = v8;
    for ( j = HampDepGroupFindFirstDependencyForHost(a1, (struct _RM_HAM_ACTIVITY_HOST *)v8);
          ;
          j = (_RTL_BALANCED_NODE **)HampDepGroupGetNextDependencyForHost(v10) )
    {
      v10 = (struct _HAM_HOST_DEPENDENCY *)j;
      if ( !j )
      {
        goto LABEL_3;
      }
      if ( *((_BYTE *)j + 40) != 3 )
      {
        v13 = *((_DWORD *)j + 9);
        *((_DWORD *)j + 8) |= 8u;
        if ( HampActGetDependencyAction((__int64 *)j, 2 * (v13 & 1)) != 3 )
        {
          v14 = *((_DWORD *)v8 + 196) >> 2;
          v15 = *(_QWORD *)(*(_QWORD *)v10 + 80LL);
          v16 = *(_DWORD *)(v15 + 784) >> 2;
          v17 = v16 & 3;
          if ( v17 <= (v14 & 3u) )
          {
            LOBYTE(v16) = v14;
          }
          *(_DWORD *)(v15 + 784) ^= ((unsigned __int8)*(_DWORD *)(v15 + 784) ^ (unsigned __int8)(4 * v16)) & 0xC;
          v18 = *(_QWORD *)v10;
          *(_QWORD *)(v18 + 432) |= 0x20uLL;
          *(_DWORD *)(v18 + 480) ^= (*(_DWORD *)(v18 + 480) ^ (*(_DWORD *)(v15 + 784) >> 2)) & 3;
          v19 = *(unsigned int *)(v15 + 784);
          if ( (v19 & 2) != 0 )
          {
            if ( v17 >= (((unsigned int)v19 >> 2) & 3) )
            {
              continue;
            }
            RtlRbRemoveNode(a2, (PRTL_BALANCED_NODE)(v15 + 760));
            *(_QWORD *)(v15 + 776) = -1LL;
            Root = (unsigned __int64)a2->Root;
            v26 = (void *)((*(_DWORD *)(v15 + 784) >> 2) & 3);
            if ( (*(_BYTE *)&a2->8 & 1) != 0 && Root )
            {
              Root ^= (unsigned __int64)a2;
            }
            v27 = 0;
            v28 = *(_BYTE *)&a2->8 & 1;
            if ( Root )
            {
              while ( 1 )
              {
                if ( (int)HampDepHostStackCompareHosts(v26, (struct _RTL_BALANCED_NODE *)Root) < 0 )
                {
                  v29 = *(_QWORD *)Root;
                  if ( v28 )
                  {
                    if ( !v29 )
                    {
                      goto LABEL_54;
                    }
                    v29 ^= Root;
                  }
                  if ( !v29 )
                  {
LABEL_54:
                    v27 = 0;
                    break;
                  }
                }
                else
                {
                  v29 = *(_QWORD *)(Root + 8);
                  if ( v28 )
                  {
                    if ( !v29 )
                    {
                      goto LABEL_48;
                    }
                    v29 ^= Root;
                  }
                  if ( !v29 )
                  {
LABEL_48:
                    v27 = 1;
                    break;
                  }
                }
                Root = v29;
              }
            }
            RtlRbInsertNodeEx(a2, (PRTL_BALANCED_NODE)Root, v27, (PRTL_BALANCED_NODE)(v15 + 760));
          }
          else
          {
            v20 = (unsigned __int64)a2->Root;
            v21 = (void *)((v19 >> 2) & 3);
            if ( (*(_BYTE *)&a2->8 & 1) != 0 )
            {
              if ( v20 )
              {
                v20 ^= (unsigned __int64)a2;
              }
            }
            v22 = 0;
            v23 = *(_BYTE *)&a2->8 & 1;
            if ( v20 )
            {
              while ( 1 )
              {
                if ( (int)HampDepHostStackCompareHosts(v21, (struct _RTL_BALANCED_NODE *)v20) < 0 )
                {
                  v24 = *(_QWORD *)v20;
                  if ( v23 )
                  {
                    if ( !v24 )
                    {
                      goto LABEL_36;
                    }
                    v24 ^= v20;
                  }
                  if ( !v24 )
                  {
LABEL_36:
                    v22 = 0;
                    break;
                  }
                }
                else
                {
                  v24 = *(_QWORD *)(v20 + 8);
                  if ( v23 )
                  {
                    if ( !v24 )
                    {
                      goto LABEL_30;
                    }
                    v24 ^= v20;
                  }
                  if ( !v24 )
                  {
LABEL_30:
                    v22 = 1;
                    break;
                  }
                }
                v20 = v24;
              }
            }
            RtlRbInsertNodeEx(a2, (PRTL_BALANCED_NODE)v20, v22, (PRTL_BALANCED_NODE)(v15 + 760));
            *(_DWORD *)(v15 + 784) |= 2u;
          }
          v8 = v36;
        }
      }
    }
  }
  for ( k = HampDepGroupGetFirstDependency(a1); ; k = HampDepGroupGetNextDependency(v12) )
  {
    v12 = k;
    if ( !k )
    {
      break;
    }
    v30 = *((_BYTE *)k + 40);
    if ( v30 == 1 )
    {
      if ( *(_QWORD *)(*((_QWORD *)v12 + 6) + 816LL) > *((_QWORD *)v12 + 8)
        || *(_QWORD *)(*((_QWORD *)v12 + 7) + 816LL) > *((_QWORD *)v12 + 9) )
      {
        v31 = (_DWORD *)((char *)v12 + 36);
        *((_DWORD *)v12 + 9) |= 1u;
      }
      else
      {
        v31 = (_DWORD *)((char *)v12 + 36);
      }
    }
    else
    {
      v31 = (_DWORD *)((char *)v12 + 36);
      if ( v30 == 3 && HampTerminateDepShouldInvalidate(v12) )
      {
        *v32 |= 1u;
      }
    }
    v33 = 2 * (*v31 & 1);
    v34 = v33 | 1;
    if ( (*((_DWORD *)v12 + 8) & 8) == 0 )
    {
      v34 = v33;
    }
    LOBYTE(v35) = HampActGetDependencyAction((__int64 *)v12, v34);
    *((_DWORD *)v12 + 8) ^= (*((_DWORD *)v12 + 8) ^ v35) & 7;
  }
}
