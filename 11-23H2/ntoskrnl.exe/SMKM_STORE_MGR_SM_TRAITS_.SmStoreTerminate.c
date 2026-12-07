/*
 * XREFs of ?SmStoreTerminate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_ST_ETW_TERMINATION_REASON@@J@Z
 * Callers:
 *     ?StDmDeviceError@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@W4_ST_DEVICE_FAIL_TYPE@1@J@Z
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     SmKmStoreReference
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmStoreTerminate(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int v8; // edi
  _WORK_QUEUE_ITEM *Pool2; // rbx
  int v10; // edx

  v8 = 0;
  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'mTms');
  if ( Pool2 )
  {
    if ( SmKmStoreReference(a1, *(_DWORD *)(a2 + 6016)) )
    {
      Pool2->List.Blink = 0LL;
      Pool2[1].WorkerRoutine = 0LL;
      Pool2[1].Parameter = 0LL;
      Pool2->WorkerRoutine = (void (__fastcall *)(void *))SmKmStoreTerminateWorker;
      Pool2->Parameter = Pool2;
      Pool2->List.Flink = 0LL;
      Pool2[1].List.Blink = (struct _LIST_ENTRY *)(a2 + 6216);
      Pool2[1].List.Flink = (struct _LIST_ENTRY *)a1;
      LODWORD(Pool2[1].WorkerRoutine) = *(_DWORD *)(a2 + 6016);
      v10 = *(_DWORD *)(a1 + 1856) & 1;
      LODWORD(Pool2[1].Parameter) = a3;
      HIDWORD(Pool2[1].WorkerRoutine) = v10;
      HIDWORD(Pool2[1].Parameter) = a4;
      ExQueueWorkItem(Pool2, CriticalWorkQueue);
    }
    else
    {
      v8 = -1073741431;
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v8;
}
