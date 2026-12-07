/*
 * XREFs of PipUpdateSetupOobeCompleteWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExQueryWnfStateData
 *     ExQueueWorkItem
 *     Feature_VHDAutoAttachOnBoot__private_IsEnabledDeviceUsage
 */

__int64 __fastcall PipUpdateSetupOobeCompleteWnfCallback(__int64 a1)
{
  _WORK_QUEUE_ITEM *Pool2; // rax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF
  _DWORD v4[5]; // [rsp+24h] [rbp-14h] BYREF
  int v5; // [rsp+58h] [rbp+20h] BYREF

  v4[0] = 0;
  v3 = 4;
  if ( (int)ExQueryWnfStateData(a1, &v5, v4, &v3) >= 0 && v3 == 4 )
  {
    if ( v4[0] )
    {
      PnpSetupOOBEInProgress = 0;
      if ( (unsigned int)Feature_VHDAutoAttachOnBoot__private_IsEnabledDeviceUsage() )
      {
        Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'nipP');
        if ( Pool2 )
        {
          Pool2->List.Flink = 0LL;
          Pool2->WorkerRoutine = PipOobeCompleteAsyncCallback;
          Pool2->Parameter = Pool2;
          ExQueueWorkItem(Pool2, NormalWorkQueue);
        }
      }
    }
  }
  return 0LL;
}
