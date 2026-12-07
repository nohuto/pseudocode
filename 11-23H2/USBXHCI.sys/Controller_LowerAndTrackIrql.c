/*
 * XREFs of Controller_LowerAndTrackIrql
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
 *     Interrupter_AcquireEventRingLock
 *     Interrupter_DeferredWorkProcessor
 *     Interrupter_WdfEvtInterruptDisable
 *     Interrupter_WdfEvtInterruptEnable
 *     Interrupter_WdfEvtInterruptIsr
 *     Interrupter_WdfEvtInterruptWorkItem
 *     Isoch_EP_StartMapping
 *     Isoch_MapStage
 *     Isoch_WdfEvtWorkItemForTransferCompletion
 *     RootHub_AcquireReadModifyWriteLock
 *     SecureChannel_SendRequestSynchronously
 *     SecureDmaEnabler_FreeCommonBufferPage
 *     SecureDmaEnabler_PrepareMemoryForDma
 *     SecureDmaEnabler_ReleaseResourcesAfterDma
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_ReportFatalError
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 */

void __fastcall Controller_LowerAndTrackIrql(_QWORD *a1)
{
  __int64 CurrentProcessorNumber; // rsi
  __int64 v3; // rax
  KIRQL v4; // cl
  ULONG_PTR v5; // rax
  ULONG_PTR v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int BugCheckParameter4; // [rsp+20h] [rbp-28h]
  int v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+28h] [rbp-20h]

  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  if ( KeGetCurrentIrql() == 2 )
  {
    if ( (unsigned int)CurrentProcessorNumber >= *((_DWORD *)a1 + 218) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v11 = CurrentProcessorNumber;
        WPP_RECORDER_SF_d((PVOID)a1[9], 2u, 4u, 0x13Eu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, v11);
      }
      v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 264))(WdfDriverGlobals, *a1);
      KeBugCheckEx(0x144u, 4uLL, v5, 2uLL, 1uLL);
    }
    v3 = a1[108];
    v4 = *(_BYTE *)(v3 + 2 * CurrentProcessorNumber + 1);
    if ( !*(_BYTE *)(v3 + 2 * CurrentProcessorNumber) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = CurrentProcessorNumber;
        WPP_RECORDER_SF_d((PVOID)a1[9], 2u, 4u, 0x13Fu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, v12);
      }
      v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 264))(WdfDriverGlobals, *a1);
      KeBugCheckEx(0x144u, 4uLL, v6, 2uLL, 2uLL);
    }
    *(_BYTE *)(v3 + 2 * CurrentProcessorNumber) = 0;
    *(_BYTE *)(a1[108] + 2 * CurrentProcessorNumber + 1) = -1;
    KeLowerIrql(v4);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      KeGetCurrentIrql();
      WPP_RECORDER_SF_d((PVOID)a1[9], 2u, 4u, 0x140u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          v7,
          v8,
          v9,
          BugCheckParameter4,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
          253,
          "Expected to be called at DISPATCH_LEVEL.");
      }
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
    Controller_ReportFatalError((__int64)a1, 0, 4136, 0LL, 0LL, 0LL, 0LL);
  }
}
