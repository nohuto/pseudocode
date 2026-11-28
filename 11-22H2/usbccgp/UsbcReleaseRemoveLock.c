/*
 * XREFs of UsbcReleaseRemoveLock @ 0x1C0004330
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     CompletePdoWaitWakeIrp @ 0x1C00029D8 (CompletePdoWaitWakeIrp.c)
 *     DispatchFdoQueryPower @ 0x1C0002ED0 (DispatchFdoQueryPower.c)
 *     CallbackFdoDeviceSetDx @ 0x1C00036C0 (CallbackFdoDeviceSetDx.c)
 *     CallbackFdoDeviceQueryPower @ 0x1C0003770 (CallbackFdoDeviceQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x1C00037F0 (CompletionFdoSystemSetPower.c)
 *     CompletionFdoSystemQueryPower @ 0x1C0003B80 (CompletionFdoSystemQueryPower.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0004280 (CallbackFdoDeviceSetD0.c)
 *     FdoSendSetPowerRequest @ 0x1C00043E0 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x1C0005910 (DispatchPdoSetPower.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C0006D20 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     IdleFinishCompletionWorker @ 0x1C0007730 (IdleFinishCompletionWorker.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0007DC0 (ParentIdleNotificationRequestComplete.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C00089A0 (CompleteAllFunctionIdleIrps.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C6B4 (PretendToSubmitParentIdleIrp.c)
 *     PdoIdleCancelComplete @ 0x1C000C860 (PdoIdleCancelComplete.c)
 *     CompleteFunctionIdleIrp @ 0x1C000D6C4 (CompleteFunctionIdleIrp.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000F64C (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000F7F8 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     ParentResetOrCyclePort @ 0x1C0011CB8 (ParentResetOrCyclePort.c)
 *     PrepareParentFDOForRemove @ 0x1C0011FC8 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C0012520 (CompletionPdoSelectInterface.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C0014C24 (CancelRemoteWakeNotificationIrp.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0014EBC (CompleteAllPdoWaitWakeIrps.c)
 *     CompletionForSuspendControlRequest @ 0x1C00152C0 (CompletionForSuspendControlRequest.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0015990 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     ProcessWakeNotificationWorker @ 0x1C0015D90 (ProcessWakeNotificationWorker.c)
 *     WaitWakeCancelComplete @ 0x1C00168F0 (WaitWakeCancelComplete.c)
 *     USBC_ParentSystemControl @ 0x1C0029E20 (USBC_ParentSystemControl.c)
 *     PdoInvokeIdleCallbackWorker @ 0x1C002C510 (PdoInvokeIdleCallbackWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall UsbcReleaseRemoveLock(__int64 a1, __int64 a2)
{
  _QWORD **v4; // rbx
  _QWORD *v5; // rax
  _QWORD **v6; // rcx
  _QWORD *v7; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
  v4 = (_QWORD **)(a1 + 232);
  v5 = *v4;
  if ( *v4 != v4 )
  {
    while ( 1 )
    {
      v6 = (_QWORD **)*v5;
      if ( v5[3] == a2 )
        break;
      v5 = (_QWORD *)*v5;
      if ( v6 == v4 )
        goto LABEL_4;
    }
    if ( v6[1] != v5 || (v7 = (_QWORD *)v5[1], (_QWORD *)*v7 != v5) )
      __fastfail(3u);
    *v7 = v6;
    v6[1] = v7;
    ExFreePoolWithTag(v5 - 1, 0x43627355u);
  }
LABEL_4:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
