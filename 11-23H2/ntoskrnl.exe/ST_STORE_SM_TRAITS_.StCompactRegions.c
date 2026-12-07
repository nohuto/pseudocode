/*
 * XREFs of ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 * Callers:
 *     ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StCompactionPerformInMem@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@K@Z
 *     ?StDmCurrentRegionSet@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmReuseCurrentRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_CURRENT_REGION@1@@Z
 * Callees:
 *     ?BTreeChangeKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAKPEAU1@PEAUSEARCH_RESULT@1@K@Z
 *     ?BTreeDelete@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeFindLeafSibling@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAU23@K@Z
 *     ?BTreeInsert@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeIteratorCleanup@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAUITERATOR@1@PEAU1@@Z
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultCleanup@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@K@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?StDmCheckForCompaction@?$ST_STORE@USM_TRAITS@@@@SA?AW4_ST_COMPACTION_CHECK_RESULT@@PEAU_ST_DATA_MGR@1@K@Z
 *     ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ?StDmpUpdateRegionState@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KJK@Z
 *     __security_check_cookie
 *     memmove
 *     memset
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StCompactRegions(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        int a6)
{
  __int64 v7; // r15
  __int64 v8; // rcx
  _WORD *v9; // rax
  int v10; // r13d
  _QWORD *v11; // r14
  int v12; // ebx
  __int64 v13; // r12
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  _DWORD **v16; // rax
  __int64 LeafSibling; // rax
  int v18; // r9d
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // r9d
  __int64 v23; // rbx
  int *v24; // rbx
  int v25; // r9d
  int v26; // r8d
  int v27; // edx
  unsigned int v28; // r10d
  unsigned int v29; // r11d
  __int64 v30; // rdx
  __int64 v31; // rbx
  __int64 v32; // r15
  int v33; // eax
  int v34; // edx
  int v35; // eax
  int v36; // eax
  int v37; // r8d
  int *v38; // r15
  int v39; // r12d
  int v40; // eax
  unsigned int v42; // [rsp+20h] [rbp-E0h]
  int v43; // [rsp+24h] [rbp-DCh]
  int v44; // [rsp+28h] [rbp-D8h]
  unsigned int v45; // [rsp+2Ch] [rbp-D4h]
  int v46; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v47; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v48; // [rsp+48h] [rbp-B8h]
  __int64 v49; // [rsp+50h] [rbp-B0h]
  __int64 v50; // [rsp+58h] [rbp-A8h]
  _WORD *v51; // [rsp+60h] [rbp-A0h]
  int *v52; // [rsp+68h] [rbp-98h]
  _WORD *v53; // [rsp+70h] [rbp-90h]
  _QWORD v54[22]; // [rsp+80h] [rbp-80h] BYREF

  v7 = a3;
  v50 = a2;
  v48 = a3;
  v42 = a5;
  v49 = a4;
  memset(v54, 0, 0xA8uLL);
  v8 = *(_QWORD *)(a1 + 1032);
  v43 = 0;
  v47 = 0LL;
  v9 = (_WORD *)(v8 + 2LL * a5);
  v53 = (_WORD *)(v8 + 2 * v7);
  v51 = v9;
  if ( v53 == v9 )
  {
    v10 = 0;
  }
  else
  {
    v10 = *v9 & 0x1FFF;
  }
  ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, *(_QWORD *)(a1 + 760));
  v11 = (_QWORD *)(a1 + 88);
  if ( (*(_DWORD *)(a1 + 120) & 1) != 0 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
      (struct B_TREE_NODE_HDR **)(a1 + 64),
      a1 + 88);
  }
  *(_DWORD *)(a1 + 120) &= ~1u;
  **(_DWORD **)(a1 + 760) = (_DWORD)v7 << *(_DWORD *)(a1 + 812);
  v12 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchKey(
          (struct B_TREE_NODE_HDR **)(a1 + 64),
          *(_DWORD *)(a1 + 768),
          a1 + 88);
  if ( v12 != -1073741818 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeIteratorFromSearchResult(
      (struct B_TREE_NODE_HDR **)(a1 + 64),
      (__int64)&v47,
      a1 + 88);
    v13 = v47;
    while ( 1 )
    {
      if ( v43 )
      {
        **(_DWORD **)(a1 + 760) = (_DWORD)v7 << *(_DWORD *)(a1 + 812);
        v12 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchKey(
                (struct B_TREE_NODE_HDR **)(a1 + 64),
                *(_DWORD *)(a1 + 768),
                a1 + 88);
        if ( v12 == -1073741818 )
        {
          break;
        }
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeIteratorCleanup(
          (__int64 *)&v47,
          (struct B_TREE_NODE_HDR **)(a1 + 64));
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeIteratorFromSearchResult(
          (struct B_TREE_NODE_HDR **)(a1 + 64),
          (__int64)&v47,
          a1 + 88);
        v13 = v47;
      }
      if ( !v13 )
      {
LABEL_66:
        v12 = 0;
        break;
      }
      v14 = *((_QWORD *)&v47 + 1) + 4LL;
      v15 = (unsigned __int16)*(_DWORD *)v13 + 4LL;
      *((_QWORD *)&v47 + 1) = v14;
      if ( v14 >= v13 + 4 * v15 )
      {
        if ( a1 == -64 )
        {
          v16 = 0LL;
        }
        else
        {
          v16 = (_DWORD **)(a1 + 80);
        }
        if ( **v16 == -1 )
        {
          LeafSibling = 3358LL;
          if ( **(_DWORD **)((a1 + 80) & -(__int64)(a1 != -64)) == -1 )
          {
            LeafSibling = *(_QWORD *)(v13 + 8);
          }
        }
        else
        {
          LeafSibling = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeFindLeafSibling(
                          (struct B_TREE_NODE_HDR **)(a1 + 64),
                          v13);
          if ( LeafSibling == -1 )
          {
            v14 = -1LL;
            goto LABEL_24;
          }
        }
        if ( LeafSibling )
        {
          v14 = LeafSibling + 16;
          *(_QWORD *)&v47 = LeafSibling;
          *((_QWORD *)&v47 + 1) = LeafSibling + 16;
          v13 = LeafSibling;
        }
        else
        {
          v14 = 0LL;
        }
      }
LABEL_24:
      if ( v14 == -1LL )
      {
        goto LABEL_65;
      }
      if ( !v14 )
      {
        goto LABEL_66;
      }
      v18 = *(_DWORD *)v14;
      v19 = (unsigned int)(*(_DWORD *)(a1 + 464) * (*(_DWORD *)v14 & *(_DWORD *)(a1 + 460)));
      v20 = (unsigned int)(*(_DWORD *)v14 >> *(_DWORD *)(a1 + 456));
      _BitScanReverse((unsigned int *)&v21, v20);
      v46 = v18;
      v22 = *(_DWORD *)(a1 + 808);
      v23 = *(_QWORD *)(*(_QWORD *)(a1 + 8 * v21 + 192) + 16 * (v20 ^ (unsigned int)(1 << v21)));
      LODWORD(v21) = *(_DWORD *)(a1 + 812);
      v24 = (int *)(*(unsigned int *)(a1 + 472) + v19 + v23);
      v52 = v24;
      v25 = *v24 & v22;
      if ( (unsigned int)*v24 >> v21 != (_DWORD)v7 )
      {
        goto LABEL_66;
      }
      v26 = *(_DWORD *)(a1 + 824);
      v27 = 4096;
      v28 = v42;
      if ( (v24[1] & 0xFFF) != 0 )
      {
        v27 = v24[1] & 0xFFF;
      }
      v45 = (unsigned int)(v27 + v26 + 15) >> 4;
      v29 = v26 + (-*(_DWORD *)(*(_QWORD *)(a1 + 1016) + 8LL) & (v27 + *(_DWORD *)(*(_QWORD *)(a1 + 1016) + 8LL) - 1));
      if ( v42 == (_DWORD)v7 || v45 + (*v51 & 0x1FFF) <= *(_DWORD *)(a1 + 816) )
      {
        v30 = v49;
      }
      else
      {
        v30 = v50;
        v10 = 0;
        v51 = v53;
        v43 = 0;
        v28 = v7;
        v49 = v50;
        v42 = v7;
      }
      if ( v25 != v10 || (_DWORD)v7 != v28 )
      {
        if ( !v30 )
        {
          v12 = -1073741802;
          break;
        }
        memmove((void *)(v30 + (unsigned int)(16 * v10)), (const void *)(v50 + (unsigned int)(16 * v25)), v29);
        ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, (__int64)v24);
        v31 = a1 + 96;
        v32 = a1 + 96;
        v33 = *(_DWORD *)(a1 + 112);
        v34 = v10 | (v42 << *(_DWORD *)(a1 + 812));
        v44 = v34;
        if ( v33 != -1 && v33 )
        {
          v32 = *v11 + 16LL * (unsigned int)(v33 - 1);
        }
        if ( *(_QWORD *)v32 == v13 )
        {
          *(_QWORD *)(v32 + 8) = *((_QWORD *)&v47 + 1);
        }
        else
        {
          B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
            (struct B_TREE_NODE_HDR **)(a1 + 64),
            a1 + 88);
          if ( *(_DWORD *)(a1 + 112) == -1 )
          {
            *(_OWORD *)v32 = v47;
          }
          else
          {
            B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchKey(
              (struct B_TREE_NODE_HDR **)(a1 + 64),
              *(_DWORD *)(v13 + 16),
              a1 + 88);
            v35 = *(_DWORD *)(a1 + 112);
            if ( v35 != -1 && v35 )
            {
              v31 = *v11 + 16LL * (unsigned int)(v35 - 1);
            }
            *(_QWORD *)(v31 + 8) = *((_QWORD *)&v47 + 1);
          }
          v34 = v44;
        }
        if ( !v43 )
        {
          **(_DWORD **)(a1 + 760) = v34;
          v36 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeChangeKey(
                  (_DWORD *)(a1 + 64),
                  a1 + 88,
                  *(_DWORD *)(a1 + 768));
          if ( v36 )
          {
            if ( v36 == -1 )
            {
LABEL_65:
              v12 = -1073741818;
              break;
            }
            v37 = v46;
            *v52 = v44;
            B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeChangeKey(
              (_DWORD *)(a1 + 64),
              a1 + 88,
              v37);
LABEL_58:
            LODWORD(v7) = v48;
            if ( v48 != v42 )
            {
              ST_STORE<SM_TRAITS>::StDmpUpdateRegionState(a1, v48, -v45, 1);
              ST_STORE<SM_TRAITS>::StDmpUpdateRegionState(a1, v42, v45, 0);
            }
            goto LABEL_60;
          }
          v43 = 1;
        }
        v38 = v52;
        **(_DWORD **)(a1 + 760) = *v52;
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeChangeKey(
          (_DWORD *)(a1 + 64),
          a1 + 88,
          *(_DWORD *)(a1 + 768));
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeIteratorCleanup(
          (__int64 *)&v47,
          (struct B_TREE_NODE_HDR **)(a1 + 64));
        v39 = v46;
        *v38 = v44;
        v46 = v39;
        v54[0] = &v54[5];
        v47 = 0LL;
        v54[1] = 0LL;
        v54[2] = 0LL;
        v54[4] = 0LL;
        v54[3] = 0x800000000LL;
        v12 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeInsert(
                (struct B_TREE_NODE_HDR **)(a1 + 64),
                &v46,
                (__int64)v54);
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultCleanup(
          (struct B_TREE_NODE_HDR **)(a1 + 64),
          (__int64)v54,
          1);
        if ( v12 < 0 )
        {
          *v38 = **(_DWORD **)(a1 + 760);
          B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeChangeKey(
            (_DWORD *)(a1 + 64),
            a1 + 88,
            v39);
          break;
        }
        v40 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeDelete(
                (struct B_TREE_NODE_HDR **)(a1 + 64),
                *(_DWORD *)(a1 + 768),
                a1 + 88);
        v12 = v40;
        if ( v40 < 0 )
        {
          if ( v40 != -1073741818 )
          {
            NT_ASSERT("(((NTSTATUS)(Status)) >= 0) || Status == ((NTSTATUS)0xC0000006L)");
          }
          break;
        }
        v13 = v47;
        goto LABEL_58;
      }
LABEL_60:
      v10 += v45;
      if ( a6 && (unsigned int)ST_STORE<SM_TRAITS>::StDmCheckForCompaction(a1, 0) != 2 )
      {
        v12 = -2147483634;
        break;
      }
    }
  }
  B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeIteratorCleanup(
    (__int64 *)&v47,
    (struct B_TREE_NODE_HDR **)(a1 + 64));
  return (unsigned int)v12;
}
