/*
 * XREFs of Controller_RaiseAndTrackIrql
 * Callers:
 *     Bulk_EP_StartMapping
 *     Bulk_MapStage
 *     Bulk_WdfEvtIoQueueReadyNotification
 *     Bulk_WdfEvtWorkItemForTransferCompletion
 *     Command_HandleCommandCompletionEvent
 *     Command_HandleCommandRingStoppedEvent
 *     Command_SendCommand
 *     Control_EP_StartMapping
 *     Control_Transfer_Map
 *     Control_WdfEvtIoDefault
 *     Control_WdfEvtWorkItemForTransferCompletion
 *     Controller_WdfEvtWatchdogTimerFunc
 *     ESM_SmWorker
 *     Interrupter_DeferredWorkProcessor
 *     Interrupter_ReleaseEventRingLock
 *     Interrupter_WdfEvtInterruptDisable
 *     Interrupter_WdfEvtInterruptEnable
 *     Interrupter_WdfEvtInterruptIsr
 *     Interrupter_WdfEvtInterruptWorkItem
 *     Isoch_EP_StartMapping
 *     Isoch_MapStage
 *     Isoch_WdfEvtWorkItemForTransferCompletion
 *     RootHub_ReleaseReadModifyWriteLock
 *     SecureChannel_SendRequestSynchronously
 *     SecureDmaEnabler_FreeCommonBufferPage
 *     SecureDmaEnabler_PrepareMemoryForDma
 *     SecureDmaEnabler_ReleaseResourcesAfterDma
 * Callees:
 *     Controller_ReportFatalErrorEx
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 */

char __fastcall Controller_RaiseAndTrackIrql(__int64 a1)
{
  char v2; // si
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  KIRQL v6; // bp
  ULONG CurrentProcessorNumber; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int MessageGuid; // [rsp+20h] [rbp-28h]
  int MessageGuida; // [rsp+20h] [rbp-28h]

  v2 = 0;
  if ( KeGetCurrentIrql() == 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x13Cu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          v3,
          v4,
          v5,
          MessageGuid,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
          135,
          "Not expected to be called at DISPATCH_LEVEL.");
      }
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
    Controller_ReportFatalErrorEx(a1, 0LL, 4134LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  else
  {
    v2 = 1;
    v6 = KfRaiseIrql(2u);
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    if ( CurrentProcessorNumber < *(_DWORD *)(a1 + 872) )
    {
      *(_BYTE *)(*(_QWORD *)(a1 + 864) + 2LL * CurrentProcessorNumber) = 1;
      *(_BYTE *)(*(_QWORD *)(a1 + 864) + 2LL * CurrentProcessorNumber + 1) = v6;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(*(PVOID *)(a1 + 72), 2u, 4u, 0x13Du, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v8,
            v9,
            v10,
            MessageGuida,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
            163,
            "Processor index out of range.");
        }
      }
      if ( !KdRefreshDebuggerNotPresent() )
      {
        __debugbreak();
      }
      Controller_ReportFatalErrorEx(a1, 0LL, 4135LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      KeLowerIrql(v6);
      return 0;
    }
  }
  return v2;
}
