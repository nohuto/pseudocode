/*
 * XREFs of ?SmStSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SM_STORE_SWAP_OPERATION@@@Z
 * Callers:
 *     ?SmSwapStore@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_SM_STORE_SWAP_OPERATION@@@Z
 * Callees:
 *     ?SmStOutSwapPrepareStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 *     ?SmStOutSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 *     __security_check_cookie
 *     ExAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     SmPerformStoreSwapOperation
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStSwapStore(__int64 a1, int a2)
{
  _KPROCESS *v4; // rcx
  int v5; // ebx
  __int64 *v6; // rsi
  unsigned int v7; // ebx
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int64 *v10; // rdi
  struct _KTHREAD *v11; // rax
  bool v12; // zf
  unsigned int v13; // eax
  _OWORD v14[3]; // [rsp+28h] [rbp-50h] BYREF

  v4 = *(_KPROCESS **)(a1 + 6584);
  memset(v14, 0, sizeof(v14));
  KiStackAttachProcess(v4, 0, (__int64)v14);
  if ( !a2 )
  {
    v13 = SMKM_STORE<SM_TRAITS>::SmStOutSwapPrepareStore(a1);
    goto LABEL_21;
  }
  v5 = a2 - 1;
  if ( !v5 )
  {
    v13 = SMKM_STORE<SM_TRAITS>::SmStOutSwapStore(a1);
LABEL_21:
    v7 = v13;
    goto LABEL_6;
  }
  if ( v5 == 1 )
  {
    v6 = *(__int64 **)(a1 + 6568);
    if ( (unsigned __int64)v6 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      if ( v6 == (__int64 *)_InterlockedCompareExchange64(
                              (volatile signed __int64 *)(a1 + 6568),
                              -1LL,
                              (signed __int64)v6) )
      {
        if ( *v6 )
        {
          v7 = SmPerformStoreSwapOperation(2, *v6);
        }
        else
        {
          v7 = -1073741661;
        }
        _InterlockedExchange64((volatile __int64 *)(a1 + 6568), 0LL);
        CurrentThread = KeGetCurrentThread();
        v10 = (unsigned __int64 *)(a1 + 6024);
        --CurrentThread->SpecialApcDisable;
        ExAcquirePushLockSharedEx(v10, 0);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)v10);
        }
        KeAbPostRelease((ULONG_PTR)v10);
        v11 = KeGetCurrentThread();
        v12 = v11->SpecialApcDisable++ == -1;
        if ( v12 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v11->ApcState.ApcListHead[0].Flink != &v11->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        ExFreePoolWithTag(v6, 0);
      }
      else
      {
        v7 = -1073740682;
      }
    }
    else
    {
      v7 = -1073741661;
    }
  }
  else
  {
    v7 = -1073741811;
  }
LABEL_6:
  KiUnstackDetachProcess((__int64 *)v14, 0);
  return v7;
}
