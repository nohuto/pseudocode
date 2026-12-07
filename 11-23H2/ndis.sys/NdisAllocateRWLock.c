/*
 * XREFs of NdisAllocateRWLock
 * Callers:
 *     ?EthCreateFilter@@YAEIPEBEPEAPEAU_X_FILTER@@@Z
 *     ?ndisInitializePeriodicReceives@@YAHXZ
 *     ?nullCreateFilter@@YAEPEAPEAU_X_FILTER@@@Z
 * Callees:
 *     ??1?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAA@XZ
 *     ?ndisInitializeRWLock@@YAEPEAU_NDIS_RW_LOCK_EX@@PEAX@Z
 */

PNDIS_RW_LOCK_EX __stdcall NdisAllocateRWLock(NDIS_HANDLE NdisHandle)
{
  _NDIS_RW_LOCK_EX *Pool2; // rax
  _NDIS_RW_LOCK_EX *v3; // rbx
  _NDIS_RW_LOCK_EX *v5; // [rsp+38h] [rbp+10h] BYREF

  Pool2 = (_NDIS_RW_LOCK_EX *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'wrDN');
  v3 = Pool2;
  if ( Pool2 )
  {
    v5 = Pool2;
    *(_OWORD *)Pool2 = 0LL;
    *((_OWORD *)Pool2 + 1) = 0LL;
    *((_QWORD *)Pool2 + 4) = 0LL;
    *(_DWORD *)Pool2 = 827086674;
    if ( ndisInitializeRWLock(Pool2, NdisHandle) )
    {
      return v3;
    }
  }
  else
  {
    v5 = 0LL;
  }
  wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::~unique_ptr<KnobCollection,KFreePool<KnobCollection>>((void **)&v5);
  return 0LL;
}
