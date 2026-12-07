/*
 * XREFs of PnpBootPhaseComplete
 * Callers:
 *     CmCompleteRegistryInitialization
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     ExSubscribeWnfStateChange
 *     Pdcv2ActivationClientRegister
 *     PiDmaGuardInitialize
 *     PiPnpRtlInit
 *     PnpRequestDeviceAction
 *     PpDevCfgProcessDevices
 */

__int64 PnpBootPhaseComplete()
{
  int v0; // ebx
  __int64 v1; // rcx
  __int64 (__fastcall *v2)(); // r8
  void *v3; // rcx
  _WORK_QUEUE_ITEM *Pool2; // rax
  __int128 v6; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp-18h]
  __int64 v8; // [rsp+70h] [rbp+8h] BYREF

  v0 = PiPnpRtlInit(2);
  if ( v0 >= 0 )
  {
    PnpBootMode = 0;
    if ( PnpSetupOOBEInProgress
      && (int)ExSubscribeWnfStateChange(
                &PnpSetupWnfSubscription,
                &WNF_DEP_OOBE_COMPLETE,
                1,
                0,
                (__int64)PipUpdateSetupOobeCompleteWnfCallback,
                0LL) < 0 )
    {
      PnpSetupOOBEInProgress = 0;
    }
    v0 = PiDmaGuardInitialize(2);
    if ( v0 >= 0 )
    {
      v7 = 0LL;
      *(_QWORD *)&v6 = 1LL;
      *((_QWORD *)&v6 + 1) = AlpcMessageDeleteProcedure;
      Pdcv2ActivationClientRegister(v1, &v6, v2);
      v8 = 0LL;
      v3 = (void *)*((_QWORD *)IopRootDeviceNode + 4);
      LODWORD(v8) = 39;
      PnpRequestDeviceAction(v3, 2, 0, &v8, 0LL, 0LL, 0LL);
      v0 = PpDevCfgProcessDevices();
      if ( v0 >= 0 )
      {
        Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'nipP');
        if ( Pool2 )
        {
          Pool2->List.Flink = 0LL;
          Pool2->WorkerRoutine = PipUpdateDeviceProducts;
          Pool2->Parameter = Pool2;
          ExQueueWorkItem(Pool2, NormalWorkQueue);
        }
        else
        {
          return (unsigned int)-1073741670;
        }
      }
    }
  }
  return (unsigned int)v0;
}
