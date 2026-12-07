/*
 * XREFs of ?SmFeReadInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@PEAKPEA_K2@Z
 * Callers:
 *     ?SmReadPickStore@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAKPEAPEAU?$SMKM_STORE@USM_TRAITS@@@@2@Z
 * Callees:
 *     ?SmFeCheckPresent@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@PEAK2@Z
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmFeReadInitiate(
        __int64 a1,
        unsigned int *a2,
        unsigned int *a3,
        _QWORD *a4,
        int *a5)
{
  struct _KTHREAD *CurrentThread; // rax
  signed __int64 *v6; // rdi
  unsigned int v7; // r15d
  int *v12; // rbp
  unsigned int v13; // ebx
  int v14; // ecx
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct _KTHREAD *v18; // rax
  bool v19; // zf
  unsigned int v21; // [rsp+50h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v6 = (signed __int64 *)(a1 + 440);
  v7 = *a3;
  v21 = *a3;
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockSharedEx((PULONG_PTR)(a1 + 440), 0);
  v12 = a5;
  v13 = SMKM_STORE_MGR<SM_TRAITS>::SmFeCheckPresent(a1, a2, &v21, a5);
  if ( v13 != 1024 )
  {
    v14 = *(_DWORD *)(a1 + 1856);
    if ( ((v14 & 4) != 0 || !*v12) && ((v15 = v21, v21 == v7) || (v14 & 8) != 0) )
    {
      *a4 = 0LL;
      *a3 = v15;
    }
    else
    {
      v13 = 1024;
    }
  }
  if ( _InterlockedCompareExchange64(v6, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v6);
  }
  KeAbPostRelease((ULONG_PTR)v6);
  v18 = KeGetCurrentThread();
  v19 = v18->SpecialApcDisable++ == -1;
  if ( v19 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v18->ApcState.ApcListHead[0].Flink != &v18->152 )
  {
    KiCheckForKernelApcDelivery(v17, v16);
  }
  return v13;
}
