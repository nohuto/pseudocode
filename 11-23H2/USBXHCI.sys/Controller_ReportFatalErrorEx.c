/*
 * XREFs of Controller_ReportFatalErrorEx
 * Callers:
 *     Bulk_ProcessTransferEventWithED1
 *     Bulk_ValidateED0TrbPointerOnMismatch
 *     Command_HandleCommandCompletionEvent
 *     Command_HandleCommandRingStoppedEvent
 *     Command_WdfEvtWatchdogTimerFunction
 *     Control_ProcessTransferEventWithED1
 *     Control_ValidateED0TrbPointerOnMismatch
 *     Controller_EvtIoInternalDeviceControl
 *     Controller_InternalReset
 *     Controller_PopulateDeviceFlagsFromKse
 *     Controller_RaiseAndTrackIrql
 *     Controller_ReportFatalError
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtDevicePrepareHardware
 *     Controller_WdfEvtWatchdogTimerFunc
 *     Endpoint_ControlEndpointResetCompletion
 *     Endpoint_ControlEndpointResetSetDequeuePointerCompletion
 *     Endpoint_OnCancelEndpointConfigure
 *     Endpoint_OnCancelEndpointConfigureCompletion
 *     Endpoint_OnCancelEndpointConfigureCompletion_EpDropped
 *     Endpoint_OnCancelSetDequeuePointerCompletion
 *     Endpoint_OnCancelStopCompletion
 *     Endpoint_OnResetEndpointConfigureCompletion
 *     Endpoint_OnResetEndpointConfigureCompletion_EpDropped
 *     Endpoint_OnResetEndpointResetCompletion
 *     Endpoint_OnResetSetDequeuePointerCompletion
 *     Endpoint_SM_RequestControllerResetDueToRepeatedStopEndpointFailure
 *     Endpoint_TransferEventHandler
 *     Interrupter_DeferredWorkProcessor
 *     IoControl_WdfEvtIoDeviceControl
 *     Isoch_ProcessTransferEventWithED1
 *     Isoch_WdfEvtIoQueueReadyNotification
 *     RootHub_WdfEvtTimerPortOperationRecoveryTimerDpc
 *     UsbDevice_DeviceResetCompletion
 *     UsbDevice_DisableCompletion
 *     UsbDevice_EnableCompletion
 *     UsbDevice_EndpointsConfigureCompletion
 *     UsbDevice_SetAddressCompletion
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_InitiateBootRecovery
 *     WPP_RECORDER_SF_LL
 */

void __fastcall Controller_ReportFatalErrorEx(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v12; // r8
  __int64 *v13; // rbx
  __int64 v14; // rdi
  __int64 *Pool2; // rax
  KIRQL v16; // al
  __int64 **v17; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LL(
      *(PVOID *)(a1 + 72),
      1u,
      4u,
      0xE7u,
      (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      a3,
      a2);
  }
  DbgPrint("\nXHCI reported fatal error\n");
  if ( (*(_DWORD *)(a1 + 388) & 0x12) != 0 )
  {
    Controller_InitiateBootRecovery((_QWORD *)a1, a2, v12);
  }
  else
  {
    v13 = 0LL;
    v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
            WdfDriverGlobals,
            *(_QWORD *)(a1 + 368),
            off_1C00650E0);
    if ( a3 )
    {
      if ( a3 != 4159 )
      {
        Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'ICHX');
        v13 = Pool2;
        if ( Pool2 )
        {
          Pool2[1] = 0LL;
          *Pool2 = 0LL;
          Pool2[4] = a5;
          Pool2[5] = a6;
          Pool2[6] = a7;
          Pool2[7] = a8;
          *((_DWORD *)Pool2 + 4) = a3;
          Pool2[3] = a4;
        }
      }
    }
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v14 + 16));
    if ( v13 )
    {
      v17 = *(__int64 ***)(v14 + 8);
      if ( *v17 != (__int64 *)v14 )
      {
        __fastfail(3u);
      }
      *v13 = v14;
      v13[1] = (__int64)v17;
      *v17 = v13;
      *(_QWORD *)(v14 + 8) = v13;
    }
    *(_DWORD *)(v14 + 80) |= a2;
    KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 16), v16);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 3040))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 368));
  }
}
