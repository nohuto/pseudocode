/*
 * XREFs of ?SmPerformStoreMaintenance@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_ST_MAINTENANCE_TYPE@@@Z
 * Callers:
 *     ?SmSwapStore@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_SM_STORE_SWAP_OPERATION@@@Z
 * Callees:
 *     ?SmStoreRequest@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@KPEAU_SM_WORK_ITEM@1@PEAU_KEVENT@@PEAU_IO_STATUS_BLOCK@@@Z
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeWaitForSingleObject
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmPerformStoreMaintenance(__int64 a1, __int64 a2, int a3)
{
  _OWORD *Pool2; // rax
  void *v7; // rdi
  int LowPart; // ebx
  int v9; // ebx
  unsigned int v10; // edx
  LARGE_INTEGER v12[2]; // [rsp+30h] [rbp-30h] BYREF
  __int16 Object; // [rsp+40h] [rbp-20h] BYREF
  char v14; // [rsp+42h] [rbp-1Eh]
  char v15; // [rsp+43h] [rbp-1Dh]
  int v16; // [rsp+44h] [rbp-1Ch]
  _QWORD v17[3]; // [rsp+48h] [rbp-18h] BYREF

  v15 = 0;
  *(_OWORD *)&v12[0].LowPart = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'dWms');
  v7 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 0LL;
    Pool2[1] = 0LL;
    *((_QWORD *)Pool2 + 4) = 0LL;
    v9 = *((_DWORD *)Pool2 + 2) ^ a3;
    *(_DWORD *)Pool2 = 5;
    *((_DWORD *)Pool2 + 2) ^= v9 & 7;
    v16 = 0;
    v10 = *(_DWORD *)(a2 + 6016);
    Object = 0;
    v17[1] = v17;
    v17[0] = v17;
    v14 = 6;
    LowPart = SMKM_STORE_MGR<SM_TRAITS>::SmStoreRequest(a1, v10, (__int64)Pool2, (__int64)&Object, v12);
    if ( LowPart < 0 )
    {
      ExFreePoolWithTag(v7, 0);
    }
    else
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      LowPart = v12[0].LowPart;
      if ( (v12[0].LowPart & 0x80000000) == 0 )
      {
        return 0;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)LowPart;
}
