/*
 * XREFs of ?BTreeInsertEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAK@Z
 * Callers:
 *     ?BTreeInsert@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSplitChild@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?StDmpSinglePageInsert@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_PAGE_RECORD@1@@Z
 * Callees:
 *     ?BTreeNewNode@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@KK@Z
 *     ?BTreeRedistribute@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSplitChild@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     memmove
 *     SmArrayGrow
 */

__int64 __fastcall B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeInsertEx(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  char *v3; // rax
  unsigned int v4; // ebx
  unsigned int v8; // ecx
  int v9; // edi
  char *v10; // rax
  char **v11; // rsi
  char *v12; // rdi
  unsigned int v13; // r12d
  __int64 v14; // rax
  __int64 v15; // rbp
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r9
  int v21; // edx
  char *v22; // r8
  int v23; // edx
  char v24; // al
  int v25; // ebp
  __int64 v26; // rcx
  void **v27; // rdx
  struct NP_CONTEXT::NP_CTX *v28; // rcx
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // rax
  void **v32; // rdx
  __int64 v33; // rax
  unsigned __int64 v34; // rcx
  void **v35; // rax
  struct NP_CONTEXT::NP_CTX *v36; // rcx
  char *v37; // rsi
  int v38; // eax

  v3 = *(char **)a1;
  v4 = 0;
  v8 = 0;
  if ( v3 )
  {
    v8 = (unsigned __int8)v3[2];
  }
  v9 = *(_DWORD *)(a2 + 24);
  if ( *(_DWORD *)(a2 + 28) <= v8 && !(unsigned int)SmArrayGrow(v8, a2, (unsigned int *)(a2 + 28), (const void **)a2) )
  {
    return (unsigned int)-1073741670;
  }
  if ( v9 )
  {
    v11 = (char **)(*(_QWORD *)a2 + 16LL * (unsigned int)(v9 - 1));
  }
  else
  {
    v10 = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeNewNode(
            a1,
            1LL,
            1);
    *(_QWORD *)a1 = v10;
    if ( !v10 )
    {
      return (unsigned int)-1073741670;
    }
    v11 = *(char ***)a2;
    *v11 = v10;
    v11[1] = (char *)(*(_QWORD *)a1 + 16LL);
    ++*(_DWORD *)(a2 + 24);
  }
  v12 = *v11;
  v13 = (*v11)[3] != 0 ? 1020 : 255;
  if ( (unsigned __int16)*(_DWORD *)*v11 >= v13 )
  {
    v14 = v11[1] - v12 - 16;
    v15 = v14 >> 2;
    v16 = v14 >> 4;
    if ( !(*v11)[3] )
    {
      LODWORD(v15) = v16;
    }
    if ( v12 == *(char **)a1 )
    {
      v20 = 0LL;
      v19 = 0LL;
      v18 = 0LL;
    }
    else
    {
      v17 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeRedistribute(
              a1,
              a2);
      v18 = (unsigned __int64)*(v11 - 1);
      v19 = v17;
      v20 = v18 + 32LL * ((v17 & 1) == 0) - 16;
    }
    v21 = (unsigned __int16)*(_DWORD *)v12;
    if ( v21 < v13 )
    {
      if ( (v19 & 1) != 0 )
      {
        v22 = (char *)(v19 & 0xFFFFFFFFFFFFFFFEuLL);
        v23 = v15 + v21 - v13;
        if ( v12[3] )
        {
          if ( v23 > 0 )
          {
LABEL_20:
            if ( v12 == v22 )
            {
LABEL_21:
              *(v11 - 1) = (char *)v20;
              goto LABEL_43;
            }
            v18 = v20;
LABEL_43:
            *v11 = v12;
            v31 = v23;
            if ( v12[3] )
            {
              v32 = (void **)(v18 - 8);
              v11[1] = &v12[4 * v31 + 16];
              v33 = (__int64)*(v11 - 2);
              v34 = v33 + 16;
              v35 = (void **)(v33 + 8);
              if ( v18 <= v34 )
              {
                v32 = v35;
              }
              v36 = (struct NP_CONTEXT::NP_CTX *)((a1 + 16) & -(__int64)(a1 != 0));
              if ( **(_DWORD **)v36 != -1 )
              {
                NP_CONTEXT::NpLeafDerefInternal(v36, v32);
              }
            }
            else
            {
              v11[1] = &v12[16 * v23 + 16];
            }
            goto LABEL_49;
          }
        }
        else
        {
          if ( v23 >= 0 )
          {
            goto LABEL_20;
          }
          ++v23;
        }
        v12 = v22;
        v23 += (unsigned __int16)*(_DWORD *)v22;
        goto LABEL_21;
      }
      if ( (int)v15 > v21 )
      {
        v24 = v12[3];
        v25 = v15 - v21;
        v12 = (char *)v19;
        *(v11 - 1) = (char *)v20;
        goto LABEL_38;
      }
      v18 = v20;
      goto LABEL_42;
    }
    if ( v19 && v12[3] )
    {
      v26 = (__int64)*(v11 - 2);
      v27 = (void **)(v20 - 8);
      if ( v20 <= v26 + 16 )
      {
        v27 = (void **)(v26 + 8);
      }
      v28 = (struct NP_CONTEXT::NP_CTX *)((a1 + 16) & -(__int64)(a1 != 0));
      if ( **(_DWORD **)v28 != -1 )
      {
        NP_CONTEXT::NpLeafDerefInternal(v28, v27);
      }
    }
    v29 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSplitChild(
            (char **)a1,
            a2);
    if ( v29 )
    {
      v11 = (char **)(*(_QWORD *)a2 + 16LL * (unsigned int)(*(_DWORD *)(a2 + 24) - 1));
      v30 = (unsigned __int16)*(_DWORD *)v12;
      v18 = (unsigned __int64)*(v11 - 1);
      if ( (int)v15 > v30 )
      {
        v25 = v15 - v30;
        v24 = v12[3];
        v12 = (char *)v29;
        *(v11 - 1) = (char *)(v18 + 16);
LABEL_38:
        v23 = v25 - 1;
        if ( v24 )
        {
          v23 = v25;
        }
        goto LABEL_43;
      }
      v18 += 16LL;
LABEL_42:
      v23 = v15;
      goto LABEL_43;
    }
    return (unsigned int)-1073741670;
  }
LABEL_49:
  v37 = v11[1];
  v38 = *(_DWORD *)v12;
  if ( v12[3] )
  {
    memmove(v37 + 4, v37, (size_t)&v12[4LL * (unsigned __int16)v38 + 16 - (_QWORD)v37]);
    *(_DWORD *)v37 = *a3;
    ++*(_QWORD *)(a1 + 8);
  }
  else
  {
    memmove(v37 + 16, v37, (size_t)&v12[16 * ((unsigned __int16)v38 + 1LL) - (_QWORD)v37]);
    *(_OWORD *)v37 = *(_OWORD *)a3;
  }
  ++*(_WORD *)v12;
  return v4;
}
