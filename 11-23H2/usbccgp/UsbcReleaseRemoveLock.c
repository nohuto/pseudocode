/*
 * XREFs of UsbcReleaseRemoveLock @ 0x1C00043C0
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     CompletePdoWaitWakeIrp @ 0x1C0002A68 (CompletePdoWaitWakeIrp.c)
 *     DispatchFdoQueryPower @ 0x1C0002F60 (DispatchFdoQueryPower.c)
 *     CallbackFdoDeviceSetDx @ 0x1C0003750 (CallbackFdoDeviceSetDx.c)
 *     CallbackFdoDeviceQueryPower @ 0x1C0003800 (CallbackFdoDeviceQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x1C0003880 (CompletionFdoSystemSetPower.c)
 *     CompletionFdoSystemQueryPower @ 0x1C0003C10 (CompletionFdoSystemQueryPower.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0004310 (CallbackFdoDeviceSetD0.c)
 *     FdoSendSetPowerRequest @ 0x1C0004470 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x1C00059A0 (DispatchPdoSetPower.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C0006DB0 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     IdleFinishCompletionWorker @ 0x1C00077C0 (IdleFinishCompletionWorker.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0007E50 (ParentIdleNotificationRequestComplete.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0008A30 (CompleteAllFunctionIdleIrps.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C904 (PretendToSubmitParentIdleIrp.c)
 *     PdoIdleCancelComplete @ 0x1C000CAB0 (PdoIdleCancelComplete.c)
 *     CompleteFunctionIdleIrp @ 0x1C000D914 (CompleteFunctionIdleIrp.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000FCAC (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000FE58 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     ParentResetOrCyclePort @ 0x1C0012338 (ParentResetOrCyclePort.c)
 *     PrepareParentFDOForRemove @ 0x1C0012648 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C0012BA0 (CompletionPdoSelectInterface.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C00153C4 (CancelRemoteWakeNotificationIrp.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C001565C (CompleteAllPdoWaitWakeIrps.c)
 *     CompletionForSuspendControlRequest @ 0x1C0015A60 (CompletionForSuspendControlRequest.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0016130 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     ProcessWakeNotificationWorker @ 0x1C0016530 (ProcessWakeNotificationWorker.c)
 *     WaitWakeCancelComplete @ 0x1C0017090 (WaitWakeCancelComplete.c)
 *     USBC_ParentSystemControl @ 0x1C002AF50 (USBC_ParentSystemControl.c)
 *     PdoInvokeIdleCallbackWorker @ 0x1C002D900 (PdoInvokeIdleCallbackWorker.c)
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
