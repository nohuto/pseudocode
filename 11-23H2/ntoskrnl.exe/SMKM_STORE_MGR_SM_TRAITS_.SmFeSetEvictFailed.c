/*
 * XREFs of ?SmFeSetEvictFailed@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 * Callers:
 *     ?SmpPageEvict@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@KPEAX@Z
 * Callees:
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     __security_check_cookie
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     memset
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmFeSetEvictFailed(__int64 a1, unsigned int *a2, int a3)
{
  unsigned int v3; // ebx
  int v6; // r15d
  struct _KTHREAD *CurrentThread; // rax
  __m128i *v8; // rax
  __int64 v9; // r9
  unsigned __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int64 v12; // rax
  struct _KTHREAD *v13; // rax
  _BYTE *v15; // [rsp+30h] [rbp-89h] BYREF
  _QWORD v16[2]; // [rsp+38h] [rbp-81h] BYREF
  int v17; // [rsp+48h] [rbp-71h]
  int v18; // [rsp+4Ch] [rbp-6Dh]
  __int64 v19; // [rsp+50h] [rbp-69h]
  _BYTE v20[136]; // [rsp+58h] [rbp-61h] BYREF

  v3 = *a2;
  memset(v20, 0, 0x80uLL);
  v16[0] = 0LL;
  v16[1] = 0LL;
  v19 = 0LL;
  v17 = 0;
  v15 = v20;
  v18 = 8;
  v6 = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 440), 0);
  B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
    (__int64 *)(a1 + 448),
    v3,
    (__int64)&v15);
  if ( v17 == -1 || !v17 )
  {
    v8 = (__m128i *)v16;
  }
  else
  {
    v8 = (__m128i *)&v15[16 * (v17 - 1)];
  }
  v9 = v8->m128i_i64[0];
  v10 = _mm_srli_si128(*v8, 8).m128i_u64[0] - 8;
  do
  {
    if ( v9 )
    {
      v10 += 8LL;
      v11 = v10;
      if ( v10 >= v9 + 8 * ((unsigned __int64)(unsigned __int16)*(_DWORD *)v9 + 2) )
      {
        v12 = *(_QWORD *)(v9 + 8);
        if ( v12 )
        {
          v9 = *(_QWORD *)(v9 + 8);
          v10 = v12 + 16;
        }
        v11 = (v12 + 16) & ((unsigned __int128)-(__int128)v12 >> 64);
      }
    }
    else
    {
      v11 = 0LL;
    }
    *(_BYTE *)(v11 + 7) |= 1u;
    ++v6;
    *(_BYTE *)(v11 + 6) = 3;
  }
  while ( v6 != a3 );
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 440), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 440));
  }
  KeAbPostRelease(a1 + 440);
  v13 = KeGetCurrentThread();
  if ( v13->SpecialApcDisable++ == -1
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v13->ApcState.ApcListHead[0].Flink != &v13->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
