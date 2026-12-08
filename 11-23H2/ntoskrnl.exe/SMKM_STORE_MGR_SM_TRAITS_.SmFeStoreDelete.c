/*
 * XREFs of ?SmFeStoreDelete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@K@Z
 * Callers:
 *     ?SmStoreMgrCallback@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_LIST@@PEAXW4_SMKM_CALLBACK_TYPE@@@Z
 * Callees:
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     ?SmFeDeleteEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAUSEARCH_RESULT@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@PEAUITERATOR@3@PEAUSMKM_FRONTEND_ENTRY@1@@Z
 *     __security_check_cookie
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     memset
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmFeStoreDelete(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rax
  struct _KTHREAD *v9; // rax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13[4]; // [rsp+20h] [rbp-A9h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-89h] BYREF
  int v15; // [rsp+58h] [rbp-71h]
  int v16; // [rsp+5Ch] [rbp-6Dh]
  __int64 v17; // [rsp+60h] [rbp-69h]
  _BYTE v18[136]; // [rsp+68h] [rbp-61h] BYREF

  memset(v18, 0, 0x80uLL);
  v14[1] = 0LL;
  v14[2] = 0LL;
  v17 = 0LL;
  v15 = 0;
  v14[0] = v18;
  v16 = 8;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 440), 0);
  v5 = *(_QWORD *)(a1 + 448);
  *(_OWORD *)v13 = 0LL;
  if ( v5 )
  {
    while ( !*(_BYTE *)(v5 + 3) )
    {
      v5 = *(_QWORD *)(v5 + 8);
    }
    v13[0] = v5;
    v13[1] = v5 + 8;
    goto LABEL_3;
  }
LABEL_2:
  v5 = v13[0];
LABEL_3:
  while ( v5 )
  {
    v6 = v13[1] + 8;
    v7 = (unsigned __int16)*(_DWORD *)v5 + 2LL;
    v13[1] = v6;
    if ( v6 >= v5 + 8 * v7 )
    {
      v8 = *(_QWORD *)(v5 + 8);
      if ( v8 )
      {
        v5 = *(_QWORD *)(v5 + 8);
        v13[0] = v8;
        v13[1] = v8 + 16;
      }
      v6 = (v8 + 16) & -(__int64)(v8 != 0);
    }
    if ( !v6 )
    {
      break;
    }
    if ( *(unsigned __int16 *)(v6 + 4) == a2 )
    {
      v11 = *(_DWORD *)v6;
      *(_BYTE *)(v6 + 6) = 0;
      SMKM_STORE_MGR<SM_TRAITS>::SmFeDeleteEntry(a1, (__int64)v14, v13);
      B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
        (__int64 *)(a1 + 448),
        v11,
        (__int64)v14);
      B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorFromSearchResult(
        v12,
        (__int64)v13,
        (__int64)v14);
      goto LABEL_2;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 440), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(a1 + 440));
  }
  KeAbPostRelease(a1 + 440);
  v9 = KeGetCurrentThread();
  if ( v9->SpecialApcDisable++ == -1
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v9->ApcState.ApcListHead[0].Flink != &v9->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
