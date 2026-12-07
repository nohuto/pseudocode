/*
 * XREFs of ?SmCompressCtxCreateThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAPEAU_SM_COMPRESS_THREAD_PARAMS@1@PEAU_SM_COMPRESS_CONTEXT@1@K@Z
 * Callers:
 *     ?SmCompressCtxCreateThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@K@Z
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExReleaseRundownProtection_0
 */

_QWORD *__fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCreateThreadParams(_EX_RUNDOWN_REF *a1, int a2)
{
  __int64 v4; // rbx
  SIZE_T v5; // rdx
  unsigned int *v6; // rdi
  _QWORD *Pool2; // rax

  v4 = 0LL;
  if ( ExAcquireRundownProtection_0(a1 + 15) )
  {
    v5 = 40LL;
    v6 = (unsigned int *)&a1[16].Ptr + 1;
    if ( a2 )
    {
      v5 = *v6 + 4136LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'tCms');
    if ( Pool2 )
    {
      Pool2[1] = 0LL;
      Pool2[2] = 0LL;
      Pool2[3] = 0LL;
      Pool2[4] = 0LL;
      *Pool2 = a1;
      if ( a2 )
      {
        Pool2[3] = Pool2 + 5;
        Pool2[4] = (char *)Pool2 + *v6 + 40;
      }
      return Pool2;
    }
    else
    {
      ExReleaseRundownProtection_0(a1 + 15);
    }
  }
  return (_QWORD *)v4;
}
