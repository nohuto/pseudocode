/*
 * XREFs of UsbcReleaseRemoveLock @ 0x1C0003E10
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     CompletePdoWaitWakeIrp @ 0x1C00029D8 (CompletePdoWaitWakeIrp.c)
 *     CompletionFdoSystemQueryPower @ 0x1C0002F40 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x1C0003100 (CompletionFdoSystemSetPower.c)
 *     DispatchFdoQueryPower @ 0x1C0003480 (DispatchFdoQueryPower.c)
 *     CallbackFdoDeviceSetDx @ 0x1C0003BA0 (CallbackFdoDeviceSetDx.c)
 *     CallbackFdoDeviceQueryPower @ 0x1C0003C50 (CallbackFdoDeviceQueryPower.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0003D60 (CallbackFdoDeviceSetD0.c)
 *     FdoSendSetPowerRequest @ 0x1C0004310 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x1C00056A0 (DispatchPdoSetPower.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C0006CC0 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     IdleFinishCompletionWorker @ 0x1C0007C40 (IdleFinishCompletionWorker.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0007DA0 (CompleteAllFunctionIdleIrps.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C000A190 (ParentIdleNotificationRequestComplete.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C2D8 (PretendToSubmitParentIdleIrp.c)
 *     PdoIdleCancelComplete @ 0x1C000C480 (PdoIdleCancelComplete.c)
 *     CompleteFunctionIdleIrp @ 0x1C000D3A0 (CompleteFunctionIdleIrp.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000F20C (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000F3B8 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     ParentResetOrCyclePort @ 0x1C0011440 (ParentResetOrCyclePort.c)
 *     PrepareParentFDOForRemove @ 0x1C0011750 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C0011CC0 (CompletionPdoSelectInterface.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C00143C4 (CancelRemoteWakeNotificationIrp.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0014660 (CompleteAllPdoWaitWakeIrps.c)
 *     CompletionForSuspendControlRequest @ 0x1C0014A60 (CompletionForSuspendControlRequest.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0015130 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     ProcessWakeNotificationWorker @ 0x1C0015530 (ProcessWakeNotificationWorker.c)
 *     WaitWakeCancelComplete @ 0x1C0016090 (WaitWakeCancelComplete.c)
 *     USBC_ParentSystemControl @ 0x1C002A010 (USBC_ParentSystemControl.c)
 *     PdoInvokeIdleCallbackWorker @ 0x1C002C3F0 (PdoInvokeIdleCallbackWorker.c)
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
